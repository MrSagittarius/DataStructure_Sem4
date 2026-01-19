#include <iostream>
using namespace std;

int main()
{
    int odd_number[25];
    for (int i = 0; i < 50; i++)
    {
        if (i%2 != 0)
        {
            odd_number[i] = i;
            cout << "added number was: " << odd_number[i] << endl;
        };

    };
    for (int i = 0; i < 50; i++){
        cout << odd_number[i] << endl;};
}