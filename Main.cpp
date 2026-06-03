#include <iostream>
#include <string>

using namespace std;

class ATM
{
private:
    long long accountNo;
    string name;
    int pin;
    double balance;
    string mobileNo;

public:
    void setData(long long accNo, string userName, int userPin,
                 double userBalance, string mobNo)
    {
        accountNo = accNo;
        name = userName;
        pin = userPin;
        balance = userBalance;
        mobileNo = mobNo;
    }

    long long getAccountNo()
    {
        return accountNo;
    }

    string getName()
    {
        return name;
    }

    int getPin()
    {
        return pin;
    }

    double getBalance()
    {
        return balance;
    }

    string getMobileNo()
    {
        return mobileNo;
    }

    void updateMobileNo(string oldMobile, string newMobile)
    {
        if (oldMobile != mobileNo)
        {
            cout << "\nIncorrect old mobile number!\n";
            return;
        }

        if (newMobile.length() != 10)
        {
            cout << "\nMobile number must contain 10 digits!\n";
            return;
        }

        mobileNo = newMobile;
        cout << "\nMobile number updated successfully.\n";
    }

    void cashWithdraw(double amount)
    {
        if (amount <= 0)
        {
            cout << "\nEnter a valid amount.\n";
            return;
        }

        if (amount > balance)
        {
            cout << "\nInsufficient balance.\n";
            return;
        }

        balance -= amount;

        cout << "\nPlease collect your cash.";
        cout << "\nRemaining Balance: " << balance << endl;
    }
};

int main()
{
    ATM user1;

    user1.setData(
        1234567,
        "Tim",
        1111,
        45000.90,
        "9087654321");

    long long enteredAccNo;
    int enteredPin;
    int choice;

    while (true)
    {
        cout << "\n============================";
        cout << "\n        ATM LOGIN";
        cout << "\n============================";

        cout << "\nEnter Account Number: ";
        cin >> enteredAccNo;

        cout << "Enter PIN: ";
        cin >> enteredPin;

        if (enteredAccNo == user1.getAccountNo() &&
            enteredPin == user1.getPin())
        {
            while (true)
            {
                cout << "\n\n============================";
                cout << "\n        ATM MENU";
                cout << "\n============================";
                cout << "\n1. Check Balance";
                cout << "\n2. Cash Withdraw";
                cout << "\n3. Show User Details";
                cout << "\n4. Update Mobile Number";
                cout << "\n5. Logout";
                cout << "\n6. Exit";
                cout << "\n\nEnter Choice: ";

                cin >> choice;

                switch (choice)
                {
                case 1:
                    cout << "\nCurrent Balance: "
                         << user1.getBalance() << endl;
                    break;

                case 2:
                {
                    double amount;

                    cout << "\nEnter amount to withdraw: ";
                    cin >> amount;

                    user1.cashWithdraw(amount);
                    break;
                }

                case 3:
                    cout << "\n------ User Details ------";
                    cout << "\nAccount No : "
                         << user1.getAccountNo();

                    cout << "\nName       : "
                         << user1.getName();

                    cout << "\nBalance    : "
                         << user1.getBalance();

                    cout << "\nMobile No  : "
                         << user1.getMobileNo();

                    cout << "\n--------------------------\n";
                    break;

                case 4:
                {
                    string oldMobile, newMobile;

                    cout << "\nEnter Old Mobile Number: ";
                    cin >> oldMobile;

                    cout << "Enter New Mobile Number: ";
                    cin >> newMobile;

                    user1.updateMobileNo(oldMobile, newMobile);
                    break;
                }

                case 5:
                    cout << "\nLogged out successfully.\n";
                    goto loginAgain;

                case 6:
                    cout << "\nThank you for using our ATM.\n";
                    return 0;

                default:
                    cout << "\nInvalid choice. Try again.\n";
                }
            }
        }
        else
        {
            cout << "\nInvalid Account Number or PIN!\n";
        }

    loginAgain:
        continue;
    }

    return 0;
}
