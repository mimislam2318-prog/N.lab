#include <iostream>
using namespace std;

int main() {
    string name = "Radia Akther mim";
    string id   = "1490";

    // Print Name & ID
    cout << "Name : " << name << endl;
    cout << "ID   : " << id << endl;

    int n;
    float A[20][20], x[10];

    // Input matrix
    cout << "\nEnter size of matrix: ";
    cin >> n;
    cout << "Enter augmented matrix elements:\n";
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n + 1; j++)
            cin >> A[i][j];

    // Gauss-Jordan elimination
    for (int j = 1; j <= n; j++) {
        for (int i = 1; i <= n; i++) {
            if (i != j) {
                float c = A[i][j] / A[j][j];
                for (int k = 1; k <= n + 1; k++)
                    A[i][k] -= c * A[j][k];
            }
        }
    }

    // Solution
    cout << "\nSolution:\n";
    for (int i = 1; i <= n; i++) {
        x[i] = A[i][n + 1] / A[i][i];
        cout << "x" << i << " = " << x[i] << endl;
    }

    return 0;
}
