<img width="1080" height="971" alt="photo_2026-12-09_12-38-45" src="https://github.com/user-attachments/assets/6fc1a5e9-39b8-462e-b5eb-3948720edd54" />
Початковий масив:
1  2  3  4
5  6  7  8

Обчислюємо вираз (i + j) / 2 у циклі. Оскільки ділення цілочисельне, якщо результат дорівнює 0, елемент множиться на -2, інакше — ділиться націло на 2:

Перший рядок (i = 0):

arr[0][0] = 1 * (-2) = -2

arr[0][1] = 2 * (-2) = -4

arr[0][2] = 3 / 2 = 1

arr[0][3] = 4 / 2 = 2

Другий рядок (i = 1):

arr[1][0] = 5 * (-2) = -10

arr[1][1] = 6 / 2 = 3

arr[1][2] = 7 / 2 = 3

arr[1][3] = 8 / 2 = 4

Отримуємо змінений масив:
-2   -4   1   2
-10   3   3   4

У другому циклі змінній res по черзі присвоюються всі додатні елементи масиву: 1, 2, 3, 3, 4. Останнє присвоєне значення — 4.

Відповідь: res=4
<img width="1080" height="627" alt="photo_2026-12-09_12-38-49" src="https://github.com/user-attachments/assets/19a5513c-6287-465e-a619-0bfc11939025" />
Початкові значення змінних:

a = 1

b = 0

Перша умова if ( a > 5 ):

Перевіряємо: 1 > 5 — хибно.

Переходимо у гілку else, де знаходиться наступний оператор if ( a < 3 ).

Вкладена умова if ( a < 3 ):

Перевіряємо: 1 < 3 — істинно.

Виконується присвоювання: b = 3.

Наступна умова if ( a < 2 ):

Перевіряємо: 1 < 2 — істинно.

Значення змінної перезаписується: b = 2.

Виведення результату:
Функція printf("b=%d", b); виведе b=2.
<img width="1080" height="767" alt="photo_2026-12-09_12-38-54" src="https://github.com/user-attachments/assets/34f4a4ed-10f6-4615-9d37-37a0eec73416" />
Початкові значення змінних:a = 1x = 0Оператор вибору switch( a ):Оскільки a = 1, виконання програми переходить до мітки case 1: і присвоює x = 1.Важливий момент: у блоці switch відсутні оператори переривання break;. Через це відбувається так зване «провалювання» (fall-through) — програма не виходить зі switch, а продовжує послідовно виконувати всі наступні гілки до кінця блоку:case 2: $\rightarrow$ x = 2;case 3: $\rightarrow$ x = 3;default: $\rightarrow$ x = 4;Виведення результату:
Функція printf("x=%d", x); виведе останнє присвоєне значення змінної — x=4.   
<img width="1080" height="742" alt="photo_2026-12-09_12-39-01" src="https://github.com/user-attachments/assets/153bea5a-17c3-4681-a728-f89f0320f87f" />
<img width="1080" height="213" alt="photo_2026-12-09_12-39-08" src="https://github.com/user-attachments/assets/71f7e97d-ec2a-4a3d-9753-7e71de1b7711" />
<img width="1080" height="198" alt="photo_2026-12-09_12-39-12" src="https://github.com/user-attachments/assets/029ed8d6-3fc6-46b9-837a-451824a08559" />
<img width="1080" height="198" alt="photo_2026-12-09_12-39-17" src="https://github.com/user-attachments/assets/92ec6ebd-491d-47bb-bdb8-5f6400941c4b" />
<img width="1080" height="198" alt="photo_2026-12-09_12-39-26" src="https://github.com/user-attachments/assets/f371ee6e-680e-48c3-b9a5-0a67f6f6296e" />
<img width="1080" height="198" alt="photo_2026-12-09_12-39-34" src="https://github.com/user-attachments/assets/8e5a06aa-a95f-4c5b-a84c-f647f8e7088f" />
<img width="1080" height="158" alt="photo_2026-12-09_12-39-38" src="https://github.com/user-attachments/assets/ba459420-207d-4c05-ac3c-7a409e41ed72" />
<img width="1080" height="198" alt="photo_2026-12-09_12-39-43" src="https://github.com/user-attachments/assets/75f178b5-83ed-4a44-8889-254eb08d2c03" />
<img width="1080" height="198" alt="photo_2026-12-09_12-39-47" src="https://github.com/user-attachments/assets/ecda831d-d56f-40af-9188-f2dc5c5ffb36" />
<img width="1080" height="292" alt="photo_2026-12-09_12-39-52" src="https://github.com/user-attachments/assets/e8eee5f1-7fab-4303-9611-72599f1f6add" />
# MKR_Variant_1
