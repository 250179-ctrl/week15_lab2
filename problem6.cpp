#include <iostream>
#include <fstream>
using namespace std;
int main() {
ifstream fin("input.txt");
    ofstream fout("big.txt");
    int n;
    while (fin>>n)
{
    if (n>100) {
        fout<<n<<" ";
    }
}
    fin.close();
    fout.close();
    return 0;
}