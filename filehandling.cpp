#include <iostream>
#include <fstream>
using namespace std;
int main() {
string line = "Ma'm nimra is a good instructor";
fstream newFile;
newFile.open("myfile.txt", ios::out);
newFile << line;
newFile.close();
return 0;
}