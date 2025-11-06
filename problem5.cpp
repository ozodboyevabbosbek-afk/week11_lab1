#include <iostream>
using namespace std;

int main() {
    int n;
    int matrix[100][100], transpose[100][100];

    cout << "Enter the size of the square matrix (n): ";
    cin >> n;

    cout << "Enter the elements of the " << n << "x" << n << " matrix:" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> matrix[i][j];
        }
    }

    // Compute the transpose
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            transpose[j][i] = matrix[i][j];
        }
    }

    // Display the transpose
    cout << "\nTranspose of the matrix:" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << transpose[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
