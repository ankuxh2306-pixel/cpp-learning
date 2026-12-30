// Triangle that repeats the row number
// Input: n (number of rows)
#include <iostream>
using namespace std;

int main(){
    int row = 1 ;
    int n;
    cin>> n;
    while(row <= n){
        int col = 1;
        while(col <= row){
            cout<< row;
            col += 1;
        }
        cout<<  endl;
        row += 1;
    }
}
