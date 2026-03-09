#include <iostream>
using namespace std;

int main() {
    int studentNumber = 2230305; 
    
    cout << "Student Number : " << studentNumber << '\n';

    int temp = studentNumber;
    if (temp < 0) temp = -temp;
    int digitSum = 0;
    if (temp == 0) digitSum = 0;
    while (temp > 0) {
        digitSum += temp % 10;
        temp /= 10;
    }
    cout << "Digit Sum : " << digitSum << '\n';

    cout << "Odd / Even : " << (studentNumber % 2 == 0 ? "Even" : "Odd") << '\n';
    cout << "Remainder (% 7) : " << (studentNumber % 7) << '\n';
    cout << "Multiplied by 3 : " << (static_cast<long long>(studentNumber) * 3) << '\n';

    return 0;
}