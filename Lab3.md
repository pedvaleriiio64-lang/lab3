Завдання 
1.	Кожен варіант завдання визначає прикладну задачу (наприклад, перевірку збалансованості дужок, обчислення постфіксного виразу тощо) та структуру(и) даних, потрібну для її розв'язання (стек, чергу, або обидві).
2.	Для розв'язання задачі написати дві програми, що реалізують ту саму структуру даних двома способами:
i.	на основі одновимірного масиву фіксованого розміру (з окремими змінними/індексами для вершини стека або голови й хвоста черги);
ii.	на основі однозв'язного списку (динамічне виділення пам'яті: вузол зі значенням і вказівником на наступний вузол).
Прикладна логіка (сама задача варіанта) в обох програмах має бути однаковою — відрізнятися має лише внутрішня реалізація стека/черги.
3.	Обидві реалізації мають надавати єдиний узгоджений набір функцій, наприклад для стека: push, pop, peek, is_empty, is_full; для черги: enqueue, dequeue, peek_front, is_empty, is_full. Прикладна логіка (main і функції задачі) має викликати ці функції однаково незалежно від того, яка реалізація підключена — тобто дві програми відрізняються лише файлом/блоком, де реалізовані самі функції структури даних.
4.	Розмір масиву для масивної реалізації взяти самостійно, достатнім для тестових прикладів (наприклад, 50–100 елементів), і оформити як іменовану константу.
5.	Масивна реалізація черги обов'язково має бути кільцевою (циклічною): після заповнення останньої комірки масиву черга повинна продовжувати використовувати комірки, звільнені операціями dequeue, починаючи знову з початку масиву, а не вважати масив вичерпаним.
 Варіант 17: 
<img width="1115" height="158" alt="image" src="https://github.com/user-attachments/assets/84c9ea11-053d-4c2a-8658-ce89081255d1" />
Результати тестування програми1: 
звичайний випадок роботи на нетривіальному прикладі;
Заміненно рядок
processes[i].burst_time = rand() % 30 + 1;
на
int test_times[] = {10, 5, 8, 3}; - винесино за цикл

processes[i].burst_time = test_times[i];
<img width="789" height="1100" alt="image" src="https://github.com/user-attachments/assets/dac7097f-8b2c-47c6-82d0-c38181a25a61" />
<img width="958" height="420" alt="image" src="https://github.com/user-attachments/assets/34e983d0-7de4-423e-bdff-c018de7a3328" />
спроба виконати операцію на порожній структурі
<img width="908" height="1155" alt="image" src="https://github.com/user-attachments/assets/cd15f93b-61b9-403c-943d-b3aba1fb51f3" />
<img width="953" height="1238" alt="image" src="https://github.com/user-attachments/assets/0e22135b-8abe-4a9e-9b84-2bb2553baef5" />
масивної реалізації
додав 
printf("\n--- Тест заповненої черги ---\n");

if (!enqueue(&rad, 999)) {
    printf("Черга заповнена! Додавання неможливе.\n");
} else {
    printf("Елемент успішно додано.\n");
}
Перед
Алгоритмом RR 
<img width="642" height="1242" alt="image" src="https://github.com/user-attachments/assets/f18c546a-3185-421a-baed-7f96ba2842ca" />
<img width="700" height="1242" alt="image" src="https://github.com/user-attachments/assets/f4e3d1c2-6e1d-4a84-b96f-3494004b4be4" />
Результати тестування програми2: 
звичайний випадок
<img width="575" height="1328" alt="image" src="https://github.com/user-attachments/assets/ee2f0ccf-82b7-49e9-b9e8-f4411e104d9e" />
<img width="694" height="1263" alt="image" src="https://github.com/user-attachments/assets/e1dd5bc7-a754-4c8d-82ba-60560122d0c4" />
спроба виконати операцію на порожній структурі
<img width="520" height="1209" alt="image" src="https://github.com/user-attachments/assets/ee809c16-d4d2-4680-8d42-e9358839368e" />
<img width="730" height="1250" alt="image" src="https://github.com/user-attachments/assets/10f9240a-8771-42b3-bb68-6c5f930f3da0" />
для масивної реалізації
додав 
printf("\n--- Тест заповненої черги ---\n");

if (!enqueue(&rad, 999)) {
    printf("Черга заповнена! Додавання неможливе.\n");
} else {
    printf("Елемент успішно додано.\n");
}
Перед
Алгоритмом RR 
<img width="508" height="1105" alt="image" src="https://github.com/user-attachments/assets/722ee25f-858b-484a-ad2a-21cce2d8a6cd" />
<img width="723" height="1255" alt="image" src="https://github.com/user-attachments/assets/07abe051-bda3-4d01-8bd5-2ac438183c57" />
Висновок: 
Під час виконання лабораторної було створено частину ОС про плануванню задач для процессора,
Було багато яких навичок закріпленно . 
