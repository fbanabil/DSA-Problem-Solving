#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve(string s)
{
    ll n=s.length();
    for(ll i=n/2;i<n-1;i++)
    {
        string s1=s.substr(0,i+1);
        string s2=s.substr(n-i-1,i+1);
        //cout<<s1<<" "<<s2<<"\n";
        if(s1==s2)
        {
            cout<<"YES\n";
            cout<<s1;
            return;
        }
    }
    cout<<"NO\n";
}

int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    string s;
    cin>>s;

    solve(s);
    
    return 0;
}