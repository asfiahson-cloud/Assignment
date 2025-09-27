#include <iostream>
using namespace std;
int main(){
    int n;
    cout << "Enter the number: ";
    cin >> n;
    for(int i = 1;i<=n;i++){
        for(int spcs=0; spcs<= (n-i);spcs++){
            cout <<" ";
        }
        for(int j = 1;j<= i+1;j++){
            cout << j;

        }
        for(int j = i;j>=1;j--){
            cout << j;
        }
        cout << endl;
    }   






    return 0;
}