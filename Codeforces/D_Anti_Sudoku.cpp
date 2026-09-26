#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    vector<string> v;
    for(ll i=0;i<9;i++)
    {
        string s;
        cin>>s;
        v.push_back(s);
    }
    for(ll i=0;i<9;i++)
    {
        for(ll j=0;j<9;j++)
        {
            if(v[i][j]=='1') cout<<2;
            else cout<<v[i][j];
        }
        cout<<"\n";
    }
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}