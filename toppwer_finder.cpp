#include <iostream>
using namespace std;

int main() {
    int arr[100], n;

    cout << "Enter size (1-100): ";
    cin >> n;
    if (n < 1 || n > 100) {
        cout << "Invalid size";
        return 0;
    }

    cout << "Enter elements: ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    int largest = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > largest)
            largest = arr[i];
    }

    int second = 0;
    bool hasSecond = false;
    for (int i = 0; i < n; i++) {
        // skip the largest, even if it repeats
        if (arr[i] != largest) {
            if (!hasSecond || arr[i] > second) {
                second = arr[i];
                hasSecond = true;
            }
        }
    }

    cout << "Largest: " << largest << endl;
    if (hasSecond)
        cout << "Second largest: " << second << endl;
    else
        cout << "No second largest (all elements are same)" << endl;

    return 0;
}