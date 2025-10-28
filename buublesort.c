#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void generateRandomArray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        arr[i] = rand() % 10000;
    }
}

void bubbleSort(int arr[], int n)
{
    int i, j, temp;
    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {

                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main()
{
    int n;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int *arr = (int *)malloc(n * sizeof(int));
    if (arr == NULL)
    {
        printf("Memory allocation failed!\n");
        return 1;
    }

    srand(time(NULL));

    int trials = 50;
    clock_t start = clock();

    for (int t = 0; t < trials; t++)
    {
        generateRandomArray(arr, n);
        bubbleSort(arr, n);
    }

    clock_t end = clock();

    double avg_time = ((double)(end - start)) / CLOCKS_PER_SEC / trials;

    printf("Average time to sort %d elements using Bubble Sort: %f seconds\n", n, avg_time);

    free(arr);
    return 0;
}
