#include <iostream>
using namespace std;
int main() {
string word ;
cout << " Enter a word: ";
cin >> word;
for ( int i = 0; i < word.length(); i++)
{
   if ( word[i] == 'Z')
   {   
    word[i] = 'A';
   }
   else if ( word[i] == 'z')
   {
    word[i] = 'a';
   }
   else{
    word[i] = word[i]+1;
   }
    
}
cout << "Shifted string = " << word;
return 0;
}