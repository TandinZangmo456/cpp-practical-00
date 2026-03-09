#include <iostream>
#include <string>

using namespace std;

int main() {
    string name = "Tandin Zangmo";
    int sn = 2230305, m;

    cout << "Enter mark: ";
    if (!(cin >> m) || m < 0 || m > 100) 
        return cout << "------------------\nError: Invalid mark.\n------------------\n", 0;

    string g = (m >= 75) ? "Distinction" : (m >= 60) ? "Merit" : (m >= 40) ? "Pass" : "Fail";

    cout << "----------------------------------------\n"
         << "Student : " << name << " (" << sn << ")\n"
         << "Mark    : " << m << "\nGrade   : " << g << "\n"
         << "Result  : " << (g != "Fail" ? "Congratulations, " + name + "! You passed." 
                                        : "Sorry, " + name + ". You failed.") 
         << "\n----------------------------------------" << endl;

    return 0;
}