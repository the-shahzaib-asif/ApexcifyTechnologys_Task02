#include "User.h"
#include <fstream>


User::User() 
{
    username = "";
    password = "";
}

User::User(string user, string pass) 
{
    username = user;
    password = pass;
}

bool User::fileExists(const string& filename) const
{
    ifstream file(filename.c_str());
    return file.good();
}


bool User::registerUser() 
{
    string filename = username + ".txt";

    if (fileExists(filename)) {
        cout << " Username already exists. Try another!!\n";
        return false;
    }

    ofstream out(filename.c_str());
    if (!out)
    {
        cout << " Error creating user file.\n";
        return false;
    }

    out << username << endl;
    out << password << endl;
    out.close();

    cout << " Registration successful for user: " << username << endl;
    return true;
}


bool User::loginUser() 
{
    string filename = username + ".txt";

    if (!fileExists(filename)) 
    {
        cout << " User not found!!\n";
        return false;
    }

    ifstream in(filename.c_str());
    string storedUser, storedPass;
    getline(in, storedUser);
    getline(in, storedPass);
    in.close();

    if (storedUser == username && storedPass == password) 
    {
        cout << "Login successful! Welcome!, " << username << endl;
        return true;
    }
    else {
        cout << "Invalid username or password....\n";
        return false;
    }
}
