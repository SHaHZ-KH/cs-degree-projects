#ifndef PERSON_H
#define PERSON_H
#include <string>

class Person
{
protected:
    int accountNumber, phoneNumber;
    std::string name, address, password, filePath;

public:
    Person(int phoneNumber, std::string name, std::string address, std::string password, std::string filePath = "");
};
#endif