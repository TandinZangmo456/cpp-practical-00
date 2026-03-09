#include <iostream>
#include <string>

using namespace std;

int main() {
    string name = "Tandin Zangmo";
    int sn = 2230305, mark;

    cout << "Enter mark: ";
    if (!(cin >> mark) || mark < 0 || mark > 100) {
        return cout << "Invalid mark (0-100 only).", 0;
    }

    string g = (mark >= 75) ? "Distinction" : 
               (mark >= 60) ? "Merit" : 
               (mark >= 40) ? "Pass" : "Fail";

    cout << "Student : " << name << " (" << sn << ")\n";
    cout << "Mark    : " << mark << "\nGrade   : " << g << "\n";
    cout << "Result  : " << (g != "Fail" ? "Passed" : "Failed") << "\n";

    return 0;
}