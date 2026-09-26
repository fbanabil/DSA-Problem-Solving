#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

typedef pair<ll, ll> pd;

struct myComp {
    bool operator()(
        pair<ll, ll> &a,
        pair<ll, ll> &b)
    {
        if(a.first < b.first){
            return true;
        }else if(a.first > b.first){
            return false;
        }else{
            return a.second > b.second;
        }
        return true;
    }
};


void solve(){
        priority_queue<pd, vector<pd>, myComp> pp;

        ll n,k;
        cin>>n>>k;
        ll x;
        for(ll i=0;i<n;i++)
        {
            cin>>x;
            if(x%k==0) x=k;
            else x=x%k; 
            pp.push(make_pair(x,i+1));
        }
        while(!pp.empty())
        {
            ll q=pp.top().second;
            cout<<q<<" ";
            pp.pop();
        }
        cout<<"\n";
}

int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    ll n;
    cin>>n;
    while(n--)
    {
        solve();
    }
}