#include <iostream>
#include <string>

using namespace std;

int main() {
    string name = "Tandin Zangmo";
    int sn = 2230305;
    int sum = 0, temp = sn;

    cout << "Name: " << name << "\nStudent No: " << sn << endl;

    while (temp > 0) { sum += temp % 10; temp /= 10; }

    cout << "Digit Sum: " << sum << endl;
    cout << "Parity   : " << (sn % 2 == 0 ? "Even" : "Odd") << endl;
    cout << "Mod 7    : " << sn % 7 << endl;
    cout << "Triple   : " << (long long)sn * 3 << endl;

    return 0;
}