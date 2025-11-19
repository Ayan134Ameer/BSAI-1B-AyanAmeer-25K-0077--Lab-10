#include <stdio.h>

int main() {
    char categories[3][20] = {"Appetizers", "Main Course", "Desserts"};

    char items[3][3][30] = {
        {"Spring Rolls", "Garlic Bread", "Soup"},
        {"Burger", "Grilled Chicken", "Pasta"},
        {"Ice Cream", "Brownie", "Pudding"}
    };

    float prices[3][3] = {
        {7.50, 6.00, 5.25},
        {12.00, 15.50, 9.75},
        {4.50, 8.00, 11.00}
    };

    int i, j;

    printf("Complete Menu:\n\n");
    for (i = 0; i < 3; i++) {
        printf("%s:\n", categories[i]);
        for (j = 0; j < 3; j++) {
            printf("%s - $%.2f\n", items[i][j], prices[i][j]);
        }
        printf("\n");
    }

    printf("Budget-friendly options (Under $10):\n\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            if (prices[i][j] < 10) {
                printf("%s (%s) - $%.2f\n", items[i][j], categories[i], prices[i][j]);
            }
        }
    }

    return 0;
}
