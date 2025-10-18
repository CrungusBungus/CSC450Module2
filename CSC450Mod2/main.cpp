#include <iostream>

using namespace std;

int main() {
    for (int i = 1; i <= 3; i++) {
        string s1, s2;
        cout << "Enter the first string" << endl;
        getline(cin, s1);
        cout << "Enter the second string" << endl;
        getline(cin, s2);
        cout << "Final String " << i << ": " << s1 << s2 << endl;
    }
    return 0;
}