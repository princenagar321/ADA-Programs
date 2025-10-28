#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int search(int arr[], int p, int n)
{
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == p)
            return i;
    }
    return -1;
}

void randomarraygenerate(int arr[], int n, int p)
{
    for (int i = 0; i < n; i++)
    {
        arr[i] = rand() % 1000000;
    }
    arr[n - 1] = p;
}

int main()
{
    int n, p;
    printf("enter the size of array and which number that found in array ");
    scanf("%d %d", &n, &p);

    int *arr = (int *)malloc(n * sizeof(int));
    if (arr == NULL)
    {
        printf("memory allocation failed\n");
        return 1;
    }

    srand(time(NULL));
    randomarraygenerate(arr, n, p);

    int result = search(arr, p, n);
    if (result != -1)
        printf("find number %d at index %d\n", p, result);
    else
        printf("the number is not found\n");

    int runs = 1000;
    clock_t start = clock();
    for (int i = 0; i < runs; i++)
    {
        search(arr, p, n);
    }
    clock_t end = clock();

    double avg_time = ((double)(end - start)) / (CLOCKS_PER_SEC * runs);

    printf("time taken to search %d element: %f second\n", n, avg_time);

    free(arr);
    return 0;
}