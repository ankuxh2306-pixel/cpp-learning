// Floyd's triangle
// Input: n (number of rows)
#include <iostream>
using namespace std;

int main(){
    int row = 1, toprint = 1;
    int n;
    cin>> n;
    while(row <= n){
        int j = 1;
        while(j<= row){
            cout<< toprint << " ";
            toprint ++;
            j ++;
        }
        cout<< endl;
        row ++;
    }
}
