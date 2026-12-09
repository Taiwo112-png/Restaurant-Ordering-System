# Restaurant Ordering System – Test Cases

## 1. Testing Results

The Restaurant Ordering System was tested using six different test cases to make sure the program works correctly and handles incorrect input.

| Test | Input or Action | Expected Result | Actual Result | Status |
|---|---|---|---|---|
| 1 | Select Burger and enter quantity 2 | Item added successfully | Item added successfully | PASS |
| 2 | Select Pizza and enter quantity 1 | Item added successfully | Item added successfully | PASS |
| 3 | Order 2 burgers, 1 pizza, and 1 chicken sandwich | Total should be $37.00 | Total was $37.00 | PASS |
| 4 | Enter 9 as the menu choice | Program rejects the choice and asks again | Program displayed an invalid choice message | PASS |
| 5 | Enter abc instead of a number | Program displays an invalid input message | Program displayed an invalid input message | PASS |
| 6 | Select Burger and enter quantity 0 | Program rejects the quantity and asks again | Program displayed a quantity error message | PASS |

## 2. Testing Summary

All six test cases passed successfully.

The program was able to accept valid food orders, calculate the correct total, and display a final receipt. It also handled incorrect menu choices, letters, and invalid quantities by displaying error messages and asking the user to try again.

## 3. Test Evidence

Screenshots of the program's menu, ordering process, final receipt, and input validation are included in the project repository.
