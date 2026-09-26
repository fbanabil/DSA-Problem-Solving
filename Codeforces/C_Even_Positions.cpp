#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    string s;
    cin>>s;
    ll x=0;
    for(ll i=0;i<n;i++)
    {
        if(s[i]=='(') x++;
        else if(s[i]==')') x--;
        else
        {
            if(x==0)
            {
                s[i]='(';
                x++;
            }
            else 
            {
                s[i]=')';
                x--;
            }
        }
    }
    vector<ll> left,right;
    ll ans=0;
    for(ll i=0;i<n;i++)
    {
        if(s[i]=='(') left.push_back(i);
        else
        {
            ll q=left[left.size()-1];
            ans+=i-q;
            left.erase(left.end()-1);
        }
    }
    cout<<ans<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}