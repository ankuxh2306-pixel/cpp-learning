// Each row starts from its row number
// Input: n (number of rows)
#include <iostream>
using namespace std;

int main(){
    int row = 1, n, toprint = 1;
    cin >> n;
    while(row <= n){
        int col = 1;
        toprint = row;
        while (col <= row){
            cout << toprint << " ";
            toprint ++;
            col++;
        }
        cout << endl;
        row ++;
    }
}
