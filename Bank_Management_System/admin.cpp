#include "Admin.h"
#include "utilityFunctions.h"
// Admin's Constructor
Admin::Admin(int phoneNumber, std::string name, std::string address, std::string password) : Person(phoneNumber, name, address, password, "AdminsInfo.txt") {}
// Create's new accounts
void Admin::createNewAccount()
{
}