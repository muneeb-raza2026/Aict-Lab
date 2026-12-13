#include <iostream>
#include <fstream>
using namespace std;
int main() {
  const int size = 5;
string array[size];
for(int i = 0 ; i<size ; i++)
{
    cout<<"Enter name:";
    cin >> array[i];
}
fstream File;
File.open("muneeb.txt", ios::out);
for(int i =0 ; i<size; i++)
{
   File<<array[i];
    File<<"\n";
}
File.close();

File.open("muneeb.txt", ios::in);
int i=0;

while(!=File.eof())
{
   File>>array[i];
    
    cout<<array[i];
    i++;
}
File.close();

return 0;
}