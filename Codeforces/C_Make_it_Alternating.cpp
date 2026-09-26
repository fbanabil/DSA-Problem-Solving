#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll  M=998244353;

ll fact(ll n)
{
    return ((n == 1 || n == 0) ? 1 : (n * fact(n - 1))%M);
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    int T;
    cin>>T;
    while(T--)
    {
        string s;
        cin>>s;
        ll p=1,ans1=0,ans2=1;
        for(ll i=1;i<s.size();i++)
        {
            ll f=0;
            if(s[i]==s[i-1])
            {
                p++;
            }
            else
            {
                ans1+=p-1;
                ans2*=(p);ans2=ans2%M;
                p=1;
                f=1;
            }
            if(f==0 && i==s.size()-1)
            {
                ans1+=(p-1);
                ans2*=p;ans2=ans2%M;
            }
        } 
        cout<<ans1%M<<" ";
        cout<<(ans2*fact(ans1))%M<<"\n";
          
    }
    return 0;
}