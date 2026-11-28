#include <stdio.h>

int main() {
    float costPrice, sellingPrice, profitOrLoss;

    
    printf("Enter the Cost Price: ");
    scanf("%f", &costPrice);
    printf("Enter the Selling Price: ");
    scanf("%f", &sellingPrice);

  
    profitOrLoss = sellingPrice - costPrice;

    if (profitOrLoss > 0) {
        printf("You have made a profit of Rs. %.2f\n", profitOrLoss);
    } else if (profitOrLoss < 0) {
        printf("You have incurred a loss of Rs. %.2f\n", -profitOrLoss);
    } else {
        printf("No profit, no loss.\n");
    }

    return 0;
}
