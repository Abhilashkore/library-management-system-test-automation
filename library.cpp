#include "library.h"
#include <algorithm>
#include <cctype>
#include <iostream>

using namespace std;

bool Library::isValidNumber(const string& str) {
    return !str.empty() && all_of(str.begin(), str.end(), ::isdigit);
}

User* Library::findUser(const string& regNo) {
    for (auto& user : users)
        if (user.regNo == regNo)
            return &user;
    return nullptr;
}

void Library::addUser(string name, string regNo) {
    if (!isValidNumber(regNo)) {
        cout << "Invalid Registration Number\n";
        return;
    }
    users.push_back({name, regNo});
}
