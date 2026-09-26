#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    string s;
    cin>>s;
    map<char,ll> m;
    for(auto i:s) m[i]++;
    priority_queue<pair<ll,char>> q;
    for(auto i:m)
    {
        q.push({i.second,i.first});
        //cout<<i.first<<" "<<i.second<<"\n";
    }
    char st[n];
    ll i=0,j=0;
    while(!q.empty())
    {
        pair<ll,char> p=q.top();
        q.pop();
        //cout<<p.first<<" "<<p.second<<"\n";
        for(;;i+=2)
        {
            if(i>=n) 
            {
                j++;
                i=j;
            }
            st[i]=p.second;
            //cout<<st[i]<<" "<<i<<"\n";
            p.first--;
            if(p.first==0) 
            {
                i+=2;
                break;
            }
            
        }
        if(p.first>0) q.push({p.first,p.second});
    }

    for(ll i=0;i<n;i++) cout<<st[i];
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