#include <iostream>
using namespace std;

int main() {
    int arr[10], key;
    cout << "Enter the numbers: ";
    for (int i = 0; i < 10; i++) {
        cin >> arr[i];
    }

    cout << "Enter number to search: ";
    cin >> key;

    bool found = false;
    for (int i = 0; i < 10; i++) {
        if (arr[i] == key) {
            cout << "Number found at index " << i << endl;
            found = true;
            break;
        }
    }

    if (!found)
        cout << "Number not found in array." << endl;

    return 0;
}


