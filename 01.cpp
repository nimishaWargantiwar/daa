#include <iostream>
using namespace std;

int knapsack(int W, int wt[], int val[], int N) {
    int dp[101][101] = {0};   // initialize dp table with 0

    // Build DP table
    for (int i = 1; i <= N; i++) {
        for (int w = 1; w <= W; w++) {

            if (wt[i - 1] <= w)
                dp[i][w] = max(val[i - 1] + dp[i - 1][w - wt[i - 1]],
                               dp[i - 1][w]);
            else
                dp[i][w] = dp[i - 1][w];
        }
    }

    // Trace selected items (with while loop)
    cout << "\nSelected items: ";

    int i = N, j = W;

    while (i > 0 && j > 0) {
        if (dp[i][j] != dp[i - 1][j]) {
            cout << i<<" "; // item i was selected
            j -= wt[i - 1];  // reduce remaining weight
        }
        i--;
    }

    cout << "\n";
    return dp[N][W];
}

int main() {
    int n, W;
    int val[100], wt[100];

    cout << "Enter number of items: ";
    cin >> n;

    cout << "Enter values: ";
    for (int i = 0; i < n; i++) cin >> val[i];

    cout << "Enter weights: ";
    for (int i = 0; i < n; i++) cin >> wt[i];

    cout << "Enter capacity: ";
    cin >> W;

    int maxValue = knapsack(W, wt, val, n);

    cout << "\nMaximum value = " << maxValue << "\n";

    return 0;
}
