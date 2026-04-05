// User.h
#ifndef USER_H
#define USER_H

#include <string>

class User {
private:
    int id;
    std::string email;
    std::string name;

public:
    User(int id, const std::string& email, const std::string& name);
    int getId() const;
    std::string getEmail() const;
};

#endif