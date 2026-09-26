#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll val(string s)
{
    ll x=0;
    for(ll i=0;i<s.size();i++) x+=(s[i]-'0');
    return x;
}

void solve()
{
    ll n;
    cin>>n;
    vector<string> v;
    ll dp[6][46];
    for(ll i=0;i<6;i++)
    {
        for(ll j=0;j<=45;j++) dp[i][j]=0;
    }
    for(ll i=0;i<n;i++)
    {
        string s;
        cin>>s;
        ll p=val(s);
        dp[s.size()][p]+=1; 
        v.push_back(s);
    }
    ll ans=0;
    for(ll i=0;i<n;i++)
    {
        ll length=v[i].size();
        ll vall[v[i].size()+1];
        ll y=0;
        for(ll j=0;j<v[i].size();j++)
        {
            ll q=(v[i][j]-'0');
            y+=q;;
            vall[j+1]=y;
        }   
        vall[0]=0;  
        for(ll j=1;j<=v[i].size();j++)
        {
            if((length+j)%2==0)
            {
                ll k=length+j;
                ll e=vall[k/2],f=vall[k/2-j];
                ll tneed2=vall[length]-f;
                ll need2=tneed2-f;
                ll need1=2*e-vall[length]; 
                if(j!=length) ans+=dp[j][need1]+dp[j][need2];
                else ans+=dp[j][need1];
            }
        }
    }
    cout<<ans<<"\n";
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