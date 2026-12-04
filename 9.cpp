#include <iostream>
using namespace std;

int main()
{
    int arr[10];
    int n;

    cout << "Enter number of elements (max 10): ";
    cin >> n;

    if (n > 10 || n < 1)
    {
        cout << "Invalid number of elements.";
        return 0;
    }

    for (int i = 0; i < n; i++)
    {
        cout << "Enter value at index " << i << ": ";
        cin >> arr[i];
    }

    cout << "Array values are: ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    cout << endl;
    return 0;
}