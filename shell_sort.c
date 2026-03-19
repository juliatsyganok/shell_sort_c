#include "table.h" 

void shell_sort(Table t[], int size) {
    int i, j, k;
    Table t1;
    for (k = size / 2; k > 0; k /= 2) {
        for (i = k; i < size; i++) {
            t1 = t[i];
            for (j = i; j >= k && t[j - k].key > t1.key; j -= k) {
                t[j] = t[j - k];
            }
            t[j] = t1;
        }
    }
}
