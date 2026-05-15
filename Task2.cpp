// TASK#02 Registration System
#include<iostream>
#include<fstream>
using namespace std;

int main()
{
    int choice;

    cout<<"1. Register"<<endl;
    cout<<"2. Login"<<endl;

    cout<<"Enter choice: ";
    cin>>choice;

    string username;
    string password;

    if(choice==1)
    {
        cout<<"Enter username: ";
        cin>>username;

        cout<<"Enter password: ";
        cin>>password;

        ofstream file(username + ".txt");

        file<<username<<endl;
        file<<password<<endl;

        file.close();

        cout<<"Registration Successful"<<endl;
    }

    else if(choice==2)
    {
        cout<<"Enter username: ";
        cin>>username;

        cout<<"Enter password: ";
        cin>>password;

        string user;
        string pass;

        ifstream file(username + ".txt");

        getline(file,user);
        getline(file,pass);

        if(user==username && pass==password)
        {
            cout<<"Login Successful"<<endl;
        }
        else
        {
            cout<<"Wrong Username or Password"<<endl;
        }

        file.close();
    }

    else
    {
        cout<<"Invalid Choice"<<endl;
    }

    return 0;
}