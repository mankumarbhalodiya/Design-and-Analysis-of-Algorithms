//write a programme to implement to array element on user choice user will provide direction and number of time rotation needed
#include <iostream>
using namespace std;

int main()
{
    int arr[20], n, r, temp;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter array elements:\n";
    for(int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    cout << "Enter number of left rotations: ";
    cin >> r;

    while(r > 0)
    {
        temp = arr[0];

        for(int i = 0; i < n - 1; i++)
        {
            arr[i] = arr[i + 1];
        }

        arr[n - 1] = temp;

        r--;
    }

    cout << "Array after left rotation:\n";
    for(int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}