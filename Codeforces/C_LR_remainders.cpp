#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k;
    cin>>n>>k;
    ll pr=1;
    ll a[n],c[n];
    for(ll i=0;i<n;i++)
    {
        cin>>a[i];
        
    }

    string s;
    cin>>s;
    vector<ll> v;
    ll l=0,h=n-1,p=0;
    while(p<n)
    {
        
        if(s[p]=='L')
        {
            v.push_back(l);
            l++;
        }
        else
        {
            v.push_back(h);
            h--;
        }
        p++;
    }
    vector<ll> ans;
    reverse(v.begin(),v.end());

    for(ll i=0;i<n;i++)
    {
        pr=(pr*a[v[i]])%k;
        ans.push_back(pr);
    } 

    reverse(ans.begin(),ans.end());

    for(ll i=0;i<n;i++) cout<<ans[i]<<" ";
    
    cout<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}