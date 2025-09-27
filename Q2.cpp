#include <iostream>
using namespace std;
int main(){
    int nume1,nume2,deno1,deno2;
    int finalnume,finaldenom;
    string operation;
    cout << "Enter numerator and denominator of first fractions: ";
    cin >> nume1 >> deno1;
    cout << "Enter numerator and denominator of first fractions: ";
    cin >> nume2 >> deno2;
    cout << "Choose operation (+,-,*,/): ";
    cin >> operation;
    if(operation == "+" or operation == "-"){
        if(deno1 != deno2){
            int temp = deno1;
            int result;
            nume1 *= deno2;
            nume2 *= deno1;
            deno1 *= deno2;
            deno2 *= temp;

            if(operation == "+"){
                result = nume1 + nume2;
            }
            else if(operation == "-"){
                result = nume1 - nume2;
            }
            finalnume = result;
            finaldenom = deno1;
        }
    }
    
    if (operation == "*"){
        finalnume = nume1 * nume2;
        finaldenom = deno1 * deno2;
    }

    if (operation == "/"){
        finalnume = nume1 * deno2;
        finaldenom = nume2 * deno1;
    }

    int a = abs(finalnume);
    int b = abs(finaldenom);
    // Efficient gcd                                 // In-efficient gcd:
    while(b!= 0){                                    //  while(a!=b){
        int temp = b;                                //     if(a>b){
        b = a % b;                                   //         a = a-b;
        a = temp;                                    //     }
    }                                                //     else{
    int gcd = a;                                     //         b = b - a;
                                                     //     }
    finalnume /= gcd;                                //  }
    finaldenom /= gcd;

    cout <<"Result: "<< finalnume <<"/"<< finaldenom;


    








    return 0;
}