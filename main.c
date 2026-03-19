#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#include "table.h"

void print_table(Table t[], int size) {
    printf("%-5s %-10s %-20s\n", "№", "Ключ", "Данные");
    for (int i = 0; i < size; i++) {
        printf("%-5d %-10.2f %-20s\n", i, t[i].key, t[i].data);
    }
    printf("\n");
}

void fill_sort(Table t[], int size) {
    for (int i = 0; i < size; i++) {
        t[i].key = (float)(i + 1);
        sprintf(t[i].data, "item_%d", i + 1);
    }
}

void fill_rev(Table t[], int size) {
    for (int i = 0; i < size; i++) {
        t[i].key = (float)(size - i);
        sprintf(t[i].data, "item_%d", size - i);
    }
}

void fill_rand(Table t[], int size) {
    srand(time(NULL));
    for (int i = 0; i < size; i++) {
        t[i].key = (float)(rand() % 100) / 10.0f;
        sprintf(t[i].data, "item_%.1f", t[i].key);
    }
}


int main() {
    Table t1[15];

    printf("Отсортированный массив\n");
    fill_sort(t1, 15);
    printf("До:\n");
    print_table(t1, 15);
    shell_sort(t1, 15);
    printf("После:\n");
    print_table(t1, 15);


    printf("Обратный порядок\n");
    fill_rev(t1, 15);
    printf("До:\n");
    print_table(t1, 15);
    shell_sort(t1, 15);
    printf("После:\n");
    print_table(t1, 15);

    printf("Рандомный порядок\n");
    fill_rand(t1, 15);
    printf("До:\n");
    print_table(t1, 15);
    shell_sort(t1, 15);
    printf("После:\n");
    print_table(t1, 15);

    printf("двоичный поиск\n");
    float key;
    printf("Ключ для поиска: ");
    while (scanf("%f", &key) == 1 && key != -1) {
        int idx = binary_search(t1, 15, key);
        if (idx != -1) {
            printf("Индекс %d: ключ %.2f, данные %s\n",
                   idx, t1[idx].key, t1[idx].data);
        } else {
            printf("Не найдено\n");
        }
        printf("Ключ для поиска: ");
    }

    return 0;
}
