// Each row prints A, B, C...
// Input: n (number of rows)
#include <iostream>
using namespace std;

int main(){
    int row = 1;
    int n;
    cin>> n;
    while(row <= n){
        int col = 1;
        char ch = 'A';
        while(col <= n){
            cout<< ch << " " ;
            ch ++;
            col ++;
        }
        cout<< endl;
        row++;
    }
}
