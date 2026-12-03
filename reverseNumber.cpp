#include <iostream>
using namespace std;
int main() {

int n;
size:
cout << " Enter the size of array buddy ! : ";
cin >> n;
if (n<0)
{
    cout << "invalid size"<<endl;
    goto size;
}
int arrray[n];
cout << " Enter n numbers one per line:  " << endl;
for ( int i = 0 ; i < n ; i++ )
{
    
    cin >> arrray[i];
}
cout << "Numbers in reverse order : ";
for (int i =n-1; i >= 0 ; i-- )
{
    cout <<"\t"<<arrray[i];
}

return 0;
}
