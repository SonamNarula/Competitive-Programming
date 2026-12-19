// Given two numbers N and M. Print the summation of their last digits.

// Input
// Only one line containing two numbers N, M (0 ≤ N, M ≤ 1018).

// Output
// Print the answer of the problem.

#include<iostream>
using namespace std;

int main()
{
    long long N, M;
    cin >> N >> M;

    cout << ((N%10) + (M%10)); 
}