#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll a[n];
    for(ll i=0;i<n;i++) cin>>a[i];
    map<char,ll> m;
    for(ll i='a';i<='z';i++)
    {
        char c=char(i);
        m[c]=-1;
    }

    for(ll i=0;i<n;i++)
    {
        for(auto j:m)
        {
            if(j.second==a[i]-1)
            {
                cout<<j.first;
                m[j.first]++;
                break;
            }
        }
    }
    cout<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}