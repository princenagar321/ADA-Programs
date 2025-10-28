#include <stdio.h>
#include <time.h>

int main()
{
    int n, first = 0, second = 1, next;
    clock_t start, end;
    double cpu_time_used;

    printf("Enter the number of elements in the Fibonacci series: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Please enter a positive integer greater than 0.\n");
        return 0;
    }

    start = clock();

    printf("Fibonacci Series (Iterative): ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
    }

    end = clock();

    cpu_time_used = ((double)(end - start)) / CLOCKS_PER_SEC;

    printf("\nExecution Time: %.6f seconds\n", cpu_time_used);

    return 0;
}
