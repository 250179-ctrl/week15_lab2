#include <iostream>
#include <fstream>
using namespace std;
bool isLetter(char ch) {
    return (ch>='a'&& ch<='z')||((ch<='Z'&&ch>='A'));
}
int main() {
    ifstream fin("text.txt");
    char ch;
    int count=0;
    while (fin.get(ch)) {
        if (isLetter(ch)) {
            count++;
        }
    }
    cout<<count<<endl;
    fin.close();
    return 0;

}