
#include <iostream>
using namespace std;

int main()
{
    int arr[3][4] = {
        {1, 5, 9, 11},
        {14, 20, 21, 26},
        {30, 34, 43, 50}
    };

    int target = 66;
    bool found = false;

    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 4; j++)
        {
            if(arr[i][j] == target)
            {
                found = true;
                break;
            }
        }

        if(found)
            break;
    }

    if(found==true)
        cout << "Found";
    else
        cout << "Not Found";

    return 0;
}
