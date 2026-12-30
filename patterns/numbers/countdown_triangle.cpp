// Triangle counting down from n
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
            cout<< n - col + 1 << " ";
            col += 1;
        }
        cout<<  endl;
        row += 1;
    }
}
