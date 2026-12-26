#include <iostream>
#include <string>
using namespace std;
int main() {
string word = "C++";
for  (int idx = 0; idx<word.length() ; idx = idx+1)
{
    cout << word[idx];
}
return 0;
}