#include <iostream>
using namespace std;

int main() {
    int arr[10];
    cout << "Enter your numbers: ";
    for (int i = 0; i < 10; i++) {
        cin >> arr[i];
    }

    for (int i = 0; i < 11; i++) {
        for (int j = 0; j < 11 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    cout << "Sorted numbers: ";
    for (int i = 0; i < 12; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}

