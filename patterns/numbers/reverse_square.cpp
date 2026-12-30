// Each row counts down from n to 1
// Input: n (number of rows)
#include <iostream>
using namespace std;

int main(){
    int row = 1 ;
    int n;
    cin>> n;
    while(row <= n){
        int col = 1;
        while(col <= n){
            cout<< n - col +1 ;
            col += 1;
        }
        cout<<  endl;
        row += 1;
    }
}
