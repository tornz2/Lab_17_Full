# Лабораторная работа №17
---

## 1. Вариант

**Вариант 5**

---

## 2. Условие задачи

![Условие задачи](source/LAB.png)

---

## 3. Блок-схема

* **Блок-схема Main:**
  <p align="center">
  <img src="source/Lab_17_1.drawio.svg" alt="Main:" width="400">
</p>
* **Блок-схема def_1:**
  <p align="center">
  <img src="source/Lab_17_2.drawio.svg" alt="Main:" width="400">
</p>
---

## 4. Реализация программы

```c
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>

#define MAX_N 10000

void def_1(int *a, int n, double var) {
    int kof = n;
    int swap = 1;
    int i, temp;

    while (kof > 1 || swap) {
        kof = (int)(kof / var);
        if (kof < 1) {
            kof = 1;
        }
        swap = 0;
        for (i = 0; i + kof < n; i++) {
            if (a[i] > a[i + kof]) {
                temp = a[i];
                a[i] = a[i + kof];
                a[i + kof] = temp;
                swap = 1;
            }
        }
    }
}

int main() {
    setlocale(LC_ALL, ".UTF8");

    int n = MAX_N;
    double list[5] = {1.1, 1.2, 1.3, 1.5, 2.0};
    int base[MAX_N], lst[MAX_N];
    int i, f;
    clock_t t;
    double el;

    for (i = 0; i < n; i++) {
        base[i] = rand() % 100000;
    }

    for (f = 0; f < 5; f++) {
        for (i = 0; i < n; i++) {
            lst[i] = base[i];
        }
        t = clock();
        def_1(lst, n, list[f]);
        el = (clock() - t) * 1.0 / CLOCKS_PER_SEC;
        printf("var = %.1f: %.6f сек\n", list[f], el);
    }

    return 0;
}
```

---

## 5. Результат работы программы

**Консольный вывод:**

***Вывод 1:***
```text
var = 1,1: 0,001000 сек
var = 1,2: 0,001000 сек
var = 1,3: 0,000000 сек
var = 1,5: 0,010000 сек
var = 2,0: 0,066000 сек
```
---

## 6. Информация о разработчике

*Бурыкин Александр бТИИ-262*
