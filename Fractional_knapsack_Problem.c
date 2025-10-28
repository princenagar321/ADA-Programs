#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int value, weight;
    float ratio;
} Item;

int compare(const void *a, const void *b) {
    Item *i1 = (Item *)a;
    Item *i2 = (Item *)b;
    if (i2->ratio > i1->ratio) return 1;
    else if (i2->ratio < i1->ratio) return -1;
    return 0;
}

float fractionalKnapsack(Item items[], int n, int W) {
    qsort(items, n, sizeof(Item), compare);

    float totalValue = 0.0;
    int remaining = W;

    for (int i = 0; i < n; i++) {
        if (items[i].weight <= remaining) {
            totalValue += items[i].value;
            remaining -= items[i].weight;
        } else {
            totalValue += items[i].ratio * remaining;
            break;
        }
    }
    return totalValue;
}

int main() {
    int n, W;
    printf("Enter number of items: ");
    scanf("%d", &n);

    printf("Enter capacity of knapsack: ");
    scanf("%d", &W);

    Item items[n];
    printf("Enter value and weight of each item:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d %d", &items[i].value, &items[i].weight);
        items[i].ratio = (float)items[i].value / items[i].weight;
    }

    float maxValue = fractionalKnapsack(items, n, W);
    printf("Maximum value in Knapsack = %.2f\n", maxValue);

    return 0;
}
