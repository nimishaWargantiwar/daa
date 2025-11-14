#include <iostream>
using namespace std;

float knapsack(int p[], int w[], int n, int W) {
    float r[20];

    // Step 1: compute ratio p/w
    for (int i = 0; i < n; i++)
        r[i] = (float)p[i] / w[i];

    // Step 2: Bubble Sort by ratio (descending)
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (r[j] < r[j + 1]) {
                swap(r[j], r[j + 1]);
                swap(p[j], p[j + 1]);
                swap(w[j], w[j + 1]);
            }
        }
    }

    // Step 3: Greedy selection
    float profit = 0;

    for (int i = 0; i < n && W > 0; i++) {

        if (w[i] <= W) {        // take whole item
            profit += p[i];
            W -= w[i];
        } 
        else {                  // take fractional part
            profit += r[i] * W;
            break;
        }
    }

    return profit;
}

int main() {
    int n, W, p[20], w[20];

    cout << "Enter number of items: ";
    cin >> n;

    cout << "Enter profits: ";
    for (int i = 0; i < n; i++) cin >> p[i];

    cout << "Enter weights: ";
    for (int i = 0; i < n; i++) cin >> w[i];

    cout << "Enter capacity: ";
    cin >> W;

    cout << "\nMaximum Profit = " << knapsack(p, w, n, W);

    return 0;
}
