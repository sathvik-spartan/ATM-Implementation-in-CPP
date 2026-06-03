# ATM Management System in CPP (C++)

## Overview

The ATM Management System is a console-based C++ application that simulates the basic functionalities of an Automated Teller Machine (ATM). The project demonstrates Object-Oriented Programming (OOP) concepts such as classes, objects, encapsulation, and data abstraction.

Users can securely log in using their account number and PIN to perform various banking operations such as checking account balance, withdrawing cash, viewing account details, and updating their registered mobile number.

---

## Features

| Feature              | Description                                        |
| -------------------- | -------------------------------------------------- |
| User Authentication  | Secure login using Account Number and PIN          |
| Check Balance        | View current account balance                       |
| Cash Withdrawal      | Withdraw available funds from the account          |
| User Details         | Display account information                        |
| Update Mobile Number | Change registered mobile number after verification |
| Logout               | Return to login screen                             |
| Exit Application     | Close the ATM system                               |

---

## Technologies leveraged

| Technology                      | Purpose                               |
| ------------------------------- | ------------------------------------- |
| C++                             | Core programming language             |
| Object-Oriented Programming     | Application design and implementation |
| Standard Template Library (STL) | String handling and utilities         |
| Console Interface               | User interaction                      |

---

## Class Structure

### ATM Class

#### Private Members

* Account Number
* User Name
* PIN
* Account Balance
* Mobile Number

#### Public Methods

| Method           | Purpose                           |
| ---------------- | --------------------------------- |
| setData()        | Initialize account information    |
| getAccountNo()   | Retrieve account number           |
| getName()        | Retrieve account holder name      |
| getPin()         | Retrieve account PIN              |
| getBalance()     | Retrieve account balance          |
| getMobileNo()    | Retrieve registered mobile number |
| updateMobileNo() | Update mobile number              |
| cashWithdraw()   | Perform cash withdrawal           |

---

## Project Workflow

1. User enters Account Number.
2. User enters PIN.
3. System validates credentials.
4. User selects an operation from the menu:

   * Check Balance
   * Withdraw Cash
   * View Details
   * Update Mobile Number
   * Logout
   * Exit
5. System performs the requested operation.
6. User may continue using the ATM or logout.

---

## Sample Menu

```text
============================
        ATM MENU
============================

1. Check Balance
2. Cash Withdraw
3. Show User Details
4. Update Mobile Number
5. Logout
6. Exit
```

---

## OOP Concepts Implemented

| Concept       | Implementation                              |
| ------------- | ------------------------------------------- |
| Class         | ATM                                         |
| Object        | user1                                       |
| Encapsulation | Private data members                        |
| Abstraction   | Public member functions                     |
| Data Hiding   | Restricted direct access to account details |

---

### Prerequisites

* C++ Compiler (GCC, MinGW, MSVC, or Clang)
* Command Line Terminal

---

## UML Class Diagram

```text
+------------------------------------------------+
|                     ATM                        |
+------------------------------------------------+
| - accountNo : long long                        |
| - name      : string                           |
| - pin       : int                              |
| - balance   : double                           |
| - mobileNo  : string                           |
+------------------------------------------------+
| + setData()                                    |
| + getAccountNo() : long long                   |
| + getName() : string                           |
| + getPin() : int                               |
| + getBalance() : double                        |
| + getMobileNo() : string                       |
| + updateMobileNo(oldMob, newMob) : void        |
| + cashWithdraw(amount) : void                  |
+------------------------------------------------+
```

### UML Relationship

```text
+-------------+
|   main()    |
+-------------+
       |
       | creates
       v
+-------------+
|     ATM     |
+-------------+
```

---

## ATM System Flowchart

```text
+------------------+
|      Start       |
+------------------+
          |
          v
+------------------+
| Enter Account No |
+------------------+
          |
          v
+------------------+
|    Enter PIN     |
+------------------+
          |
          v
+------------------------------+
| Credentials Valid ?          |
+------------------------------+
      | Yes             | No
      v                 v
+----------------+   +----------------------+
| Display Menu   |   | Show Error Message   |
+----------------+   +----------------------+
      |                       |
      |                       |
      +-----------<-----------+
      |
      v
+-------------------------------------+
| Select Option                       |
| 1. Balance                          |
| 2. Withdraw                         |
| 3. User Details                     |
| 4. Update Mobile                    |
| 5. Logout                           |
| 6. Exit                             |
+-------------------------------------+
      |
      v
+------------------------------+
| Execute Selected Operation   |
+------------------------------+
      |
      v
+------------------------------+
| Exit Selected ?              |
+------------------------------+
      | No              | Yes
      v                 v
+---------------+   +---------+
| Return Menu   |   |  End    |
+---------------+   +---------+
```

---

## Project Structure

```text
ATM-Management-System/
│
├── main.cpp
├── README.md
├── LICENSE
│
└── docs/
    ├── uml-diagram.png
    └── flowchart.png
```

---

## Future Enhancements

| Enhancement               | Description                                                |
| ------------------------- | ---------------------------------------------------------- |
| Deposit Money             | Allow users to deposit funds into their accounts           |
| Change PIN                | Enable secure PIN updates                                  |
| Multiple User Support     | Store and manage multiple customer accounts                |
| Transaction History       | Maintain records of all transactions                       |
| Mini Statement            | Display recent account activities                          |
| File Handling             | Persist account information using files                    |
| Database Integration      | Connect to MySQL or SQLite databases                       |
| Interest Calculation      | Support savings account interest calculations              |
| Admin Panel               | Manage users and monitor transactions                      |
| PIN Masking               | Hide PIN input during authentication                       |
| OTP Verification          | Verify sensitive operations using OTP                      |
| Fund Transfer             | Transfer money between accounts                            |
| Account Creation          | Register new users dynamically                             |
| Account Deletion          | Remove inactive or unwanted accounts                       |
| Receipt Generation        | Generate transaction receipts                              |
| GUI Version               | Build a graphical interface using Qt or C++ GUI frameworks |
| Online Banking Simulation | Expand functionality beyond ATM operations                 |

---

## Limitations (Vulnerabilites needed to be fixed)

* Supports only a single predefined user.
* Data is stored in memory and is not persistent.
* No database connectivity.
* PIN is visible during input.
* No transaction logging.

---

## Learning Outcomes

Through this project, developers can gain practical experience in:

* Object-Oriented Programming (OOP)
* Class and Object Design
* Data Encapsulation
* Function Implementation
* Menu-Driven Applications
* User Authentication Logic
* Basic Banking System Simulation
* Input Validation Techniques

---
