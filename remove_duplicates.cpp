#include <iostream>
using namespace std;

int main() {
    int arr[100], unique[100];
    int n, count = 0;

    cout << "Enter size (1-100): ";
    cin >> n;
    if (n < 1 || n > 100) {
        cout << "Invalid size";
        return 0;
    }

    cout << "Enter elements: ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    for (int i = 0; i < n; i++) {
        bool found = false;

        for (int j = 0; j < count; j++) {
            if (arr[i] == unique[j]) {
                found = true;
                break;
            }
        }

        if (!found) {
            unique[count] = arr[i];
            count++;
        }
    }

    cout << "Unique elements: ";
    for (int i = 0; i < count; i++)
        cout << unique[i] << " ";
    cout << endl;

    return 0;
}