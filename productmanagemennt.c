#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 100

struct Product {
    int id;
    char name[50];
    float price;
    int quantity;
};

struct Product inventory[MAX];
int count = 0;

// Function to add product
void addProduct() {
    if (count >= MAX) {
        printf("Inventory full!\n");
        return;
    }
    struct Product p;
    printf("Enter Product ID: ");
    scanf("%d", &p.id);
    printf("Enter Product Name: ");
    scanf("%s", p.name);
    printf("Enter Price: ");
    scanf("%f", &p.price);
    printf("Enter Quantity: ");
    scanf("%d", &p.quantity);

    inventory[count++] = p;
    printf("Product added successfully!\n");
}

// Function to display products
void displayProducts() {
    if (count == 0) {
        printf("No products available.\n");
        return;
    }
    printf("\n--- Product List ---\n");
    for (int i = 0; i < count; i++) {
        printf("ID: %d | Name: %s | Price: %.2f | Qty: %d\n",
               inventory[i].id, inventory[i].name,
               inventory[i].price, inventory[i].quantity);
    }
}

// Function to search product
void searchProduct() {
    int id;
    printf("Enter Product ID to search: ");
    scanf("%d", &id);
    for (int i = 0; i < count; i++) {
        if (inventory[i].id == id) {
            printf("Found: %s | Price: %.2f | Qty: %d\n",
                   inventory[i].name, inventory[i].price, inventory[i].quantity);
            return;
        }
    }
    printf("Product not found!\n");
}

// Function to delete product
void deleteProduct() {
    int id;
    printf("Enter Product ID to delete: ");
    scanf("%d", &id);
    for (int i = 0; i < count; i++) {
        if (inventory[i].id == id) {
            for (int j = i; j < count - 1; j++) {
                inventory[j] = inventory[j + 1];
            }
            count--;
            printf("Product deleted successfully!\n");
            return;
        }
    }
    printf("Product not found!\n");
}

int main() {
    int choice;
    while (1) {
        printf("\n--- Product Management ---\n");
        printf("1. Add Product\n");
        printf("2. Display Products\n");
        printf("3. Search Product\n");
        printf("4. Delete Product\n");
        printf("5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addProduct(); break;
            case 2: displayProducts(); break;
            case 3: searchProduct(); break;
            case 4: deleteProduct(); break;
            case 5: exit(0);
            default: printf("Invalid choice!\n");
        }
    }
    return 0;
}