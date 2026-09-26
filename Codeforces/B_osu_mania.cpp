#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    
    ll n;
    cin>>n;
    vector<string> v;
    for(ll i=0;i<n;i++)
    {
        string s;
        cin>>s;
        v.push_back(s);
    }

    for(ll i=n-1;i>=0;i--)
    {
        for(ll j=3;j>=0;j--)
        {
            if(v[i][j]=='#')
            {
                cout<<j+1<<" ";
                break;
            }
        }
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