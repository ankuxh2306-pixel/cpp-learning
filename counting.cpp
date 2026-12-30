#include<iostream>
using namespace std;
void num_counting(int num){
    for(int i = 1; i<= num; i++){
        cout<< i << " ";

    }
    cout << endl;
}
int main(){
    int n;
    cin>> n;
    num_counting(n);

}