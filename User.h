#ifndef USER_H
#define USER_H

#include <iostream>
#include <string>
using namespace std;

class User {
private:
    string username;
    string password;

    bool fileExists(const string& filename) const;

public:
    User();
    User(string u, string p);

    bool registerUser();
    bool loginUser();
};

#endif
