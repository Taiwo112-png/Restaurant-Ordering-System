# Restaurant Ordering System

## 1. Project Overview

The Restaurant Ordering System is a beginner-level C++ program that allows customers to order food and drinks from a restaurant menu. Customers can select items, enter quantities, and receive a receipt showing the total cost of their order.

The restaurant is called **Taiwo's Restaurant**.

## 2. Purpose of the Program

The purpose of this project is to create a simple ordering system that makes ordering food easier. The program allows customers to view the menu, choose what they want, enter the quantity, and calculate the total price.

## 3. Intended Users

This program is designed for restaurant customers and employees who want to place and manage food orders.

## 4. Program Features

- Displays food and drink items with their prices.
- Allows customers to select menu items.
- Allows customers to enter quantities.
- Calculates the price of each item.
- Calculates the total cost of the order.
- Displays a final receipt.
- Checks for incorrect menu choices and quantities.
- Allows customers to order multiple items before checkout.

## 5. C++ Topics Used

This project uses five topics covered in class.

**1. Data, Input, and Expressions**

The program uses variables to store menu prices, customer choices, and quantities. It accepts information from the user and uses multiplication and addition to calculate the order total.

**2. Decisions and Input Validation**

The program uses if statements to check customer choices. It also checks for incorrect menu selections and quantities. If a customer enters invalid information, the program displays an error message.

**3. Repetition Structures**

The program uses a do-while loop to display the restaurant menu repeatedly. The menu continues to appear until the customer chooses checkout.

**4. Functions and Decomposition**

The program uses different functions to organize the code. These functions display the menu, check user input, add items to the order, and print the final receipt.

**5. Arrays and Searching**

The program uses arrays to store menu item names, prices, and quantities. Loops process the arrays to display the menu and calculate the receipt.

## 6. Programming Language and Development Tool

- **Programming Language:** C++
- **Development and Testing Tool:** C++ Shell

C++ Shell was used to write, compile, run, and test the program.

## 7. How to Compile and Run the Program

1. Open C++ Shell.
2. Enter or paste the C++ source code into the editor.
3. Compile and run the program.
4. View the restaurant menu.
5. Enter a menu number to select an item.
6. Enter the quantity you want.
7. Repeat the process to add more items.
8. Enter option 8 to checkout and display the final receipt.

## 8. Required Files

The project includes the following files:

- `main.cpp` – Contains the complete C++ source code.
- `README.md` – Explains the project, features, and instructions.
- `TestCases.md` – Contains the testing results.
- `Screenshots/` – Contains screenshots showing the program running and handling incorrect input.

No additional data files are required because the menu items and prices are stored directly in the C++ program.

## 9. Testing

The program was tested using six test cases.

| Test | Description | Expected Result | Actual Result |
|---|---|---|---|
| 1 | Order 2 burgers | Item added successfully | Passed |
| 2 | Order 1 pizza | Item added successfully | Passed |
| 3 | Order 2 burgers, 1 pizza, and 1 chicken sandwich | Total should be $37.00 | Passed |
| 4 | Enter menu choice 9 | Display an error message | Passed |
| 5 | Enter letters instead of a number | Display an invalid input message | Passed |
| 6 | Enter quantity 0 | Reject the quantity and ask again | Passed |

All six test cases passed.

## 10. Program Limitations

- Menu items and prices are already entered into the program.
- The program does not accept online payments.
- The program does not calculate taxes.
- Orders are not saved after the program closes.
- The program handles one customer order at a time.

## 11. Acknowledgments

This project was created using C++ topics and concepts covered in class. C++ Shell was used to write, compile, and test the program.

AI assistance was used for guidance, debugging, and documentation. The program was reviewed and tested during development.
