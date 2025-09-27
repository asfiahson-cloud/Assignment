#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double n, b, a;
    cout << "Enter the number you want to take square root of (N): ";
    cin >> n;

    if (n < 1) {
        a = n;
        b = 1;
    } else {
        a = 0;
        b = n;
    }

    double m = (a + b) / 2;   
    double fm = (m * m) - n;

    while (fabs(fm) > 0.01) { 
        if (fm < 0) {
            a = m; 
        } else {
            b = m; 
        }
        m = (a + b) / 2; 
        fm = (m * m) - n;
    }

    cout << "Your closest root is: " << m << endl;
    return 0;
}
