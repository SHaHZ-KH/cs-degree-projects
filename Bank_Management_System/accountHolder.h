#ifndef ACCOUNTHOLDER_H
#define ACCOUNTHOLDER_H
#include "Person.h"

class accountHolder : public Person
{
protected:
    double balance;

public:
    accountHolder(int phoneNumber, std::string name, std::string address, std::string password, double balance);
    void depositMoney();
    void withdrawMoney();
    void CheckBalance();
};
#endif