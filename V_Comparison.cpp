#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int A, B;
    char S;

    cin >> A >> S >> B;

    if(S == '<' && A < B)
        cout << "Right\n";
    else if(S == '>' && A > B)
        cout << "Right\n";
    else if(S == '=' && A == B)
        cout << "Right\n";
    else
        cout << "Wrong\n";

    return 0;
}