#include <iostream>
#include "clsUtility.h"
using namespace std;

int main()
{
    
    clsUtility::Srand();

    int x = clsUtility::ReadPositiveNumber("Enter a positive number: ");
    cout << "You entered: " << x << endl;

    int num = 1234;
    cout << "Original Number: " << num << endl;
    num = clsUtility::ReverseNumber(num);
    cout << "Reversed Number: " << num << endl;

    cout << "Random number between 1 and 100: "
        << clsUtility::RandomNumbers(1, 100) << endl;

    string msg = "Secret";
    string enc = clsUtility::EncryptText(msg, 2);
    string dec = clsUtility::DescryptText(enc, 2);
    cout << "Original: " << msg << endl;
    cout << "Encrypted: " << enc << endl;
    cout << "Decrypted: " << dec << endl;

    int a = 5, b = 10;
    clsUtility::Swap(a, b);
    cout << "After Swap -> a: " << a << ", b: " << b << endl;

    string s1 = "Cat", s2 = "Dog";
    clsUtility::Swap(s1, s2);
    cout << "After Swap -> s1: " << s1 << ", s2: " << s2 << endl;

    clsDate d1( 1, 1, 2024), d2(31, 12, 2025);

    clsUtility::Swap(d1, d2);

    cout << "After Swap Dates -> \nd1: ";
    d1.Print();

    cout << "d2: ";
    d2.Print();

    cout << "Start" << clsUtility::Tabs(4) << "End" << endl;
}