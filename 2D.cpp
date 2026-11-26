// Dynamic Programming - 0/1 Knapsack Problem
/*
For each item, we have two choices:
    Exclude (0) or Include (1)
*/

#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int items;

    cout << "Enter item count: ";
    cin >> items;

    int wt[items];
    int val[items];

    cout << "Enter weight and value of each item:\n";

    for (int i = 0; i < items; i++) {
        cin >> wt[i] >> val[i];
    }

    int w;
    cout << "Enter capacity: ";
    cin >> w;

    int dp[items + 1][w + 1];

    // Initialize DP table
    for (int i = 0; i <= items; i++) {
        for (int j = 0; j <= w; j++) {
            dp[i][j] = 0;
        }
    }

    // Build DP table
    for (int i = 1; i <= items; i++) {
        for (int j = 1; j <= w; j++) {

            if (wt[i - 1] <= j) {
                // Maximum of exclude and include
                dp[i][j] = max(
                    dp[i - 1][j],
                    val[i - 1] + dp[i - 1][j - wt[i - 1]]
                );
            }
            else {
                // Cannot include the item
                dp[i][j] = dp[i - 1][j];
            }
        }
    }

    cout << "\nMaximum value is: " << dp[items][w] << endl;

    // Print DP table
    cout << "\nDP Table:\n";

    for (int i = 0; i <= items; i++) {
        for (int j = 0; j <= w; j++) {
            cout << dp[i][j] << "\t";
        }
        cout << endl;
    }

    // Find selected items
    int res = dp[items][w];
    int capacity = w;

    cout << "\nSelected items:\n";

    for (int i = items; i > 0 && res > 0; i--) {

        if (res != dp[i - 1][capacity]) {
            cout << "Item " << i
                 << " -> Weight: " << wt[i - 1]
                 << ", Value: " << val[i - 1] << endl;

            res -= val[i - 1];
            capacity -= wt[i - 1];
        }
    }

    return 0;
}