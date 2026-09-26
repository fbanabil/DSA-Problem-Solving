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
        ll n,k;
        cin>>n>>k;
        ll p=0,sum=0;      
        for(ll i=0;i<=k;i++)
        {
            if(pow(2,i)>n)
            {
                p=1;
                break;
            }
        }
        if(p==1) cout<<n+1<<"\n";
        else cout<<(int)pow(2,k)<<"\n";

    }
    return 0;
}