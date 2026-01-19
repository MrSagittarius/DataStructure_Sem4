#include <iostream>
#include <math.h>
using namespace std;

int main()
{
    int arr1[5] = {5, 7, 3, 11, 15};
    int arr2[5];
    
    for (int i = 0; i < 5; i++)
    {
        arr2[i] = pow(arr1[i], 2);
        cout << arr2[i] << endl;
    };

}