#include <iostream>
#include <iomanip>
#include <string>
#include <limits>
using namespace std;

const int ITEM_COUNT = 7;

// Function declarations
int getNumber(string message, int minimum, int maximum);

void displayMenu(string items[], double prices[]);

void addItem(string items[], double prices[],
             int quantities[], int choice);

void printReceipt(string items[], double prices[],
                  int quantities[]);

int main()
{
    // Restaurant menu
    string items[ITEM_COUNT] = {
        "Burger",
        "Pizza",
        "Chicken Sandwich",
        "French Fries",
        "Soda",
        "Water",
        "Lemonade"
    };

    double prices[ITEM_COUNT] = {
        8.00, 12.00, 9.00, 4.00, 2.00, 1.00, 3.00
    };

    // Store the quantity ordered for each item
    int quantities[ITEM_COUNT] = {};

    int choice;

    cout << "Welcome to Taiwo's Restaurant!\n";

    do
    {
        displayMenu(items, prices);

        cout << "\n8. Checkout\n";

        choice = getNumber("Enter your choice: ", 1, 8);

        if (choice >= 1 && choice <= 7)
        {
            addItem(items, prices, quantities, choice);
        }
        else if (choice == 8)
        {
            cout << "\nPreparing your receipt...\n";
        }

    } while (choice != 8);

    printReceipt(items, prices, quantities);

    cout << "\nThank you for visiting Taiwo's Restaurant!\n";

    return 0;
}

// Get and validate user input
int getNumber(string message, int minimum, int maximum)
{
    int number;

    while (true)
    {
        cout << message;
        cin >> number;

        if (cin.fail())
        {
            cout << "Invalid input. Please enter a number.\n";

            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        else
        {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            if (number >= minimum && number <= maximum)
            {
                return number;
            }

            cout << "Please enter a number between "
                 << minimum << " and " << maximum << ".\n";
        }
    }
}

// Display restaurant menu
void displayMenu(string items[], double prices[])
{
    cout << "\n===== RESTAURANT MENU =====\n";

    for (int i = 0; i < ITEM_COUNT; i++)
    {
        cout << i + 1 << ". "
             << items[i] << " - $"
             << fixed << setprecision(2)
             << prices[i] << endl;
    }
}

// Add selected item to order
void addItem(string items[], double prices[],
             int quantities[], int choice)
{
    int quantity;

    cout << "\nYou selected: " << items[choice - 1] << endl;

    quantity = getNumber("Enter quantity: ", 1, 100);

    quantities[choice - 1] += quantity;

    cout << "\nItem added successfully!\n";
}

// Display final receipt
void printReceipt(string items[], double prices[],
                  int quantities[])
{
    double total = 0.0;

    cout << "\n========== FINAL RECEIPT ==========\n";

    cout << left << setw(20) << "Item"
         << setw(10) << "Quantity"
         << "Price\n";

    cout << "-----------------------------------\n";

    for (int i = 0; i < ITEM_COUNT; i++)
    {
        if (quantities[i] > 0)
        {
            double itemTotal = prices[i] * quantities[i];

            cout << left << setw(20) << items[i]
                 << setw(10) << quantities[i]
                 << "$" << fixed << setprecision(2)
                 << itemTotal << endl;

            total += itemTotal;
        }
    }

    cout << "-----------------------------------\n";
    cout << "TOTAL: $" << fixed << setprecision(2)
         << total << endl;

    cout << "===================================\n";
}
