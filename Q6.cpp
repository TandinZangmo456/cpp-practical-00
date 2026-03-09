#include <iostream>
#include <string>

using namespace std;

int main() {
    string first = "Tandin", full = "Tandin Zangmo";
    int sn = 2230305, last = sn % 10;

    cout << "Name (" << first.length() << " times):\n";
    for (int i = 0; i < first.length(); i++) cout << first << "\n";

    cout << "--------------------\nTriangle (H=" << full.length() << "):\n";
    for (int i = 1; i <= full.length(); i++) 
        cout << string(i, '*') << "\n"; 

    cout << "--------------------\nTable for " << last << ":\n";
    for (int i = 1; i <= 10; i++) 
        cout << last << " x " << i << " = " << (last * i) << "\n";

    return 0;
}