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
        ll n,x0=0,x1=0;
        map<ll,ll> p;

        cin>>n;
        ll a[n+1];
        a[0]=0;
        for(ll i=1;i<=n;i++) 
        {
            cin>>a[i];
        }

        string s;
        cin>>s;
        for(ll i=1;i<=n;i++) 
        {
            if(s[i-1]=='0') x0=x0^a[i];
            else x1=x1^a[i];
            p[i]=p[i-1]^a[i];
        }
        ll q;
        cin>>q;
        while(q--)
        {
            ll x;
            cin>>x;
            
            if(x==2)
            {
                ll y;
                cin>>y;
                if(y==0) cout<<x0<<" ";
                else cout<<x1<<" ";
            }
            else
            {
                ll q1,q2;
                cin>>q1>>q2;
                ll t=p[q2]^p[q1-1];
                x0=x0^t;
                x1=x1^t;
            }
            
        }
        cout<<"\n";

    }
    return 0;
}