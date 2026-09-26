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
        ll n,f=0,ss=0,sum=0;
        cin>>n;
        ll a[n];
        for(ll i=0;i<n;i++)
        {
            cin>>a[i];
            sum+=abs(a[i]);
            if(f==0 && a[i]<0) {f=1;ss++;}
            if(f==1 && a[i]>0) f=0;
        }
        cout<<sum<<" "<<ss<<"\n";
    }
    return 0;
}