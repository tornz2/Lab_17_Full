#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>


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

    int n = 10000;
    double list[5] = {1.1, 1.2, 1.3, 1.5, 2.0};
    int *base, *lst;
    int i, f;
    clock_t t;
    double el;

    base = (int*)malloc(n * sizeof(int));
    lst = (int*)malloc(n * sizeof(int));

    for (i = 0; i < n; i++) {
        base[i] = rand() % 100000;
    }

    printf("Скока: %d\n", n);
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