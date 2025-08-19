#include <iostream>
#include <iomanip>  /
using namespace std;

int main() {
    cout << "Name : Radia Akther mim" << endl;
    cout << "ID   : 1490" << endl;
    int n;
    cout << "Enter number of equations: ";
    cin >> n;
    double a[10][11];

    cout << "Enter augmented matrix (coefficients + constants):\n";
    for(int i = 0; i < n; i++)
        for(int j = 0; j <= n; j++)
            cin >> a[i][j];
    for(int i = 0; i < n; i++) {
        double diag = a[i][i];
        for(int j = 0; j <= n; j++)
            a[i][j] /= diag;
        for(int k = 0; k < n; k++) {
            if(i != k) {
                double factor = a[k][i];
                for(int j = 0; j <= n; j++)
                    a[k][j] -= factor * a[i][j];
            }
        }
    }
    cout << "\nSolution:\n";
    for(int i = 0; i < n; i++)
        cout << "x" << i+1 << " = " << fixed << setprecision(4) << a[i][n] << endl;

    return 0;
}
