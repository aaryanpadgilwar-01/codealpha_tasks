#include <iostream>
#include <fstream>

using namespace std;

class User
{
private:
    string username;
    string password;

    bool check(string username)
    {
        ifstream file("data.txt");

        string a;
        string b;

        while(file >> a >> b)
        {
            if(username == a)
            {
                file.close();
                return true;
            }
        }

        return false;
    }

public:

    void registerUser()
    {
        cout << "ENTER USERNAME: ";
        cin >> username;

        cout << "ENTER PASSWORD: ";
        cin >> password;

        if(check(username))
        {
            cout << "USERNAME ALREADY EXISTS!\n";
            return;
        }

        ofstream file("data.txt", ios::app);

        file << username << " "
             << password << endl;

        file.close();

        cout << "REGISTRATION SUCCESSFUL!\n";
    }

    void loginUser()
    {
        cout << "ENTER USERNAME: ";
        cin >> username;

        cout << "ENTER PASSWORD: ";
        cin >> password;

        ifstream file("data.txt");

        if(!file)
        {
            cout << "File not found!\n";
            return;
        }

        string fileUser;
        string filePass;

        while(file >> fileUser >> filePass)
        {
            if(fileUser == username &&
               filePass == password)
            {
                cout << "LOGIN SUCCESSFUL!\n";
                cout << "WELCOME "
                     << username << endl;

                file.close();
                return;
            }
        }

        cout << "INVALID CREDENTIALS!\n";

        file.close();
    }
};

int main()
{
    User u;

    int choice;

    do
    {
        cout << "\n====================\n";
        cout << "   LOGIN SYSTEM\n";
        cout << "====================\n";

        cout << "1. Register\n";
        cout << "2. Login\n";
        cout << "3. Exit\n";

        cout << "Enter Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                u.registerUser();
                break;

            case 2:
                u.loginUser();
                break;

            case 3:
                cout << "Exiting...\n";
                break;

            default:
                cout << "Invalid Choice!\n";
        }

    } while(choice != 3);

    return 0;
}