// Square of stars
// Input: n (number of rows)
#include <iostream>
using namespace std;

int main(){
    int row = 1;
    int n;
    cin>> n;
    while(row <= n){
        int j = 1;
        while( j <= n){
            cout<< "*" ;
            j += 1;
        }
        cout << endl;
        row += 1;
    }
}
