#include<iostream>
using namespace std;

int main(){
    int row = 1 ;
    int n;
    int toprint = 1;
    cin>> n;
    while(row <= n){
        int col = 1;
        while(col <= row){
            cout<< n - col + 1 << " ";
            toprint ++;
            col += 1;
            
        }
        cout<<  endl;
        row += 1;
    }
}