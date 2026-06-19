# Banking System (C++)

A console-based Banking Management System developed in C++ using Object-Oriented Programming (OOP) and File Handling.

This project allows users to create bank accounts, perform transactions, and maintain account records using text files.

## Features

- Create New Account
- View All Accounts
- Search Account by Account Number
- Deposit Money
- Withdraw Money
- Transfer Money Between Accounts
- View Transaction History
- Delete Account
- Duplicate Account Number Validation
- Balance Validation

## Concepts Used

- C++
- Object-Oriented Programming (Classes & Objects)
- File Handling (`ifstream`, `ofstream`)
- Functions
- Loops and Conditional Statements
- Data Validation
- Temporary File Technique

## File Structure

```
Task-2-Banking-System/
│
├── banking_system.cpp
├── account.txt
├── transactions.txt
└── README.md
```

## How It Works

### Create Account
- User enters name, account number, and initial balance.
- System checks if the account number already exists.
- Account details are stored in `account.txt`.

### Deposit Money
- User enters account number and deposit amount.
- Balance is updated using a temporary file.
- Transaction is recorded in `transactions.txt`.

### Withdraw Money
- User enters account number and withdrawal amount.
- System checks for sufficient balance.
- Balance is updated and transaction is recorded.

### Transfer Money
- User enters sender and receiver account numbers.
- System validates both accounts.
- Amount is deducted from sender and added to receiver.
- Transaction is logged.

### Search Account
- Displays account details using account number.

### View Accounts
- Displays all accounts stored in the system.

### Delete Account
- Removes an account from the records using the temporary file method.

### Transaction History
- Displays all transactions related to a specific account.

## Temporary File Technique

Since text files do not support direct modification of a specific record:

1. Read data from the original file.
2. Write updated data into a temporary file.
3. Delete the original file.
4. Rename the temporary file to the original file name.

This technique is used in:
- Deposit
- Withdraw
- Transfer
- Delete Account

## Sample Menu

```
----- WELCOME -----

1. Create Account
2. View Accounts
3. Search Account
4. Deposit
5. Withdraw
6. Transfer
7. View Transactions
8. Delete Account
9. Exit
```

## Learning Outcomes

Through this project, I learned:

- Object-Oriented Programming in C++
- File Handling and Data Persistence
- Managing Records Using Files
- Updating and Deleting File Data
- Temporary File Technique
- Building Real-World Console Applications
- Transaction Management Logic

## Future Improvements

- Password-Protected Accounts
- Admin Login System
- Account Summary Dashboard
- Interest Calculation
- Date and Time Stamps for Transactions
- Database Integration (MySQL)

## Author

Aaryan Padgilwar