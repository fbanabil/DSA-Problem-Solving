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
        ll p=0;
        for(ll i=0;i<10;i++)
        {
            cin>>s;
            for(ll j=0;j<10;j++)
            {
                if(s[j]!='.')
                {
                    ll k=min(i+1,10-i);
                    ll l=min(j+1,10-j);
                    p+=min(k,l);
                }
            }
        }     
        cout<<p<<"\n";

    }
    return 0;
}