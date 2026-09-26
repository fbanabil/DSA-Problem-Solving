#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll mis(ll a,ll b)
{
    if(a==b) return 0;
    for(ll i=60;i>=0;i--)
    {
        ll bit=1LL<<i;
        if((a^b)&bit) return ( (a&bit) ? 1 : 2 );
    }
    return 0;
}

void solve()
{
    ll n;
    cin>>n;
    ll a[n],b[n],xor1=0,xor2=0;
    for(ll i=0;i<n;i++) cin>>a[i],xor1^=a[i];
    for(ll i=0;i<n;i++) cin>>b[i],xor2^=b[i];

    //cout<<xor1<<" "<<xor2<<"\n";

    ll cn=0;

    for(ll i=0;i<n;i++)
    {
        ll p=xor1^a[i]^b[i];
        ll q=xor2^a[i]^b[i];
        if(p!=q) cn++;
    }

    if(cn==0)
    {
        cout<<"Tie\n";
        return;
    }

    for(ll i=63;i>=0;i--)
    {
        ll p=-1,q=-1;
        for(ll j=0;j<n;j++)
        {
            if((j+1)%2==1)
            {
                ll r=1<<i;
                cout<<r<<"\n";
                if(((a[j]&r) || (b[j]&r)) || ((a[j]&r) != (b[j]&r))) p=j;
            }
            else
            {
                ll r=1<<i;
                if(((a[j]&r) || (b[j]&r)) || ((a[j]&r) != (b[j]&r))) q=j;
            }
        }

        
        if(p>q) 
        {
           // cout<<i<<"\n";
            cout<<"Ajisai\n";
            return;
        }
        else if(q>p)
        {
            cout<<"Mai\n";
            return;
        }

    }

    cout<<"Tie\n";

}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}