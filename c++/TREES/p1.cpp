#include <bits/stdc++.h>
using namespace std;

// Function to find the maximum amount of gold collectible
int getMaxGold(vector<vector<int>>& goldMine) {
    int n = goldMine.size();    // Number of rows
    int m = goldMine[0].size(); // Number of columns

    // Create a DP table initialized to 0
    vector<vector<int>> dp(n, vector<int>(m, 0));

    for (int col = m - 1; col >= 0; col--) {
        for (int row = 0; row < n; row++) {
            // Possible moves
            int right = (col == m - 1) ? 0 : dp[row][col + 1];
            int rightUp = (col == m - 1 || row == 0) ? 0 : dp[row - 1][col + 1];
            int rightDown = (col == m - 1 || row == n - 1) ? 0 : dp[row + 1][col + 1];

            dp[row][col] = goldMine[row][col] + max({right, rightUp, rightDown});
        }
    }

    // Find the maximum value in the first column
    int maxGold = 0;
    for (int row = 0; row < n; row++) {
        maxGold = max(maxGold, dp[row][0]);
    }

    return maxGold;
}

int main() {
    // Test Cases
    vector<vector<int>> grid1 = {
        {1, 3, 1, 5},
        {2, 2, 4, 1},
        {5, 0, 2, 3}
    };
    cout << "Test Case 1 Output: " << getMaxGold(grid1) << endl;

    vector<vector<int>> grid2 = {
        {1, 1, 1},
        {1, 1, 1},
        {1, 1, 1}
    };
    cout << "Test Case 2 Output: " << getMaxGold(grid2) <<  endl;

    vector<vector<int>> grid3 = {
        {1, 2, 3, 4, 5}
    };
    cout << "Test Case 3 Output: " << getMaxGold(grid3) << endl;

    vector<vector<int>> grid4 = {
        {1},
        {2},
        {3},
        {4},
        {5}
    };
    cout << "Test Case 4 Output: " << getMaxGold(grid4) << endl;

    vector<vector<int>> grid5 = {
        {1, 3, 1, 5},
        {2, 2, 4, 1},
        {5, 0, 2, 3},
        {0, 6, 1, 2}
    };
    cout << "Test Case 5 Output: " << getMaxGold(grid5) << endl;

    vector<vector<int>> grid6 = {
        {0, 0, 0},
        {0, 0, 0},
        {0, 0, 0}
    };
    cout << "Test Case 6 Output: " << getMaxGold(grid6) << endl;

    vector<vector<int>> grid7(100, vector<int>(100, 1)); // Large grid
    cout << "Test Case 7 Output: " << getMaxGold(grid7) << endl;

    vector<vector<int>> grid8 = {
        {100, 100},
        {100, 100}
    };
    cout << "Test Case 8 Output: " << getMaxGold(grid8) << endl;

    return 0;
}

//Time Complexity: The time complexity of the `getMaxGold` function is O(n * m).
// where 'n' is number of rows an 'm' is number of columns

//Space Complexity: The space complexity is also O(n * m) 
//due to the use of a 2D dynamic programming table (`dp`)