#include<iostream>
#include<set>
#include<vector>
using namespace std;
//typedef long long ll;
#define ll int


int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    ll n,k,p;
    cin>>n;
    vector<vector<ll>> v;
    set<ll> set1;
    set<ll>::iterator it;  
    for(ll i=0;i<n;i++)
    {   
        cin>>k;
        vector<ll> v1;
        for(ll j=0;j<k;j++)
        {
            cin>>p;
            v1.push_back(p);
            set1.insert(p);
        }
        v.push_back(v1);
    }   
    ll split=0,comb=n-1,t=0;
    for(ll i=0;i<v.size();i++)
    {
        for(ll j=0;j<v[i].size()-1;j++)
        {
            ll c=max(v[i][j],v[i][j+1]);
            ll d=min(v[i][j],v[i][j+1]);
            it=set1.lower_bound(d);
            it++;
            if(*it!=c || v[i][j]>v[i][j+1])
            {
                t++;
            }
        }
    }
    cout<<split+t<<" "<<comb+t<<"\n";
    return 0;
}