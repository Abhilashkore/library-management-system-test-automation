#ifndef LIBRARY_H
#define LIBRARY_H

#include <vector>
#include <string>

struct User {
    std::string name;
    std::string regNo;
};

class Library {
public:
    std::vector<User> users;

    static bool isValidNumber(const std::string& str);
    User* findUser(const std::string& regNo);
    void addUser(std::string name, std::string regNo);
};

#endif
