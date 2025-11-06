#include <iostream>
using namespace std;

const int SIZE = 4; // n × n matrix

// Function to sum all elements on the major diagonal
double sumMajorDiagonal(const double m[][SIZE]) {
    double sum = 0;
    for (int i = 0; i < SIZE; i++) {
        sum += m[i][i]; // main diagonal elements
    }
    return sum;
}

int main() {
    double matrix[SIZE][SIZE];

    cout << "Enter a " << SIZE << "x" << SIZE << " matrix:" << endl;
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            cin >> matrix[i][j];
        }
    }

    double result = sumMajorDiagonal(matrix);
    cout << "Sum of the major diagonal = " << result << endl;

    return 0;
}
