#include <iostream>
using namespace std;

int main()
{
   int arr1[10] = {1, 2, 3, 6, 8, 23, 5, 1, 98, 19};
   int sum = 0;

   for (int i=0; i<=10; i++)
   {
        sum += arr1[i]; 
   }
   cout << sum;
}