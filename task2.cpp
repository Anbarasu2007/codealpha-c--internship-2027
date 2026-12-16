#include <iostream>
#include <fstream>
#include <string>
using namespace std;
void registerUser()
{
    string username, password, u, p;
    cout << "\nEnter Username: ";
    cin >> username;
    cout << "Enter Password: ";
    cin >> password;
    if (username == "" || password == "")
    {
        cout << "Username and Password cannot be empty!\n";
        return;
    }
    ifstream file("users.txt");
    while (file >> u >> p)
    {
        if (u == username)
        {
            cout << "Username already exists!\n";
            file.close();
            return;
        }
    }
    file.close();
    ofstream outfile("users.txt", ios::app);
    outfile << username << " " << password << endl;
    outfile.close();
    cout << "Registration Successful!\n";
}
void loginUser()
{
    string username, password, u, p;
    bool found = false;
    cout << "\nEnter Username: ";
    cin >> username;
    cout << "Enter Password: ";
    cin >> password;
    ifstream file("users.txt");
    while (file >> u >> p)
    {
        if (u == username && p == password)
        {
            found = true;
            break;
        }
    }
    file.close();
    if (found)
    {
        cout << "Login Successful! Welcome " << username << endl;
    }
    else
    {
        cout << "Invalid Username or Password!\n";
    }
}

int main()
{
    int choice;
    do
    {
        cout << "\n===== LOGIN AND REGISTRATION SYSTEM =====\n";
        cout << "1. Register\n";
        cout << "2. Login\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice)
        {
            case 1:
                registerUser();
                break;
            case 2:
                loginUser();
                break;
            case 3:
                cout << "Thank You!\n";
                break;
            default:
                cout << "Invalid Choice! Try Again.\n";
        }
    } while (choice != 3);
    return 0;
}