#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll fuk1(vector<ll> v,ll p)
{
    ll s=v.size();ll k=0;
    for(ll i=1;i<s;i++)
    {
        ll q=v[i]-v[i-1]-1;
        k+=q/p;
    }
    return k;
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    int T;
    cin>>T;
    while(T--)
    {
        ll n,k,f=0,p;
        cin>>n>>k>>p;
        vector<ll> v;
        v.push_back(1);
        for(ll i=0;i<k;i++) 
        {
            ll x;
            cin>>x;
            if(x==1) f=1;
            v.push_back(x);
        }        
        v.push_back(n+1);
        ll d=0,ans=0;
        if(f==0)
        {
            ll q=k+1+fuk1(v,p);
            for(ll i=1;i<v.size()-1;i++)
            {
                ll a = v[i] - v[i - 1] - 1;
                ll b = v[i + 1] - v[i] - 1;
                ll c = v[i + 1] - v[i - 1] - 1;

                ll w = a / p + b / p - c / p + 1;
                if (w > d)
                {
                    d = w;
                    ans = 1;
                }
                else if (d == w)
                    ans++;
            }
            cout<<q-d<<" "<<ans<<"\n";
        }
        else
        {
            ll q=k+fuk1(v,p);
            v[0]=0;
            for(ll i=2;i<v.size()-1;i++)
            {
                ll a = v[i] - v[i - 1] - 1;
                ll b = v[i + 1] - v[i] - 1;
                ll c = v[i + 1] - v[i - 1] - 1;

                ll w = a / p + b / p - c / p + 1;
                if (w > d)
                {
                    d = w;
                    ans = 1;
                }
                else if (d == w)
                    ans++;
            }
            if(d==0) ans++;
            cout<<q-d<<" "<<ans<<"\n";
        }
    }
    return 0;
}