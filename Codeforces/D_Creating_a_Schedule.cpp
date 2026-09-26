#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll floor(ll f)
{
    string s=to_string(f);
    string ss=s.substr(0,s.length()-2);
    return stoi(ss);
}

void solve()
{
    ll n,k;
    cin>>n>>k;

    vector<pair<ll,ll>> a(k);
    for(ll i=0;i<k;i++) 
    {
        ll x;
        cin>>x;
        ll f=floor(x);
        a[i]={f,x};
    }

    sort(a.begin(),a.end());

    ll pre=0,cc=0;

    for(ll i=0;i<n;i++)
    {
        for(ll j=0;j<3;j++)
        {
            if(cc==0) cout<<a[pre].second<<" "<<a[k-pre-1].second<<" ";
            else cout<<a[k-pre-1].second<<" "<<a[pre].second<<" ";
        }

        cc++;

        if(cc==2) 
        {
            pre++;
            cc=0;
        }
        
        cout<<"\n";
    }

}


int main()
{
    std::ios_base::sync_with_stdio(0); std::cin.tie(0); std::cout.tie(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}