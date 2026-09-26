#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll a[n];
    set<ll> s;
    for(ll i=0;i<n;i++) 
    {
        cin>>a[i];
        s.insert(a[i]);
    }

    if(n==1 || s.size()==1) 
    {
        cout<<"Alice\n";
        return;
    }


    sort(a,a+n);
    vector<ll> v;
    for(auto i:s) v.push_back(i);
    if(v[0]!=1)
    {
        cout<<"Alice\n";
        return;
    }
    // for(ll i=0;i<n;i++) cout<<a[i]<<" ";
    // cout<<"\n";
    ll f=1;
    for(ll i=1;i<v.size();i++)
    {
        if(i==v.size()-1)
        {
            if(f==0) cout<<"Alice\n";
            else cout<<"Bob\n";
            return;
        }
        if(v[i]==v[i-1]+1)
        {
            if(f==0) f=1;
            else f=0;
        }
        else
        {
            if(f==1) cout<<"Bob\n";
            else cout<<"Alice\n";
            return;
        }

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