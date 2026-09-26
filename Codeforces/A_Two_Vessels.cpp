#include<bits/stdc++.h>
using namespace std;
typedef double ll;

int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    int T;
    cin>>T;
    while(T--)
    {
        ll a,b,c;
        cin>>a>>b>>c;
        ll j=(a+b)/2;
        ll k=(max(a,b)-j);
        int p=k/c;
        if(p*c<k) p++;
        cout<<(int)p<<"\n";       
    }
    return 0;
}