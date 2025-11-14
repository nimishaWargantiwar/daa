#include <iostream>
using namespace std;

int n, target;
int w[20], x[20];   // x[i] = 1 means included, 0 means not included
int countSol = 0;

void printSolution() {
    // print subset
    cout << "{ ";
    for (int i = 0; i < n; i++)
        if (x[i] == 1) cout << w[i] << " ";
    cout << "}   ";

    // print 0/1 representation
    cout << "[ ";
    for (int i = 0; i < n; i++)
        cout << x[i] << " ";
    cout << "]\n";
}

void solve(int i, int sum) {
    if (sum == target) {
        printSolution();
        countSol++;
        return;
    }

    if (i == n) return;

    // include
    x[i] = 1;
    solve(i + 1, sum + w[i]);

    // exclude
    x[i] = 0;
    solve(i + 1, sum);
}

int main() {
    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) cin >> w[i];

    cout << "Enter target sum: ";
    cin >> target;

    cout << "\nSubsets with sum " << target << ":\n";
    solve(0, 0);

    cout << "\nTotal subsets found: " << countSol << "\n";
    return 0;
}
