#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the size of array: ";
    cin >> n;
    
    int arr[n];
    cout << "Enter the elements:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    int search;
    cout << "Enter element to search: ";
    cin >> search;
    
    for (int i = 0; i < n; i++) {
        if (arr[i] == search) {
            cout << "Element found at index " << i << endl;
            return 0;
        }
    }
    
    cout << "Element not found." << endl;
    
    return 0;
}
