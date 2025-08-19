#include<iostream>
using namespace std;

double c;
double func(double p){
    return p*p*p - p*p + 2;
}
void bisection(double a,double b){
    if (func(a) * func(b) >= 0){
        cout << "Enter your correct value a and b\n";
        return;
    }
    c = a;
    while((b - a) >= 0.001){
        c = (a + b) / 2;
        if(func(c) == 0){
            break;
        }
        else if(func(c) * func(a) < 0){
            b = c;
        }
        else{
            a = c;
        }
    }
    cout << "The value of root is: " << c << endl;
}
int main(){
    cout << "Name : Radia Akther Mim" << endl;
    cout << "ID   : 1490" << endl;

    double a = -200, b = 300;
    bisection(a, b);
    return 0;
}
