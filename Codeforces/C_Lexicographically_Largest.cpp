#include <bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin >> n;
    ll a[n],max=INT_MIN;
    set<ll> s1;
    for (ll i = 0; i < n; i++)
    {
        cin>>a[i];
        if(a[i]+i+1>max) max=a[i]+i+1;
        s1.insert(a[i]+i+1);
    }
    vector<ll> next;
    for(auto i:s1) next.push_back(i);
    reverse(next.begin(),next.end());
    map<ll,set<ll>> m;
    multiset<ll> present;
    ll covered=max+1;
    for(ll i=0;i<n;i++)
    {
        m[a[i]+i+1].insert(i+1+(max-a[i]-i-2));
    }

    next.push_back(INT_MAX);
    vector<ll> ans;
    for(ll i=0;i<next.size()-1;i++)
    {
        ll p=next[i];
        for(auto j:m[p]) present.insert(j);
        while(max-*(present.begin())>=covered) present.erase(present.begin());
        while(covered-1!=next[i+1] && present.size())
        {
            if(next[i]>=covered-1) 
            {
                covered-=1;
            }
            else covered=next[i];
            present.erase(present.begin());
            ans.push_back(covered);
        }
    }

    for(ll i=0;i<ans.size();i++) cout<<ans[i]<<" ";
    cout<<"\n";    
}

int main()
{
    cin.tie(0)->sync_with_stdio(0);

    int T;
    cin >> T;

    while (T--)
        solve();
    return 0;
}