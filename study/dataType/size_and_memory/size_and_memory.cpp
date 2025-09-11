
#include <iostream>
using namespace std;

int main()
{
    double kilobytes;

    cout << "Enter your kilobytes: ";

    cin >> kilobytes;

    double bytes = kilobytes * 1024;

    cout << "Bytes: " << bytes;

    double bits = bytes * 8;

    cout << "\nBits: " << bits ;

}


