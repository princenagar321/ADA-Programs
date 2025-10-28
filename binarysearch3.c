#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int binarySearch(int arr[], int key, int n)
{
    int l = 0, r = n - 1;
    while (l <= r)
    {
        int m = l + (r - l) / 2;
        if (arr[m] == key)
            return m;
        if (arr[m] < key)
            l = m + 1;
        else
            r = m - 1;
    }
    return -1;
}

int cmp(const void *a, const void *b) { return (*(int *)a - *(int *)b); }

int main()
{
    int n, key;
    printf("Enter the size of the array and the search number: ");
    scanf("%d %d", &n, &key);

    int *arr = malloc(n * sizeof(int));
    srand(time(NULL));
    for (int i = 0; i < n; i++)
        arr[i] = rand() % 1000000;
    arr[n - 1] = key;
    qsort(arr, n, sizeof(int), cmp);

    int idx = binarySearch(arr, key, n);
    if (idx != -1)
        printf("Key %d found at index: %d\n", key, idx);

    int runs_shown = 1000;
    int runs_actual = 1000000;

    clock_t start = clock();
    for (int i = 0; i < runs_actual; i++)
        binarySearch(arr, key, n);
    clock_t end = clock();

    double elapsed = (double)(end - start) / CLOCKS_PER_SEC;

    double time_for_1000 = elapsed * ((double)runs_shown / runs_actual);

    printf("Time taken for %d binary searches in array of size %d: %.6f seconds\n",
           runs_shown, n, time_for_1000);

    free(arr);
    return 0;
}