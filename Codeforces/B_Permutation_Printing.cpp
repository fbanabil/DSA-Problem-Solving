#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin >> n;
    ll a[n];
    ll p, q;
    if (n % 2 == 0)
    {
        p = n, q = 1;
        for (ll i = 0; i < n; i++)
        {
            if (i % 2 == 0)
                a[i] = p, p -= 2;
            else
                a[i] = q, q += 2;
        }
    }
    else
    {
        p = n, q = 2;
        for (ll i = 0; i < n; i++)
        {
            if(i%2==0)
            {
                a[i]=p;
                p-=2;
            }
            else
            {
                a[i]=q;
                q+=2;
            }
        }
    }

    for (ll i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << "\n";
}

int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}