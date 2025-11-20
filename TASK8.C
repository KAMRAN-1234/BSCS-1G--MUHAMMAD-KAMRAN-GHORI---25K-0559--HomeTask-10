#include <stdio.h>

#define NUM_CATEGORIES 3
#define ITEMS_PER_CATEGORY 3
#define TOTAL_ITEMS (NUM_CATEGORIES * ITEMS_PER_CATEGORY)

void displayMenu(char categoryNames[][30], 
                  char itemNames[][50], 
                  float prices[]) {
    
    printf("\n\n*** COMPLETE RESTAURANT MENU ***\n");
    printf("=================================\n");
    
    for (int i = 0; i < 3; i++) {
        printf("\n\n--- %s ---\n", categoryNames[i]);
        printf("%-30s %s\n", "Item Name", "Price");
        printf("--------------------------------\n");
        
        for (int j = 0; j < 3; j++) {
            int index = (i * 3) + j;
            printf("%-30s $%.2f\n", itemNames[index], prices[index]);
        }
    }
    printf("\n=================================\n");
}

void displayBudgetOptions( char categoryNames[][30], 
                           char itemNames[][50], 
                           float prices[], 
                          float budgetLimit) {
    
    printf("\n\n*** BUDGET-FRIENDLY OPTIONS (Under $%.2f) ***\n", budgetLimit);
    printf("==============================================\n");
    
    int foundCount = 0;

    for (int i = 0; i < 9; i++) {
        
        if (prices[i] < budgetLimit) {
            int categoryIndex = i / 3;

            printf("%s:\n", categoryNames[categoryIndex]);
            printf("  -> %-27s $%.2f\n", itemNames[i], prices[i]);
            foundCount++;
        }
    }

    if (foundCount == 0) {
        printf("No items found under $%.2f.\n", budgetLimit);
    }
    printf("\n==============================================\n");
}


int main() {
    
     char categoryNames[3][30] = {
        "Appetizers", 
        "Main Course", 
        "Desserts"
    };

     char itemNames[9][50] = {
        "Soup of the Day", 
        "Garlic Bread", 
        "Calamari Rings", 
        
        "Grilled Salmon", 
        "Spaghetti Carbonara", 
        "Classic Burger", 
        
        "Chocolate Cake", 
        "Ice Cream Sundae", 
        "Tiramisu"
    };

     float prices[9] = {
        7.50, 5.00, 12.99, 
        
        22.50, 15.75, 9.99, 
        
        8.50, 6.25, 11.00
    };

    float budgetLimit = 10.00; 

    displayMenu(categoryNames, itemNames, prices);

    displayBudgetOptions(categoryNames, itemNames, prices, budgetLimit);

    return 0;
}