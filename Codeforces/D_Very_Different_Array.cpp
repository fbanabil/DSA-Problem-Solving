#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k;
    cin>>n>>k;
    vector<ll> v1,v2;
    for(ll i=0;i<n;i++)
    {
        ll x;
        cin>>x;
        v1.push_back(x);
    }

    for(ll i=0;i<k;i++)
    {
        ll x;
        cin>>x;
        v2.push_back(x);
    }

    sort(v1.begin(),v1.end());
    sort(v2.begin(),v2.end());
    //for(ll i=0;i<n;i++) cout<<v1[i]<<" ";
    // cout<<"\n";
    // for(ll i=0;i<k;i++) cout<<v2[i]<<" ";
    // cout<<"\n";
    ll l=0,h=v1.size()-1,ans=0;
    ll l2=0,h2=v2.size()-1;
    while(l<=h)
    {
        ll f=-1;
        ll max=INT_MIN,in=-1;
        ll x=abs(v1[l]-v2[l2]);
        //cout<<x<<" ";
        if(x>max)
        {
            max=x;f=1;
        }
        x=abs(v1[l]-v2[h2]);
        //cout<<x<<" ";
        if(x>max)
        {
            max=x;f=2;
        }
        x=abs(v1[h]-v2[l2]);
        //cout<<x<<" ";
        if(x>max)
        {
            max=x;f=3;
        }
        x=abs(v1[h]-v2[h2]);
        //cout<<x<<" ";
        if(x>max)
        {
            max=x;f=4;
        }
        ans+=max;
        if(f==1)
        {
            l++;l2++;
        }
        else if(f==2)
        {
            l++;h2--;
        }
        else if(f==3)
        {
            h--;l2++;
        }
        else
        {
            h--;h2--;
        }
        
    }
    cout<<ans<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}