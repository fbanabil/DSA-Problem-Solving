#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    vector<ll> v;
    for(ll i=0;i<n;i++)
    {
        ll x;
        cin>>x;
        v.push_back(x);
    }

    map<ll,ll> m;
    vector<pair<ll,pair<ll,ll>>> v1;

    ll q=0;
    for(ll i=0;i<n;i++)
    {
        if(v1.size()==0)
        {
            m[i+1]=0;
            pair<ll,ll> p;
            p=make_pair(1,1);
            v1.push_back(make_pair(v[i],p));
        }
        else
        {
            if(v[i]==v[i-1])
            {
                m[i+1]=v1.size()-1;
                ll q=v1.size();
                v1[q-1].second.second++;
            }
            else
            {
                m[i+1]=v1.size();
                pair<ll,ll> p;
                p=make_pair(i+1,i+1);
                v1.push_back(make_pair(v[i],p));
            }
        }
    }
    //cout<<v1.size()<<"\n";

    cin>>q;

    for(ll i=0;i<q;i++)
    {
        ll x,y;
        cin>>x>>y;

        if(m[x]==m[y])
        {
            cout<<"-1 -1\n";
            continue;
        }
        cout<<v1[m[x]].second.second<<" "<<v1[m[x]+1].second.first<<"\n";
    }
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