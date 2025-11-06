#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Enter number of grades: ";
    cin >> n;

    vector<int> grades(n);
    cout << "Enter " << n << " grades (no spaces if digits are continuous): ";

    // Read grades one by one
    for (int i = 0; i < n; i++) {
        char ch;
        cin >> ch;
        grades[i] = ch - '0'; // convert character to integer
    }

    int minGrade = grades[0];
    int maxGrade = grades[0];
    double sum = 0;

    for (int g : grades) {
        if (g < minGrade) minGrade = g;
        if (g > maxGrade) maxGrade = g;
        sum += g;
    }

    double average = sum / n;

    cout << "Minimum = " << minGrade << endl;
    cout << "Maximum = " << maxGrade << endl;
    cout << "Average = " << average << endl;

    return 0;
}
