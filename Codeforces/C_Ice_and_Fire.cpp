#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    int T;
    cin>>T;
    while(T--)
    {
        ll n,j=0;
        cin>>n;
        string s;
        cin>>s;
        cout<<"1 ";
        for(ll i=1;i<s.length();i++)
        {
            if(s[i]!=s[i-1]) j=i;
            cout<<j+1<<" ";
        }
        cout<<"\n";
    }
    return 0;
}