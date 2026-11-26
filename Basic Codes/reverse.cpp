//reverse the order of the array element with out reverse function
#include <iostream>
using namespace std;

int main()
{
    int a[20], size, temp;

    cout << "Enter size of array: ";
    cin >> size;

    cout << "Enter array elements:\n";
    for(int i = 0; i < size; i++)
    {
        cin >> a[i];
    }

    // Reverse the array
    for(int i = 0; i < size / 2; i++)
    {
        temp = a[i];
        a[i] = a[size - 1 - i];
        a[size - 1 - i] = temp;
    }

    cout << "Reversed array:\n";
    for(int i = 0; i < size; i++)
    {
        cout << a[i] << " ";
    }

    return 0;
}