#include<iostream>
#include<cmath>
using namespace std;
double func(double x) {
    return x*x*x - x*x + 2;
}
double derivative(double x) {
    return 3*x*x - 2*x;
}
void newtonRaphson(double x0) {
    double h = func(x0) / derivative(x0);
    while (fabs(h) >= 0.001) {
        h = func(x0) / derivative(x0);
        x0 = x0 - h;
    }
    cout << "The value of root is: " << x0 << endl;
}
int main() {
    cout << "Name : Radia Akther mim" << endl;
    cout << "ID   : 1490" << endl;
    double x0 = -200;
    newtonRaphson(x0);
    return 0;
}