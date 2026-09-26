#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,m,q;
    cin>>n>>m>>q;

    ll a[n],b[m];
    map<ll,ll> mp;
    for(ll i=0;i<n;i++) cin>>a[i],mp[a[i]]=1;

    ll f=0;
    for(ll i=0;i<m;i++)
    {
        cin>>b[i];
        if(mp[b[i]]=0) f=1;
    }

    if(f==1) 
    {
        cout<<"Tidak\n";
        return;
    }

    map<ll,ll> ch;
    ll l=0;
    for(ll i=0;i<n;i++)
    {
        ch[a[i]]=1;
        ll q=l;
        while(ch[b[l]]==1 && l<m)
        {
            if(l==m-1)
            {
                cout<<"YA\n";
                return;
            }
            l++;
        } 
        
        if(q==l)
        {
            cout<<"TIDAK\n";
            return;
        }
        
    }
    cout<<"YA\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}