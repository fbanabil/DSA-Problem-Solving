#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


//const ll M=1000000007;
//a^b
ll powr(ll a,ll b)
{
    ll ans=1;
    while(b)
    {
        if(b&1) ans=(ans*a);
        a=(a*a);
        b=b>>1;
    }
    return ans;
}


void solve()
{
    ll n,k;
    cin>>n >>k;
    ll p=log2(n),q=log2(k);

    if(k==n && powr(2,p)==n)
    {
        ll qq=1;
        cout<<p<<"\n";
        for(ll i=0;i<=p-1;i++)
        {
            cout<<qq<<" ";
            qq*=2;
        }
        cout<<"\n";
        return;
    }

    multiset<ll> s;
    for(ll i=0;i<=p;i++)
    {
        s.insert(powr(2,i));
    }

    // for(auto i:s) cout<<i<<" ";
    if(powr(2,q)==k)
    {
        s.erase(k);
        s.insert(k+1);
        s.insert(powr(2,q+1)+powr(2,q));
        cout<<s.size()<<"\n";
        for(auto i:s) cout<<i<<" ";
        cout<<"\n";
    }
    else
    {
        s.erase(powr(2,q));
        //s.insert(powr(2,q)+1);
        //s.insert(powr(2,q)-1);
        s.insert(k+1);
        s.insert(k-(powr(2,q)));
        s.insert(powr(2,q+1)+k);
        cout<<s.size()<<"\n";
        for(auto i:s) cout<<i<<" ";
        cout<<"\n";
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