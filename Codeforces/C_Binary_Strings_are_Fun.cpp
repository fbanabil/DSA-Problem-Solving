#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

#define m 998244353

int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    int T;
    cin>>T;
    while(T--)
    {
        ll n;
        cin>>n;
        ll k=1,sum=0;
        string s;
        cin>>s;
        for(ll i=0;i<s.length();i++)
        {
            if(i==0)
            {
                sum+=1;
            }
            else
            {
                if(s[i]==s[i-1]) k+=k;
                else k=1;
                k%=m;
                sum+=k;
                sum%=m;
            }
        }
        
        cout<<sum<<"\n";
    }
    return 0;
}