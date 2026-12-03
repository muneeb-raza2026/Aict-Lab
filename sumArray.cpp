#include <iostream>
using namespace std;
int main() {
int n;
cout << " Enter the size of array buddy ! : ";
cin >> n;
int arrray[n];
for ( int i = 0 ; i < n ; i++ )
{
    cout << " Enter the number at " << i << " place : ";
    cin >> arrray[i];
}
int sum = 0 ; 
for ( int j = 0 ; j < n ; j++ )
{
   sum = sum + arrray[j];
    
}
cout << " Sum = " << sum ; 
return 0;
}