// Letters continue across rows (use n up to 5 to stay within A-Z)
// Input: n (number of rows)
#include <iostream>
using namespace std;

int main(){
    int row = 1;
    int n;
    cin>> n;
    char ch = 'A';
    while(row<= n){
        int col = 1;
        while(col <= n){
            cout<< ch << " ";
            ch ++;
            col++;
        }
        cout << endl;
        row ++;
    }
}
