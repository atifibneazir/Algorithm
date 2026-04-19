#include <bits/stdc++.h>
using namespace std;

// Structure to hold item details
struct KnapItem {
    int index;       // Object index
    double profit;    // Profit of the item
    double weight;   // Weight of the item
    double PbW;       // Profit by weight ratio
};

bool comparePbW(KnapItem a, KnapItem b) {      // Comparison function for sorting items based on PbW (descending)
    return a.PbW > b.PbW;
}

double greedyKnapsack(int n, int capacity, int profit[], int weight[]){      // Greedy Knapsack function

    KnapItem* items = new KnapItem[n];      // array to store all items
    for (int i = 0; i < n; i++) {   // Prepare items with PbW ratio
        items[i].index = i;      // store original index
        items[i].profit = profit[i];     // store profit 
        items[i].weight = weight[i];     // store weight 
        items[i].PbW = double(profit[i]) / weight[i];     // calculate profit per weight
    }

    sort(items, items + n, comparePbW); // Sort items by PbW in descending order

    double* X = new double[n]; // Fractional parts taken
    for(int i = 0; i < n; i++) X[i] = 0.0;
    int remainingWeight = capacity; // remaining capacity in knapsack
    int i = 0; // start with the item with highest PbW ratio

    while (remainingWeight > 0 && i < n) {     // Keep adding items while there is capacity left and items remain
        if (remainingWeight >= items[i].weight) {
            X[items[i].index] = 1;       // take the whole item
            remainingWeight -= (int)items[i].weight;
        } 
        else {
            X[items[i].index] = double(remainingWeight) / items[i].weight;     // take the fractional part that fits
            remainingWeight = 0; // Knapsack is now full
        }
        i++;        // move to the next item
    }

    for (int i = 0; i < n; i++) {
        cout << X[i] << " ";       // Print the fraction of each item taken
    }
    cout << endl;

    double maxProfit = 0;     // Calculate the total profit from selected fractions
    for (int i=0 ; i<n ; i++) {
        maxProfit += X[i] * profit[i];
    }
    return maxProfit;      // Return the maximum profit achieved
}

int main() {
    int t ;
    cout << "Enter testcase: " ;
    cin >> t ;
    while(t--){
        int n, m;       // number of items & capacity of bag
        cin >> n >> m;

        int profit[1000];     // Profits for each item
        for (int i=0 ; i<n ; i++) {
            cin >> profit[i];
        }

        int weight[1000];     // Weights for each item
        for (int i=0 ; i<n ; i++) {
            cin >> weight[i];
        }



        double result = greedyKnapsack(n, m, profit, weight);       // calling function 
        cout << " Maximum Profit = " << result << endl;
        
    }

    return 0;
}
