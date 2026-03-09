#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

int main() {
    string name = "Tenzin Wangchuk";
    int sn = 20240101, marks[] = {85, 72, 90, 65, 78}, n = 5;
    int hi = marks[0], lo = marks[0], above = 0;
    double sum = 0;

    cout << "Student: " << name << " | No: " << sn << "\n------------------------------------------\nIndex\tMark\tBar\n";

    for (int i = 0; i < n; i++) {
        cout << "[" << i << "]\t" << marks[i] << "\t" << string(marks[i]/10, '*') << "\n";
        sum += marks[i];
        if (marks[i] > hi) hi = marks[i];
        if (marks[i] < lo) lo = marks[i];
    }

    double avg = sum / n;
    for (int m : marks) if (m > avg) above++;

    cout << "------------------------------------------\nHighest: " << hi << "\nLowest : " << lo 
         << fixed << setprecision(2) << "\nAverage: " << avg << "\nAbove Average: " << above << " mark(s)\n";

    return 0;
}