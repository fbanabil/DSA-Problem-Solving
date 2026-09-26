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
        string s;
        cin>>s;
        string s1="abc";
        ll p=0;
        for(ll i=0;i<3;i++)
        {
            if(s[i]!=s1[i]) p++;
        }      
        if(p==3) cout<<"NO\n";
        else cout<<"YES\n"; 
    }
    return 0;
}