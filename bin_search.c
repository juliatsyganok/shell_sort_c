#include "table.h"

int binary_search(Table t[], int size, float key) {
    int left  = 0;
    int right = size - 1;
    
    while (left <= right) {
        int mid = (left + right) / 2;
        
        if (t[mid].key == key) {
            return mid;    
        } else if (t[mid].key < key) {
            left = mid + 1;  
        } else {
            right = mid - 1;  
        }
    }
    
    return -1;  
}