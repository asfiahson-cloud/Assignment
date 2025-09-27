#include <iostream>
using namespace std;
int main(){
    int amount;
    string ones[] = {"","one","two","three","four","five","six","seven","eight","nine","ten","eleven","twelve","thirteen","fourteen","fifteen","sixteen","seventeen","eighteen","nineteen"};
    string tens[] ={"","","twenty","thirty","forty","fifty","sixty","seventy","eighty","ninety"};

    cout << "Enter the amount you want to enter: ";
    cin >> amount;
    if(amount < -999999 || amount > 999999){
        cout << "Enter valid amount!";

    }
    else if (amount == 0){
        cout << "In words: Zero";
        return 0;
    }
    cout << "In words: ";
    if (amount < 0){
        cout << " Negative ";
        amount = -amount;

    }
    int thousands = amount / 1000;
    int hundreds = amount % 1000;
    if (thousands > 0){
        int h = thousands / 100; // Hundreds Part
        int t = (thousands % 100) / 10; //Tens part
        int o = (thousands % 10); // ones part
        if(h > 0){
            cout << ones[h] << " hundred";
            if(t!=0 || o!= 0){
                cout <<" ";
            }

        }
        if (t == 1){
            cout << ones[10 + o];

        }
        else{
            if(t > 1){
                cout << tens[t];
                if (o > 0){
                    cout << " "<< ones[o];
                }
            }
            else if(o > 0){
                cout << ones[o];
            }
        }
        cout << " thousand";
        if(hundreds > 0){
            cout << " ";
        }
    } 
    
    int h = hundreds / 100;
    int t = (hundreds % 100) / 10;
    int o = (hundreds % 10);
    
    if (h > 0){
        cout << ones[h] << " hundred";
        if (t!=0 || o != 0){
            cout << " ";
        }
    }
    if (t == 1){
        cout << ones[10 + o];

    }
    else{
        if (t > 1){
            cout << tens[t];
            if(o > 0){
                cout << " " << ones[o];

            }
            
        }
        else if(o > 0){
                cout << ones[o];
            }   
    }


    




    



    cout << endl;
    return 0;
}