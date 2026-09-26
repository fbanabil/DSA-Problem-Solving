#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll  a[n],max=INT_MIN;
    map<ll,ll> m;
    for(ll i=0;i<n;i++)
    {
        cin>>a[i];
        if(a[i]>max) max=a[i];
        m[a[i]]++;
    }
    ll mex;
    for(ll i=0;i<max+2;i++)
    {
        if(m[i]==0) 
        {
            mex=i;
            break;
        }
    }
    if(mex==0)
    {
        cout<<n<<"\n";
        for(ll i=1;i<=n;i++) cout<<i<<" "<<i<<"\n";
        return;
    }
    set<ll> s1,s2;
    ll i,q;
    for(i=0;i<n;i++)
    {
        if(a[i]<mex)
        {
            s1.insert(a[i]);
            q=i;
        }
        if(s1.size()==mex) {break;}
    }
    for(i=i+1;i<n;i++) if(a[i]<mex)s2.insert(a[i]);
    if(s1.size()!=s2.size()) cout<<"-1\n";
    else
    {
        cout<<2<<"\n"<<1<<" "<<q+1<<"\n"<<q+2<<" "<<n<<"\n";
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