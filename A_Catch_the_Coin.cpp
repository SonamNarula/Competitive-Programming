
#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int n;
    cin >> n;

    while (n--)
    {
        int x, y;
        cin >> x >> y;

        if (y >= 0)
            cout << "YES\n";
        else
            cout << "NO\n";
    }

    return 0;
}
