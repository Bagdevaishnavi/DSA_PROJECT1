#include <iostream>
using namespace std;

int main() {
    int arr[100], even[100], odd[100];
    int n, e = 0, o = 0;

    cout << "Enter size (1-100): ";
    cin >> n;
    if (n < 1 || n > 100) {
        cout << "Invalid size";
        return 0;
    }

    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];

        if (arr[i] % 2 == 0)
            even[e++] = arr[i];
        else
            odd[o++] = arr[i];
    }

    // even numbers: ascending
    for (int i = 0; i < e - 1; i++) {
        for (int j = 0; j < e - 1 - i; j++) {
            if (even[j] > even[j + 1]) {
                int temp = even[j];
                even[j] = even[j + 1];
                even[j + 1] = temp;
            }
        }
    }

    // odd numbers: descending
    for (int i = 0; i < o - 1; i++) {
        for (int j = 0; j < o - 1 - i; j++) {
            if (odd[j] < odd[j + 1]) {
                int temp = odd[j];
                odd[j] = odd[j + 1];
                odd[j + 1] = temp;
            }
        }
    }

    // merge: first even, then odd
    for (int i = 0; i < e; i++)
        arr[i] = even[i];
    for (int i = 0; i < o; i++)
        arr[e + i] = odd[i];

    cout << "Result: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;

    return 0;
}