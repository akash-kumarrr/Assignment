#include <iostream>
using namespace std;

int main() {
    int start, end;
    cout << "Enter the range (start and end): ";
    cin >> start >> end;
    
    cout << "Prime numbers between " << start << " and " << end << ":" << endl;
    
    for (int n = start; n <= end; n++) {
        if (n < 2) continue;
        
        bool isPrime = true;
        for (int i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                isPrime = false;
                break;
            }
        }
        
        if (isPrime) {
            cout << n << " ";
        }
    }
    cout << endl;
    
    return 0;
}
