#ifndef TABLE_H
#define TABLE_H

typedef struct {
    float key;
    char  data[50];
} Table;

void shell_sort(Table t[], int size);
int  binary_search(Table t[], int size, float key);

#endif