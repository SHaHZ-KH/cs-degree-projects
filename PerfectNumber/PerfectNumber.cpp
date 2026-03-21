#include <iostream>
using namespace std;
int SumOfDivisor(const int &n); // pass value by reference and const is used for constant
int main()
{
    int num;
    cout << "Enter a Positive number to check it's a Perfect number or not: ";
    cin >> num;
    // checking the number
    if (SumOfDivisor(num) == num)
        cout << num << " is a Perfect number.";
    else
        cout << num << " is not a Perfect number.";
    return 0;
}
int SumOfDivisor(const int &n)
{
    int sumofdivisors = 1; // sumofdivisors=1 because 1 is a common divisor for all positive numbers and to reduce an iteration
    //   when sumofdivisors=1 => 6=1+2+3
    //   when sumofdivisors=0 => 6=2+3
    for (int i = 2; i <= n / 2; i++)
    {
        if (n % i == 0)
        {
            sumofdivisors += i;
        }
    }
    return sumofdivisors;
}