#include "search.h"

int binarySearch(Book arr[], int n, int key) {
    int low = 0, high = n - 1;
    while (low <= high) {
        int mid = (low + high) / 2;
        if (arr[mid].bookID == key)
            return mid;
        else if (arr[mid].bookID < key)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return -1;
}
