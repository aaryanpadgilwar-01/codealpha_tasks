#include <iostream>
#include <fstream>

using namespace std;

class Account
{
private:
    string name;
    string accountNumber;
    double balance;

public:

    bool accountExists(string acc_no)
    {
        ifstream file("account.txt");

        if (!file)
        {
            return false;
        }

        string fileName;
        string fileAccNo;
        double fileBalance;

        while (file >> fileName >> fileAccNo >> fileBalance)
        {
            if (fileAccNo == acc_no)
            {
                file.close();
                return true;
            }
        }

        file.close();
        return false;
    }

    void createAccount()
    {
        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Account Number: ";
        cin >> accountNumber;

        cout << "Enter Initial Balance: ";
        cin >> balance;

        if (balance < 0)
        {
            cout << "Balance cannot be negative!\n";
            return;
        }

        if (accountExists(accountNumber))
        {
            cout << "ACCOUNT NUMBER ALREADY EXISTS!\n";
            return;
        }

        ofstream file("account.txt", ios::app);

        file << name << " "
             << accountNumber << " "
             << balance << endl;

        file.close();

        cout << "ACCOUNT CREATED SUCCESSFULLY!\n";
    }

    void displayAccounts()
    {
        ifstream file("account.txt");

        if (!file)
        {
            cout << "FILE DOES NOT EXIST\n";
            return;
        }

        string fileName;
        string fileAccNo;
        double fileBalance;

        cout << "\nLIST OF ACCOUNTS\n";

        while (file >> fileName >> fileAccNo >> fileBalance)
        {
            cout << "\nName: " << fileName << endl;
            cout << "Account No: " << fileAccNo << endl;
            cout << "Balance: " << fileBalance << endl;
        }

        file.close();
    }

    void search()
    {
        string targetAccNo;

        cout << "ENTER YOUR ACCOUNT NUMBER: ";
        cin >> targetAccNo;

        ifstream file("account.txt");

        if (!file)
        {
            cout << "FILE NOT FOUND!\n";
            return;
        }

        string fileName;
        string fileAccNo;
        double fileBalance;

        while (file >> fileName >> fileAccNo >> fileBalance)
        {
            if (fileAccNo == targetAccNo)
            {
                cout << "\nName: " << fileName << endl;
                cout << "Account No: " << fileAccNo << endl;
                cout << "Balance: " << fileBalance << endl;

                file.close();
                return;
            }
        }

        cout << "ACCOUNT NOT FOUND!\n";

        file.close();
    }

    void deposit()
    {
        string acc;

        cout << "ENTER YOUR ACCOUNT NO.";
        cin >> acc;

        if (!accountExists(acc))
        {
            cout << "ACCOUNT NOT EXIST!\n";
            return;
        }

        ifstream file("account.txt");
        ofstream file2("temp.txt");
        ofstream trans("transactions.txt", ios::app);

        if (!file)
        {
            return;
        }

        string fileName;
        string fileAccNo;
        double filebal;

        double amt;

        cout << "ENTER AMOUNT TO BE DEPOSITED:";
        cin >> amt;

        while (file >> fileName >> fileAccNo >> filebal)
        {
            if (fileAccNo == acc)
            {
                if (amt <= 0)
                {
                    cout << "INVALID AMOUNT!\n";
                    return;
                }

                filebal += amt;

                trans << "DEPOSIT Account:"
                      << acc
                      << " Amount:"
                      << amt
                      << endl;

                trans.close();
            }

            file2 << fileName << " "
                  << fileAccNo << " "
                  << filebal << endl;
        }

        cout << "AMOUUNT DEPOSITED\n";

        file.close();
        file2.close();

        remove("account.txt");
        rename("temp.txt", "account.txt");
    }

    void withdraw()
    {
        string acc;

        cout << "ENTER YOUR ACCOUNT NO.";
        cin >> acc;

        if (!accountExists(acc))
        {
            cout << "ACCOUNT NOT EXIST!\n";
            return;
        }

        ifstream file("account.txt");
        ofstream file2("temp.txt");
        ofstream trans("transactions.txt", ios::app);

        if (!file || !file2)
        {
            return;
        }

        string fileName;
        string fileAccNo;
        double filebal;
        double amt;

        cout << "ENTER AMOUNT TO BE WITHDRAWN:";
        cin >> amt;

        if (amt <= 0)
        {
            cout << "ENTER A VALID AMOUNT";

            file.close();
            file2.close();

            return;
        }

        double updated = 0;

        while (file >> fileName >> fileAccNo >> filebal)
        {
            if (fileAccNo == acc)
            {
                if (amt > filebal)
                {
                    cout << "INSUFFICENT BALANCE";

                    file.close();
                    file2.close();

                    remove("temp.txt");

                    return;
                }

                updated = filebal - amt;
                filebal -= amt;

                trans << "WITHDRAW Account:"
                      << acc
                      << " Amount:"
                      << amt
                      << endl;

                trans.close();
            }

            file2 << fileName << " "
                  << fileAccNo << " "
                  << filebal << endl;
        }

        cout << "WITHDRAWAL SUCCESSFUL!\nUpdated Balance:" << updated << endl;

        file.close();
        file2.close();

        remove("account.txt");
        rename("temp.txt", "account.txt");
    }

