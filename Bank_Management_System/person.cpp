#include "Person.h"
#include "utilityFunctions.h"
Person::Person(int phoneNumber, std::string name, std::string address, std::string password, std::string filePath) : accountNumber(utils::nextaccountNumber()), phoneNumber(phoneNumber), name(name), address(address), password(password), filePath(filePath) {}
