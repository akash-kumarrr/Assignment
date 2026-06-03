#include <iostream>
using namespace std;

int main() {
    int n, temp, reversed = 0;
    cout << "Enter a number: ";
    cin >> n;
    
    temp = n;
    while (temp > 0) {
        reversed = reversed * 10 + temp % 10;
        temp /= 10;
    }
    
    if (n == reversed) {
        cout << n << " is a palindrome." << endl;
    } else {
        cout << n << " is not a palindrome." << endl;
    }
    
    return 0;
}