    void transfer()
    {
        string acc;

        cout << "ENTER YOUR ACCOUNT NO.";
        cin >> acc;

        if (!accountExists(acc))
        {
            cout << " YOUR ACCOUNT NOT EXIST!\n";
            return;
        }

        string acc2;

        cout << "Receiver Account Number";
        cin >> acc2;

        if (!accountExists(acc2))
        {
            cout << " RECIVER'S ACCOUNT NOT EXIST!\n";
            return;
        }

        if (acc == acc2)
        {
            cout << "SENDER AND RECEIVER CANNOT BE SAME!\n";
            return;
        }

        ifstream file("account.txt");
        ofstream file2("temp.txt");
        ofstream trans("transactions.txt", ios::app);

        if (!file || !file2)
        {
            return;
        }

        string fileName;
        string fileAccNo;
        double filebal;
        double amt;

        cout << "ENTER AMOUNT TO TRANSFER:";
        cin >> amt;

        if (amt <= 0)
        {
            cout << "ENTER A VALID AMOUNT";

            file.close();
            file2.close();
            trans.close();

            remove("temp.txt");

            return;
        }

        double updated = 0;
        double updated2 = 0;

        while (file >> fileName >> fileAccNo >> filebal)
        {
            if (fileAccNo == acc)
            {
                if (amt > filebal)
                {
                    cout << "INSUFFICIENT BALANCE!";

                    file.close();
                    file2.close();

                    remove("temp.txt");

                    return;
                }

                updated = filebal - amt;
                filebal -= amt;
            }

            if (fileAccNo == acc2)
            {
                updated2 = filebal + amt;
                filebal += amt;
            }

            file2 << fileName << " "
                  << fileAccNo << " "
                  << filebal << endl;
        }

        cout << "\nTRANSFER SUCCESSFUL!\n";
        cout << "Sender Balance : " << updated << endl;
        cout << "Receiver Balance : " << updated2 << endl;

        trans << "TRANSFER From:"
              << acc
              << " To:"
              << acc2
              << " Amount:"
              << amt
              << endl;

        trans.close();

        file.close();
        file2.close();

        remove("account.txt");
        rename("temp.txt", "account.txt");
    }

    void viewTransactions()
    {
        string accnum;

        cout << "ENTER YOUR ACCOUNT NUMBER:";
        cin >> accnum;

        ifstream file("transactions.txt");

        if (!file)
        {
            cout << "FILE NOT EXISTS!";

            file.close();
            return;
        }

        string line;
        bool found = false;

        while (getline(file, line))
        {
            if (line.find(accnum) != string::npos)
            {
                cout << line << endl;
                found = true;
            }
        }

        if (!found)
        {
            cout << "NO TRANSATION FOUND FOR THESE ACCOUNT\n";
        }

        file.close();
        return;
    }

    void Delete()
    {
        string acc;

        cout << "ENTER ACCOUNT NO. TO DELETE\n";
        cin >> acc;

        if (!accountExists(acc))
        {
            cout << "ACCOUNT NOT EXIST!\n";
            return;
        }

        ifstream file("account.txt");
        ofstream file2("temp.txt");

        if (!file || !file2)
        {
            cout << "FILE DOES NOT EXIST\n";
            return;
        }

        string fileName;
        string fileAccNo;
        double filebal;

        while (file >> fileName >> fileAccNo >> filebal)
        {
            if (fileAccNo == acc)
            {
                cout << "Deleting Account: "
                     << fileAccNo << endl;
                continue;
            }

            file2 << fileName << " "
                  << fileAccNo << " "
                  << filebal << endl;
        }

        cout << "ACCOUNT DELETED\n";

        file.close();
        file2.close();

        remove("account.txt");
        rename("temp.txt", "account.txt");
    }
};

int main()
{
    Account a;
    int choice;

    do
    {
        cout << "\n----- WELCOME -----\n";
        cout << "1. Create Account\n";
        cout << "2. View Accounts\n";
        cout << "3. Search Account\n";
        cout << "4. Deposit\n";
        cout << "5. Withdraw\n";
        cout << "6. Transfer\n";
        cout << "7. View Transactions\n";
        cout << "8. Delete\n";
        cout << "9. Exit\n";

        cout << "ENTER YOUR CHOICE: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                a.createAccount();
                break;

            case 2:
                a.displayAccounts();
                break;

            case 3:
                a.search();
                break;

            case 4:
                a.deposit();
                break;

            case 5:
                a.withdraw();
                break;

            case 6:
                a.transfer();
                break;

            case 7:
                a.viewTransactions();
                break;

            case 8:
                a.Delete();
                break;

            case 9:
                cout << "Exiting";
                break;

            default:
                cout << "ENTER A VALID CHOICE!\n";
        }

    } while (choice != 9);

    return 0;
}