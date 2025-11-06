#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> numbers(n);
    cout << "Enter the numbers (can be negative or zero): ";
    for (int i = 0; i < n; i++) {
        cin >> numbers[i];
    }

    // Remove zeros and negative numbers
    numbers.erase(
        remove_if(numbers.begin(), numbers.end(), [](int x) { return x <= 0; }),
        numbers.end()
    );

    // Sort the remaining elements
    sort(numbers.begin(), numbers.end());

    // Print the result
    for (int x : numbers) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}
