#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>

#define MAX_SIZE 10

struct Process {
    int id;
    int burst_time;
    int remaining_time;
    int completion_time;
    int waiting_time;
    int turnaround_time;
};

// Вузол списку
struct vyz {
    int value;
    struct vyz *next;
};

// Черга списку
struct Rad {
    struct vyz *front;
    struct vyz *rear;
    int count;
};

// Перевірка порожньої черги
int is_empty(struct Rad *q) {
    return q->count == 0;
}

// Перевірка заповненої черги
int is_full(struct Rad *q) {
    return q->count >= MAX_SIZE;
}

// Додавання елемента до черги
int enqueue(struct Rad *q, int value) {
    if (is_full(q)) {
        return 0;
    }

    struct vyz *new_vyz = malloc(sizeof(struct vyz));

    if (new_vyz == NULL) {
        return 0;
    }

    new_vyz->value = value;
    new_vyz->next = NULL;

    if (is_empty(q)) {
        q->front = new_vyz;
        q->rear = new_vyz;
    } else {
        q->rear->next = new_vyz;
        q->rear = new_vyz;
    }

    q->count++;

    return 1;
}

// Видалення елемента з черги
int dequeue(struct Rad *q) {
    if (is_empty(q)) {
        return -1;
    }

    struct vyz *temp = q->front;
    int value = temp->value;

    q->front = q->front->next;

    if (q->front == NULL) {
        q->rear = NULL;
    }

    free(temp);
    q->count--;

    return value;
}

// Перегляд першого елемента
int peek_front(struct Rad *q) {
    if (is_empty(q)) {
        return -1;
    }

    return q->front->value;
}

// Звільнення пам'яті черги
void clear_queue(struct Rad *q) {
    while (!is_empty(q)) {
        dequeue(q);
    }
}

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    srand((unsigned int)time(NULL));

    int kvantor;
    int proc;
    int current_time = 0;
    int completed = 0;

    struct Process processes[MAX_SIZE];

    struct Rad rad = {
        .front = NULL,
        .rear = NULL,
        .count = 0
    };
    // Перевірка порожньої черги
    if (is_empty(&rad)) {
        printf("Черга порожня. Видалення неможливе.\n");
    }

    int result = dequeue(&rad);

    if (result == -1) {
        printf("Неможливо видалити елемент.\n");
    }

    int completion_order[MAX_SIZE];

    printf("Введіть квантор часу: ");

    if (scanf("%d", &kvantor) != 1 || kvantor <= 0) {
        printf("Невірне значення квантора часу.\n");
        return 1;
    }

    printf("Введіть кількість процесів (від 1 до 10): ");

    if (scanf("%d", &proc) != 1 || proc <= 0 || proc > MAX_SIZE) {
        printf("Невірна кількість процесів.\n");
        return 1;
    }

    // Генерація процесів
    printf("\nПочаткові дані процесів:\n");

    for (int i = 0; i < proc; i++) {
        processes[i].id = i + 1;
        processes[i].burst_time = rand() % 30 + 1;
        processes[i].remaining_time = processes[i].burst_time;
        processes[i].completion_time = 0;
        processes[i].waiting_time = 0;
        processes[i].turnaround_time = 0;

        if (!enqueue(&rad, processes[i].id)) {
            printf("Помилка додавання процесу до черги.\n");
            clear_queue(&rad);
            return 1;
        }

        printf("P%d: Час виконання = %d\n",
               processes[i].id,
               processes[i].burst_time);
    }

    // Алгоритм Round Robin
    printf("\n--- Тест заповненої черги ---\n");

    if (!enqueue(&rad, 999)) {
        printf("Черга заповнена! Додавання неможливе.\n");
    } else {
        printf("Елемент успішно додано.\n");
    }
    while (!is_empty(&rad)) {
        int id = dequeue(&rad);
        int index = id - 1;
        int execution_time;

        if (processes[index].remaining_time > kvantor) {
            execution_time = kvantor;
        } else {
            execution_time = processes[index].remaining_time;
        }

        processes[index].remaining_time -= execution_time;
        current_time += execution_time;

        printf("\nЧас %d: процес P%d виконувався %d од.\n",
               current_time,
               id,
               execution_time);

        if (processes[index].remaining_time > 0) {
            if (!enqueue(&rad, id)) {
                printf("Помилка повернення процесу до черги.\n");
                clear_queue(&rad);
                return 1;
            }
        } else {
            processes[index].completion_time = current_time;

            processes[index].turnaround_time =
                processes[index].completion_time;

            processes[index].waiting_time =
                processes[index].turnaround_time -
                processes[index].burst_time;

            completion_order[completed] = id;
            completed++;
        }
    }

    // Виведення порядку завершення
    printf("\nПорядок завершення процесів:\n");

    for (int i = 0; i < completed; i++) {
        printf("P%d ", completion_order[i]);
    }

    // Виведення результатів
    printf("\n\nРезультати планування:\n");

    printf("%-10s %-15s %-15s %-15s %-15s\n",
           "Процес",
           "Час виконання",
           "Час завершення",
           "Час очікування",
           "Turnaround");

    for (int i = 0; i < proc; i++) {
        printf("%-10d %-15d %-15d %-15d %-15d\n",
               processes[i].id,
               processes[i].burst_time,
               processes[i].completion_time,
               processes[i].waiting_time,
               processes[i].turnaround_time);
    }

    clear_queue(&rad);

    return 0;
}