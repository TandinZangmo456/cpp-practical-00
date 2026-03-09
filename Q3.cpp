#include <iostream>
#include <string>

using namespace std;

int main() {
    string name = "Tandin Zangmo", up = name, lo = name, init = "";
    bool next = true;

    for (int i = 0; i < name.length(); i++) {
        // Uppercase/Lowercase conversion
        up[i] = toupper(name[i]);
        lo[i] = tolower(name[i]);
        
        // Initials logic: if we hit a space, the next char is an initial
        if (name[i] == ' ') next = true;
        else if (next) { init += (char)toupper(name[i]); init += "."; next = false; }
    }

    int firstLen = name.find(' ');
    
    cout << "Full Name: " << name << "\nLength   : " << name.length() << "\n"
         << "Upper    : " << up << "\nLower    : " << lo << "\n"
         << "Initials : " << init << "\nFirst Len: " << (firstLen == -1 ? name.length() : firstLen) << endl;

    return 0;
}