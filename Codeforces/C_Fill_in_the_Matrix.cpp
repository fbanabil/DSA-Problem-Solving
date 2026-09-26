#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    int T;
    cin>>T;
    while(T--)
    {
        ll n,m;
        cin>>n>>m;
        if(m==1)
        {
            cout<<0<<"\n";
        }
        else
        {
            if(n>=m-1) cout<<m<<"\n";
            else
            {
                cout<<n+1<<"\n";
            }
        }


        if(m==1)
        {
            for(ll i=0;i<n;i++) cout<<0<<"\n";
        }
        else
        {
            if(n>=m-1)
            {
                for(ll i=m;i>1;i--)
                {
                    for(ll j=i;j<i+m;j++) cout<<j%m<<" ";
                    cout<<"\n";
                }
                ll k=n-m+1;
                ll q=m;
                for(ll i=0;i<k;i++)
                {
                    for(ll j=q;j<q+m;j++) cout<<j%m<<" ";
                    cout<<"\n";
                }
            }
            else
            {
                ll w=0;
                for(ll i=m;i>1;i--)
                {
                    for(ll j=i;j<i+m;j++) cout<<j%m<<" ";
                    cout<<"\n";
                    w++;
                    if(w==n) break;
                }
            }
        }
    }
    return 0;
}