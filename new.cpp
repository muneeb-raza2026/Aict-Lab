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
for ( int j = 0 ; j < n ; j++ )
{
    cout << " " << arrray[j];
    
}
return 0;
}