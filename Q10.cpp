#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <numeric>
#include <iomanip>

using namespace std;

class Student {
private:
    string name;
    int studentNumber;
    vector<float> marks;

public:
    Student(string n, int num) : name(n), studentNumber(num) {}

    void addMark(float m) {
        if (m >= 0 && m <= 100) {
            marks.push_back(m);
        }
    }

    float getAverage() {
        if (marks.empty()) return 0;
        float sum = accumulate(marks.begin(), marks.end(), 0.0f);
        return sum / marks.size();
    }

    float getHighest() {
        if (marks.empty()) return 0;
        return *max_element(marks.begin(), marks.end());
    }

    float getLowest() {
        if (marks.empty()) return 0;
        return *min_element(marks.begin(), marks.end());
    }

    void printReport() {
        float avg = getAverage();
        string classification;

        if (avg >= 75) classification = "Distinction";
        else if (avg >= 60) classification = "Merit";
        else if (avg >= 40) classification = "Pass";
        else classification = "Fail";

        cout << "================================================" << endl;
        cout << " ACADEMIC REPORT" << endl;
        cout << "================================================" << endl;
        cout << "Student Name  : " << name << endl;
        cout << "Student No    : " << studentNumber << endl;
        cout << "Marks Entered : " << marks.size() << endl;
        cout << "Marks         : ";
        for (float m : marks) cout << m << " ";
        cout << endl;
        
        cout << fixed << setprecision(2);
        cout << "Average       : " << avg << endl;
        cout << "Highest       : " << getHighest() << endl;
        cout << "Lowest        : " << getLowest() << endl;
        cout << "Classification: " << classification << endl;
        cout << "================================================" << endl;
    }
};

int main() {
    Student myProfile("Tandin Zangmo", 2230305);

    myProfile.addMark(88);
    myProfile.addMark(76);
    myProfile.addMark(91);
    myProfile.addMark(65);
    myProfile.addMark(83);

    myProfile.printReport();

    return 0;
}