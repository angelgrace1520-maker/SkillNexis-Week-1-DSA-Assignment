//Aim: To search for an element in an array using Linear Search.
#include <iostream>
using namespace std;

int main() {
    int n, key;
    int a[100];

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    cout << "Enter element to search: ";
    cin >> key;

    int found = -1;

    for (int i = 0; i < n; i++) {
        if (a[i] == key) {
            found = i;
            break;
        }
    }

    if (found != -1) {
        cout << "Element found at position " << found + 1;
    } else {
        cout << "Element not found";
    }

    return 0;
}
