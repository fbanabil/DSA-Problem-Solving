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
        ll n,m;
        cin>>n>>m;
        ll c5=0,c2=0,k=1,nn=n;
        while(n>0 && n%2==0)
        {
            c2++;
            n/=2;
        }
        while(n>0 && n%5==0)
        {
            c5++;
            n/=5;
        }
        while(c2<c5 && 2*k<=m)
        {
            c2++;
            k*=2;
        }
        while(c2>c5 && 5*k<=m)
        {
            c5++;
            k*=5;
        }
        while(k*10<=m) k*=10;
        if(k==1) cout<<nn*m<<"\n";
        else cout<<nn*k*(m/k)<<"\n";

    }
    return 0;
}