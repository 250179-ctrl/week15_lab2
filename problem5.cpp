#include <iostream>
#include<fstream>
using namespace std;
int main() {
ifstream fin("words.txt");
    int count=0;
    string s;
    while(fin>>s) {
        if (s[0]=='a' || s[0]=='o'|| s[0]=='e' || s[0]=='u'|| s[0]=='i') {
            count++;
        }
    }
    cout<<count<<endl;
    fin.close();
    return 0;
}