#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    vector<pair<ll,ll>> v;
    ll n,k;
    cin>>n>>k;
    ll ans=0;
    for(ll i=0;i<n;i++)
    {
        string s;
        cin>>s;
        ll q=s.length();
        ll p=0;
        for(ll j=q-1;j>=0;j--) 
        {
            if(s[j]=='0') p++;
            else break;
        }
        if(p!=0) v.push_back({p,q});
        else ans+=q;
    }
    ll qq=ans;
    sort(v.begin(),v.end(),greater<pair<ll,ll>>());
    //for(auto i:v) cout<<i.first<<" "<<i.second<<"\n";
    if(v.size()!=0)
    {
        ll p=v.size();
        for(ll i=0;i<p;i++)
        {
            if(i%2==1) ans+=v[i].second;
            else ans+=(v[i].second-v[i].first);
        }
    }
    //cout<<qq<<" "<<ans<<"\n";
    if(ans-1>=k) cout<<"Sasha\n";
    else cout<<"Anna\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}