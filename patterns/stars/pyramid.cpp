// Centred pyramid of stars
// Input: n (number of rows)
#include <iostream>
using namespace std;

int main(){
    int row = 1;
    int n;
    cin>> n;
    while(row <= n){
        int space = 1;
        while(space <= n-row){
            cout << " ";
            space++;
        }
        int j = 1;
        while(j <= row){
            cout<< "*" << " ";
            j++;
        }
        cout<< endl;
        row++;
    }
}
