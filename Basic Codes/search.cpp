//Linear search using the function
#include <iostream>
using namespace std;

void linearSearch(int a[], int size, int t) {
    bool flag = false;

    for (int i = 0; i < size; i++) {
        if (a[i] == t) {
            flag = true;
            cout << "Element found at index " << i << endl;
            break;
        }
    }

    if (flag == false) {
        cout << "Target not found" << endl;
    }
}

int main() {
    int size;

    cout << "Enter number of elements: ";
    cin >> size;

    int a[size];

    cout << "Enter array elements: ";
    for (int i = 0; i < size; i++) {
        cin >> a[i];
    }

    int t;
    cout << "Enter element to search: ";
    cin >> t;

    linearSearch(a, size, t);

    return 0;
}