#include <iostream>
using namespace std;
int main(){
    int num,x,sum;
    sum = 0;
    cout << "Enter a positive integer: ";
    cin >> num;
    if(num <= 0){
        cout<< "Error!,enter positive integer: ";
    }
    for(int i = 1;i < num;i++){
        if(num % i == 0){
            sum = sum + i;
        }
    }
   
    if (sum == num){
        cout << num << " is a perfect number";
    }
    else{
        cout << num <<" is not a perfect number";
    }





    return 0;
}