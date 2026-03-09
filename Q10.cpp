#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <numeric>
#include <iomanip>

using namespace std;

class Student {
private:
    // Encapsulated data - not accessible outside the class
    string name;
    int studentNumber;
    vector<float> marks;

public:
    // Parameterized Constructor
    Student(string n, int num) : name(n), studentNumber(num) {}

    // Method to add a mark
    void addMark(float m) {
        if (m >= 0 && m <= 100) {
            marks.push_back(m);
        }
    }

    // Calculate Average
    float getAverage() {
        if (marks.empty()) return 0;
        float sum = accumulate(marks.begin(), marks.end(), 0.0f);
        return sum / marks.size();
    }

    // Find Highest Mark
    float getHighest() {
        if (marks.empty()) return 0;
        return *max_element(marks.begin(), marks.end());
    }

    // Find Lowest Mark
    float getLowest() {
        if (marks.empty()) return 0;
        return *min_element(marks.begin(), marks.end());
    }

    // Main reporting method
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
    // Instantiate the class (Create an object)
    Student myProfile("Tenzin Wangchuk", 20240101);

    // Add 5 marks
    myProfile.addMark(88);
    myProfile.addMark(76);
    myProfile.addMark(91);
    myProfile.addMark(65);
    myProfile.addMark(83);

    // Generate the report
    myProfile.printReport();

    return 0;
}