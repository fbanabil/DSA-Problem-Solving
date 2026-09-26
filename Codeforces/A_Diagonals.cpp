#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k;
    cin>>n>>k;
    vector<ll> v;
    v.push_back(n);
    for(ll i=n-1;i>=1;i--)
    {
        v.push_back(i);
        v.push_back(i);
    }

    for(ll i=0;i<v.size();i++)
    {
        //cout<<v[i]<<" ";
        if(k<=0)
        {
            cout<<i<<"\n";
            return;
        }
        k-=v[i];
    }

    cout<<2*n-1<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}