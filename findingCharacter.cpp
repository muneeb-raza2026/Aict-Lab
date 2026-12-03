#include <iostream>
using namespace std;
int main() {
string word;char ch ;
cout << " Enter the word: " ;// muneeb
cin >> word ;
cout << " Enter the character that you want to seach in your word : " ;// word.length()
cin >> ch;
int count = 0 ;
for ( int i = 0 ; word [i] != '\0' ; i++ )
{
  if ( word[i] == ch )
    {
        count ++ ;
        break ;

    }

}
if ( count > 0)
   {
    cout << " Character is found and present in " << word ;
   } 
else
cout << " not found in the " << word ;
return 0;
}