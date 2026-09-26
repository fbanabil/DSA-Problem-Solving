#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

long long lcm(long long a,long long b){     
    if(a>b)
        return (a/__gcd(a,b))*b;
    else
        return (b/__gcd(a,b))*a;    
}

int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    int T;
    cin>>T;
    while(T--)
    {
        ll a,b,c;
        cin>>a>>b>>c;
        ll w=lcm(b,c);
        ll q=a/b-a/(w);  
        ll u=a-q;
        ll p=((a*(a+1))/2)-((u*(u+1))/2);
        q=a/c-a/w;
        p-=((q*(q+1))/2);
        cout<<p<<"\n";
    }
    return 0;
}