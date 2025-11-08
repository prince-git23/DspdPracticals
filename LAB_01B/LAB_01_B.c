#include<stdio.h>
int Search(int a[], int n, int key) {
    int first = 0, last = n - 1, mid;
    while (first <= last) {
        mid = (first + last) / 2;
        if (a[mid] == key)
            return mid;
        else if (a[mid] < key)
            first = mid + 1;
        else
            last = mid - 1;
    }
    return -1;
}

void main() {
    int n, size, i, j;
    printf("Enter the size of array: ");
    scanf("%d", &n);
    int a[n];
    printf("Enter %d sorted elements:\n", n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    printf("Enter number of search elements: ");
    scanf("%d", &size);
    int b[size];
    printf("Enter %d elements to search:\n", size);
    for (j = 0; j < size; j++)
        scanf("%d", &b[j]);
    for (j = 0; j < size; j++) {
        int pos = Search(a, n, b[j]);
        if (pos != -1)
            printf("\nElement %d found at index %d", b[j], pos);
        else
            printf("\nElement %d not found", b[j]);
    }
}
