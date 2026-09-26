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
        ll n;
        cin>>n;
        ll a=1,b=2,c=n-3;
        ll d=1,e=4,f=n-5;
        ll aa=2,bb=4,cc=n-6;
        ll aaa=2,bbb=5,ccc=n-7;
        if(c%3!=0 && n-3!=1 && n-3!=2 && c>0)
        {
            cout<<"YES\n";
            cout<<1<<" "<<2<<" "<<n-3<<"\n";
        }       
        else if(f%3!=0 && f!=1 && f!=4 && f>0)
        {
            cout<<"YES\n";
            cout<<1<<" "<<4<<" "<<n-5<<"\n";
        }
        else if(cc%3!=0 && cc!=2 && cc!=4 && cc>0)
        {
            cout<<"YES\n";
            cout<<2<<" "<<4<<" "<<n-6<<"\n";
        }
        else if(ccc%3!=0 && ccc!=2 && ccc!=5 && ccc>0)
        {
            cout<<"YES\n";
            cout<<2<<" "<<5<<" "<<n-7<<"\n";
        }
        else cout<<"No\n";
    }
    return 0;
}