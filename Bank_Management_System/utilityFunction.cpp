#include "utilityFunctions.h"
#include <fstream>

int utils::nextaccountNumber()
{
    int nextAccountNumber = 100;
    std::ifstream Read("config.txt");
    Read >> nextAccountNumber;
    Read.close();

    std::ofstream Write("config.txt");
    Write << ++nextAccountNumber;
    Write.close();
    return nextAccountNumber;
}