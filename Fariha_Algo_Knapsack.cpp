#include <bits/stdc++.h>

using namespace std;

struct Item {
    int value;
    int weight;

    
    Item(int v, int w) : value(v), weight(w) {}
};


bool cmp(Item a, Item b) {
    double r1 = (double)a.value / a.weight;
    double r2 = (double)b.value / b.weight;
    return r1 > r2;
}


double fractionalKnapsack(int capacity, vector<Item>& items) {
    
    sort(items.begin(), items.end(), cmp);

    double totalValue = 0.0;

    for (Item item : items) {
        if (capacity == 0)
            break;

        if (item.weight <= capacity) {
            
            capacity -= item.weight;
            totalValue += item.value;
        } else {
            
            double fraction = (double)capacity / item.weight;
            totalValue += item.value * fraction;
            capacity = 0;
        }
    }

    return totalValue;
}

int main() {
    int n, capacity;

    cout << "Enter number of items: ";
    cin >> n;
    cout << "Enter knapsack capacity: ";
    cin >> capacity;

    vector<Item> items;

    cout << "Enter value and weight for each item:\n";
    for (int i = 0; i < n; ++i) {
        int value, weight;
        cin >> value >> weight;
        items.push_back(Item(value, weight));
    }

    double maxValue = fractionalKnapsack(capacity, items);
    cout << "Maximum value in knapsack: " << fixed << maxValue << endl;

    return 0;
}
