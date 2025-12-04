#include <iostream>
using namespace std;
int main() {
int n;
    cin>>n;
    try {
        if (n<1 || n>12) {
            throw "Invalid month";
        }
        cout<<"OK"<<endl;
    }
    catch (char const* msg) {
        cout<<msg<<endl;
    }
    return 0;
}