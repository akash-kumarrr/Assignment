#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;
    
    int a = 0, b = 1;
    
    if (n == 1) {
        cout << "The " << n << "th Fibonacci term is: " << a << endl;
        return 0;
    }
    
    for (int i = 2; i <= n; i++) {
        int temp = a + b;
        a = b;
        b = temp;
    }
    
    cout << "The " << n << "th Fibonacci term is: " << b << endl;
    
    return 0;
}
