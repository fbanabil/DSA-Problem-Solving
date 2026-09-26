#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    priority_queue<ll> q1,q2;
    map<ll,ll> m;
    for(ll i=0;i<n;i++)
    {
        ll x,y,f=0;
        cin>>x>>y;
        if(x==1)
        {
            ll pp=pow(2,y);
            if(m[pp]==0) q1.push(pp);
            m[pp]++;
        }
        else if(x==2)
        {
            q2=q1;
            while(q2.size()!=0)
            {
                ll p=q2.top();
                ll t=min(y/p,m[p]);
                y=y-(p*t);
                if(y==0)
                {
                    cout<<"YES\n";
                    f=1;
                    break;
                }
                q2.pop();
            }
            if(f==0 && y==0) cout<<"YES\n";
            else if(f==0) cout<<"NO\n";
        }
    }
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    //cin>>T;
    T=1;
    while(T--) solve();
    return 0;

}