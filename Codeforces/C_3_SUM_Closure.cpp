#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,z=0;
    cin>>n;
    vector<ll> a;
    map<ll,ll> has;
    for(ll i=0;i<n;i++)
    {
        ll x;
        cin>>x;
        if(x==0 && z<4)
        {
            a.push_back(x);
            z++;
        }
        else if(x!=0) a.push_back(x);
    }
    ll ss=a.size();
    if(a.size()>8)  cout<<"NO\n";
    else
    {
        for(ll i=0;i<a.size();i++) has[a[i]]=1;
        for(ll i=0;i<ss;i++)
        {
            for(ll j=i+1;j<ss;j++)
            {
                for(ll k=j+1;k<ss;k++)
                {
                    if(has[(a[i]+a[j]+a[k])]!=1)
                    {
                        cout<<"NO\n";
                        return;
                    }
                }
            }
        }
        cout<<"YES\n";
    }
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}