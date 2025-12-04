#include <iostream>
using namespace std;
int main() {
char n;
    cin>>n;
    try {
        if (n!='+'&&n!='-'&&n!='*'&&n!='/') {
            throw 0;
        }
        cout<<"Operator OK"<<endl;
    }
    catch (int e) {
        cout<<e<<endl;
    }
    return 0;
}