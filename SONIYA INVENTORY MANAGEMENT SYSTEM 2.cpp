#include <iostream>
#include <string>
using namespace std;
const int MAX_PRODUCTS = 100;

string productNames[MAX_PRODUCTS];
int productQuantities[MAX_PRODUCTS];
string productUnits[MAX_PRODUCTS];  // Array to store units for each product
int productCount=0;
 

// Function to add a product
void addProduct() {
    if (productCount >= MAX_PRODUCTS) {
        cout << "Inventory full, cannot add more products.\n";
        
    }
    string name;
    int quantity;
    string unit;

    cout << "Enter product name: ";
    cin >> name; 
    
	// Check if the product already exists
    for (int i = 0; i < productCount; i++) {
        if (productNames[i] == name) {
            cout << "Product already exists in the inventory.\n";
            return;
        }
    }


    
    cout << "Enter product quantity: ";
    cin >> quantity;
    cout << "Enter product unit (e.g., kg, liters, pieces): ";
    cin >> unit;


    productNames[productCount] = name;
    productQuantities[productCount] = quantity;
    productUnits[productCount] = unit;
    productCount++;
    cout << "Product added successfully.\n";
}

// Function to delete a product
void deleteProduct() {
    string name;
    cout << "Enter product name to delete: ";
    cin >> name;

    for (int i = 0; i < productCount; i++) {
        if (productNames[i] == name) {
            for (int j = i; j < productCount - 1; j++) {
                productNames[j] = productNames[j + 1];
                productQuantities[j] = productQuantities[j + 1];
            }
            productCount--;
            cout << "Product deleted successfully.\n";
            
        }
        else {
        	cout << "Product not found.\n";
		}
    }
    
}

// Function to update product quantity and unit
void updateProductQuantity() {
    string name , unit;
    int newQuantity;

    cout << "Enter product name to update: ";
    cin >> name;
    cout << "Enter new quantity: ";
    cin >> newQuantity;
    cout << "Enter new unit (e.g., kg, liters, pieces): ";
    cin >> unit;



    for (int i = 0; i < productCount; i++) {
        if (productNames[i] == name) {
            productQuantities[i] = newQuantity;
            productUnits[i] = unit;

            cout << "Product quantity and unit updated successfully.\n";
            
        }
        else {
        	cout << "Product not found.\n";
		}
    }
    
}

// Function to display the inventory
void displayInventory() {
    cout << "Current Inventory:\n";
    for (int i = 0; i < productCount; i++) {
        cout << "Product: " << productNames[i] << ", Quantity: " << productQuantities[i] << productUnits[i]<< "\n";
    }
}

int main() {
    int choice;

    do {
        cout << "\nInventory Management System\n";
        cout << "1. Add Product\n";
        cout << "2. Delete Product\n";
        cout << "3. Update Product Quantity\n";
        cout << "4. Display Inventory\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                addProduct();
                break;
            case 2:
                deleteProduct();
                break;
            case 3:
                updateProductQuantity();
                break;
            case 4:
                displayInventory();
                break;
            case 5:
                cout << "Exiting the program.\n";
                break;
            default:
                cout << "Invalid choice, please try again.\n";
        }
    } while (choice != 5);

    
}
