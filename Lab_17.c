#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <time.h>


int* def_1(int *lst, int n) {
    int i;
    for (i = 0; i < n; i++) {
        lst[i] = rand() % 10000;
    }
    return lst;
}

int def_2(int *lst, int n) {
    int i;
    for (i = 0; i < n; i++) {
        printf("%d ", lst[i]);
    }
    printf("\n");
    return i;
}

void def_3(int* lst, int n) {
    int i, j, temp;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (lst[j] > lst[j + 1]) {
                temp = lst[j];
                lst[j] = lst[j + 1];
                lst[j + 1] = temp;
            }
        }
    }
}

void def_4(int* lst, int n) {
    int left = 0, right = n - 1, i, temp;
    int swap = 1;
    while (left < right && swap) {
        swap = 0;
        for (i = left; i < right; i++) {
            if (lst[i] > lst[i + 1]) {
                temp = lst[i];
                lst[i] = lst[i + 1];
                lst[i + 1] = temp;
                swap = 1;
            }
        }
        right--;
        for (i = right; i > left; i--) {
            if (lst[i - 1] > lst[i]) {
                temp = lst[i - 1];
                lst[i - 1] = lst[i];
                lst[i] = temp;
                swap = 1;
            }
        }
        left++;
    }
}

void def_5(int* lst, int n) {
    int i, j, min_idx, temp;
    for (i = 0; i < n - 1; i++) {
        min_idx = i;
        for (j = i + 1; j < n; j++) {
            if (lst[j] < lst[min_idx]) {
                min_idx = j;
            }
        }
        if (min_idx != i) {
            temp = lst[i];
            lst[i] = lst[min_idx];
            lst[min_idx] = temp;
        }
    }
}

void def_6(int* lst, int n) {
    int i, j, key;
    for (i = 1; i < n; i++) {
        key = lst[i];
        j = i - 1;
        while (j >= 0 && lst[j] > key) {
            lst[j + 1] = lst[j];
            j--;
        }
        lst[j + 1] = key;
    }
}

int main() {
    setlocale(LC_ALL, ".UTF8");

    int size, i;
    int *base, *lst;
    clock_t t;
    double time;

    printf("Скока");
    scanf("%d", &size);

    base = (int*)malloc(size * sizeof(int));
    lst = (int*)malloc(size * sizeof(int));

    def_1(base, size);

    for (i = 0; i < size; i++) lst[i] = base[i];
    t = clock();
    def_3(lst, size);
    time = (clock() - t) * 1.0 / CLOCKS_PER_SEC;
    printf("1:  %.6f сек\n", time);

    for (i = 0; i < size; i++) lst[i] = base[i];
    t = clock();
    def_4(lst, size);
    time = (clock() - t) * 1.0 / CLOCKS_PER_SEC;
    printf("2: %.6f сек\n", time);

    for (i = 0; i < size; i++) lst[i] = base[i];
    t = clock();
    def_5(lst, size);
    time = (clock() - t) * 1.0 / CLOCKS_PER_SEC;
    printf("3:  %.6f сек\n", time);

    for (i = 0; i < size; i++) lst[i] = base[i];
    t = clock();
    def_6(lst, size);
    time = (clock() - t) * 1.0 / CLOCKS_PER_SEC;
    printf("4:  %.6f сек\n", time);

    return 0;
}