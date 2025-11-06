#include <iostream>
using namespace std;

const int N = 4; // matrix size

// Function to multiply two N×N matrices
void multiplyMatrix(const double a[][N],
                    const double b[][N],
                    double c[][N]) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            c[i][j] = 0; // initialize result cell
            for (int k = 0; k < N; k++) {
                c[i][j] += a[i][k] * b[k][j];
            }
        }
    }
}

int main() {
    double M1[N][N], M2[N][N], C[N][N];

    cout << "Enter the first 4x4 matrix (M1):" << endl;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cin >> M1[i][j];
        }
    }

    cout << "Enter the second 4x4 matrix (M2):" << endl;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cin >> M2[i][j];
        }
    }

    // Multiply M1 and M2, store result in C
    multiplyMatrix(M1, M2, C);

    cout << "\nResultant matrix (C = M1 × M2):" << endl;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cout << C[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
