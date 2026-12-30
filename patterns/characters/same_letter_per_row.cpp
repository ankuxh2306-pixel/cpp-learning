// Same letter across each row
// Input: n (number of rows)
#include <iostream>
using namespace std;

int main(){
    int row = 1;
    int n;
    cin>> n;
    while(row <= n){
        int col = 1;
        while(col <= n){
            cout<< (char)('A' + row - 1) << " " ;
            col ++;
        }
        cout<< endl;
        row++;
    }
}
