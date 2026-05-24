#ifndef ADMIN_H
#define ADMIN_H
#include "Person.h"

class Admin : public Person
{
public:
    Admin(int phoneNumber, std::string name, std::string address, std::string password);
    void createNewAccount();
    void deleteAccount();
    void updateAccount();
    void veiwAccounts();
    void veiwTransactionHistory();
};
#endif