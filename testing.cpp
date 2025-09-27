#include <iostream>
using namespace std;
int main(){
    double n,b,a;
    cout << "Enter the number you want to take square root of(N): ";
    cin >> n;
    if (n < 1){
        b = 1;
        a = n;
    }
    else{
        a = 0;
        b = n;
    }
    double m = ((a + b)/2);
    double fm,fa,fb;
    fm = (m*m) - n;
    fa = (a*a) - n;
    fb = (b*b) - n;
    while(abs(fm) > 0.01){
        if(fa < 0){
            if(fm < 0){
              a = m;
            }
            else{
                b = m;
            }  
            if (fa > 0){
                if(fm > 0){
                    a = m;
                }
            else{
                b = m;
            }
            }
        }   
      
        m = ((a+n)/2);
        fm = (m*m) - n;

    }
    cout << "Your closes root is: "<<m<<endl;


    return 0;
}