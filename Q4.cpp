#include <iostream>
#include <string>
#include <chrono>
#include <ctime>

int main() {
    std::string name;
    std::string studentNo;
    int age;

    std::cout << "Enter your name : ";
    std::getline(std::cin, name);

    std::cout << "Enter student number : ";
    std::getline(std::cin, studentNo);

    std::cout << "Enter your age : ";
    if (!(std::cin >> age)) return 0;

    auto now = std::chrono::system_clock::now();
    std::time_t t = std::chrono::system_clock::to_time_t(now);
    std::tm* lt = std::localtime(&t);
    int currentYear = lt->tm_year + 1900;

    int yearOfBirth = currentYear - age;
    int yearAt100 = yearOfBirth + 100;

    std::cout << "Summary\n";
    std::cout << "Name : " << name << "\n";
    std::cout << "Student No : " << studentNo << "\n";
    std::cout << "Year of Birth : " << yearOfBirth << "\n";
    std::cout << "Year at Age 100: " << yearAt100 << "\n";

    return 0;
}