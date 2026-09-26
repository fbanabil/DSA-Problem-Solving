#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll x,y,a,b,c,d;
    cin>>x>>y>>a>>b>>c>>d;
    set<pair<ll,ll>> s1,s2,s3;
    pair<ll,ll> pp;
    pp=make_pair(a+x,b+y);
    s1.insert(pp);
    pp=make_pair(a+x,b-y);
    s1.insert(pp);
    pp=make_pair(a-x,b+y);
    s1.insert(pp);
    pp=make_pair(a-x,b-y);
    s1.insert(pp);
    pp=make_pair(a+y,b+x);
    s1.insert(pp);
    pp=make_pair(a+y,b-x);
    s1.insert(pp);
    pp=make_pair(a-y,b+x);
    s1.insert(pp);
    pp=make_pair(a-y,b-x);
    s1.insert(pp);
    s1.insert(pp);
    pp=make_pair(c+x,d+y);
    s2.insert(pp);
    pp=make_pair(c+x,d-y);
    s2.insert(pp);
    pp=make_pair(c-x,d+y);
    s2.insert(pp);
    pp=make_pair(c-x,d-y);
    s2.insert(pp);
    pp=make_pair(c+y,d+x);
    s2.insert(pp);
    pp=make_pair(c+y,d-x);
    s2.insert(pp);
    pp=make_pair(c-y,d+x);
    s2.insert(pp);
    pp=make_pair(c-y,d-x);
    s2.insert(pp);

    for(auto i:s1)
    {
        if(s2.count(i)) s3.insert(i);
    }

    cout<<s3.size()<<"\n";

}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}