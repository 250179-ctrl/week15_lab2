#include <iostream>
using namespace std;
int main() {
int n;
    cout<<"enter the size: ";
    cin>>n;
    try {
            if (n<0) {
                throw " Invalid size";
            }
        int arr[n];
        for (int i = 0; i < n; i++) {
            arr[i]=0;
        }
        cout<<arr[n-1]<<endl;
    }
    catch(char const* msg) {
        cout<<msg;
    }
    return 0;
}