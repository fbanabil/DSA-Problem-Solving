#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k;
    cin>>n>>k;

    set<ll> s;

    ll a[n];

    for(ll i=0;i<n;i++)
    {
        cin>>a[i];
        if(a[i]==1)
        {
            s.insert(i+1);
        }
    }

    for(ll i=0;i<k;i++)
    {
        ll x;
        cin>>x;
        if(x==2)
        {
            ll e,r;
            cin>>e>>r;
            s.erase(e);
            a[e-1]=r;
            if(r==1)
            {
                s.insert(e);
            }
        }
        if(x==1)
        {
            ll r;
            cin>>r;
            ll ss=s.size();
            ll sum=(n-ss)*2+ss;

            if((sum>=r) && (sum-r)%2==0)
            {
                cout<<"YES\n";
                continue;
            }
            else
            {
                if(ss==0)
                {
                    cout<<"NO\n";
                    continue;
                }
                auto it=s.begin();
                ll pp=n-*it+1;
                ll sum1=(pp-ss)*2+ss-1;
                auto ip=s.end();
                //cout<<pp<<" "<<ss<<"\n";
                ip--;
                pp=*ip;

                ll sum2=ss+2*(pp-ss)-1;
                ll maxi=max(sum1,sum2);
                //cout<<sum1<<" "<<sum2<<"\n";
                //cout<<"MAXI "<<maxi<<" ";
                if(maxi>=r && (maxi-r)%2==0)
                {
                    cout<<"YES\n";
                    continue;
                }
                cout<<"NO\n";
            }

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