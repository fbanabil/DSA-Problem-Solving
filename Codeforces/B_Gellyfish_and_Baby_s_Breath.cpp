#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const ll M=998244353;
ll powr(ll a,ll b)
{
    ll ans=1;
    while(b)
    {
        if(b&1) ans=(ans*a)%M;
        a=(a*a)%M;
        b=b>>1;
    }
    return ans;
}


void solve()
{
    ll n;
    cin>>n;

    vector<ll> a(n),b(n);

    ll mx1=-1,in1=-1,mx2=-1,in2=-1;

    for(ll i=0;i<n;i++) cin>>a[i];
    for(ll i=0;i<n;i++) cin>>b[i];

   
    for(ll i=0;i<n;i++)
    {
        
        if(a[i]>mx1)
        {
            mx1=a[i];
            in1=i;
        }
        if(b[i]>mx2)
        {
            mx2=b[i];
            in2=i;
        }

        ll p=mx1+b[i-in1];
        ll q=mx2+a[i-in2];

        if(mx1>mx2)
        {
            cout<<(powr(2,mx1)+powr(2,b[i-in1]))%M<<" ";
        }
        else if(mx2>mx1)
        {
            cout<<(powr(2,mx2)+powr(2,a[i-in2]))%M<<" ";
        }
        else
        {
            if(p>q)
            {
                cout<<(powr(2,mx1)+powr(2,b[i-in1]))%M<<" ";
            }
            else
            {
                cout<<(powr(2,mx2)+powr(2,a[i-in2]))%M<<" ";
            }
        }
        
    }
    cout<<"\n";
}


int main()
{
    std::ios_base::sync_with_stdio(0); std::cin.tie(0); std::cout.tie(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}