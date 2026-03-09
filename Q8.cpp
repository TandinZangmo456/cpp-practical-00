#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

// Returns sum of digits
int digitSum(int n, int s = 0) {
    for (; n > 0; n /= 10) s += n % 10;
    return s;
}

// Returns true if prime
bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++) if (n % i == 0) return false;
    return true;
}

// Returns vowel count
int countVowels(string s, int c = 0) {
    for (char x : s) if (string("aeiouAEIOU").find(x) != string::npos) c++;
    return c;
}

// Returns reversed string
string revStr(string s) {
    reverse(s.begin(), s.end());
    return s;
}

int main() {
    string name = "Tenzin Wangchuk";
    int sn = 20240101;

    cout << "========================================\n Results for " << name << " (" << sn << ")\n========================================\n"
         << "digitSum: " << digitSum(sn) << "\n"
         << "isPrime : " << (isPrime(sn) ? "Yes" : "No") << "\n"
         << "vowels  : " << countVowels(name) << "\n"
         << "reverse : " << revStr(name) << "\n========================================" << endl;
    return 0;
}