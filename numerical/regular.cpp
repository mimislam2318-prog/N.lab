#include <iostream>
#include <cmath>
using namespace std;

double c;
double func(double p) {
    return p*p*p - p*p + 2;
}


void regulaFalsi(double a, double b) {
    if (func(a) * func(b) >= 0) {
        cout << "Enter correct initial values a and b\n";
        return;
    }

    c = a;
    while (true) {

        c = (a*func(b) - b*func(a)) / (func(b) - func(a));
        if (func(c) == 0 || fabs(func(c)) < 0.001) {
            break;
        }
        else if (func(c) * func(a) < 0) {
            b = c;
        } else {
            a = c;
        }
    }

    cout << "The value of root is: " << c << endl;
}
int main(){
    cout << "Name :Radia Akther mim" << endl;
    cout << "ID   : 1490" << endl;

    double a = -200, b = 300;
    regulaFalsi(a, b);

    return 0;
}
