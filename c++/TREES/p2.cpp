#include <bits/stdc++.h>
using namespace std;

// Function to calculate the frequency of each element
vector<pair<int, int>> frequencySort(const vector<int>& arr) {
    //initializing map
    map<int, int> freq;
    
    for (int num : arr) 
        freq[num]++;

    //Convert the map into a vector of pairs (sorted)
    vector<pair<int, int>> result(freq.begin(), freq.end());
    return result;
}

// function for print result
void printResult(const vector<pair<int, int>>& res) {
    cout << "[";
    
    for (size_t i = 0; i < res.size(); ++i) {
        cout << "(" << res[i].first << ", " << res[i].second << ")";
        
        if (i < res.size() - 1) 
            cout << ", ";
        
    }
    cout << "]" << endl;
}

int main() {
    
    // Test cases
    vector<int> arr1 = {4, 2, 3, 4, 2, 4, 5};
    vector<int> arr2 = {1, 1, 2, 2, 2, 3, 4, 4};
    vector<int> arr3 = {10, 20, 10, 30, 40, 20, 30, 30};
    vector<int> arr4 = {100, 100, 100, 200, 200};
    vector<int> arr5 = {7, 8, 9, 7, 8, 9, 9};
    vector<int> arr6 = {};
    vector<int> arr7 = {1, -1, 0, 1, 0, -1, 0, 1};
    
    vector<int> arr8(50000, 5);
    arr8.insert(arr8.end(), 30000, 10);
    arr8.insert(arr8.end(), 20000, 15);

    // Run test cases and print results
    printResult(frequencySort(arr1));
    printResult(frequencySort(arr2));
    printResult(frequencySort(arr3));
    printResult(frequencySort(arr4));
    printResult(frequencySort(arr5));
    printResult(frequencySort(arr6));
    printResult(frequencySort(arr7));

    // Handle large test case
    vector<pair<int, int>> result = frequencySort(arr8);
    printResult(result);

    return 0;
}

// Time Complexity :  The time complexity is O(n + m). In the worst case, this simplifies to O(n) since m ≤ n.
// n is the number of elements in the array

// Space Complexity : the overall space complexity is O(m). In the worst case, this can be O(n) if all elements are unique.
// m is the number of unique elements in the input array.
