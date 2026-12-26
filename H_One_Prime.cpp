
#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int x;
    cin >> x;

    bool prime = true;

    for (int i = 2; i * i <= x; i++)
    {
        if (x % i == 0)
        {
            prime = false;
            break;
        }
    }

    cout << (prime ? "YES" : "NO") << '\n';

    return 0;
}
