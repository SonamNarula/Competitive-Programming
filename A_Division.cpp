#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int t;
    cin >> t;

    while(t--){
        int rating;
        cin >> rating;

        switch(rating >= 1900 ? 1 :
               rating >= 1600 ? 2 :
               rating >= 1400 ? 3 : 4)
        {
            case 1:
                cout << "Division 1\n";
                break;

            case 2:
                cout << "Division 2\n";
                break;

            case 3:
                cout << "Division 3\n";
                break;

            case 4:
                cout << "Division 4\n";
                break;
        }
    }

    return 0;
}