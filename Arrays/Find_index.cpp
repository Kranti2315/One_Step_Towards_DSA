#include <iostream>
using namespace std;

int main()
{
    int arr[] = {10, 20, 30, 40, 50};
    int size = 5;
    int num;
    int index = -1;

    cout << "Enter the number to search: ";
    cin >> num;

    for (int i = 0; i < size; i++)
    {
        if (arr[i] == num)
        {
            index = i;
            break;
        }
    }

    if (index != -1)
    {
        cout << "Element found at index: " << index;
    }
    else
    {
        cout << "Element not found!";
    }

    return 0;
}
