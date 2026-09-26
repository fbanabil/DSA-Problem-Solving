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
        ll n;
        cin>>n;
        cin>>s;
        ll p=0,max=0,f=0;
        for(ll i=1;i<s.length();i++)
        {
            if(s[i]==s[i-1]) p++;
            else
            {
                f=1;
                if(p>max) max=p;
                p=0;
            }
        }  
        if(p>max) max=p;     
        cout<<max+2<<"\n";
    }
    return 0;
}