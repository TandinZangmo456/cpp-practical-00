#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>

using namespace std;

int main() {
    vector<int> v;
    int x, sum;
    
    cout << "Enter 6 values: ";
    for (int i = 0; i < 6; i++) { cin >> x; v.push_back(x); }

    sort(v.begin(), v.end());
    sum = accumulate(v.begin(), v.end(), 0);
    double avg = sum / 6.0;

    cout << "Sorted: ";
    for (int n : v) cout << n << " ";
    
    cout << "\nMin: " << v.front() << "\nMax: " << v.back() << "\nSum: " << sum << "\nAvg: " << avg << endl;

    // Remove below average
    v.erase(remove_if(v.begin(), v.end(), [avg](int n) { return n < avg; }), v.end());

    cout << "After removal: ";
    for (int n : v) cout << n << " ";
    return 0;
}