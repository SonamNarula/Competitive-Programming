#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    vector<int> numbers(t);
    int maxN = 0;
    for (int& n : numbers) {
        cin >> n;
        maxN = max(maxN, n);
    }

    vector<int> divisorCount(maxN + 1);
    for (int i = 1; i <= maxN; ++i) {
        for (int multiple = i; multiple <= maxN; multiple += i) {
            ++divisorCount[multiple];
        }
    }

    for (int n : numbers) {
        cout << divisorCount[n] << '\n';
    }
}