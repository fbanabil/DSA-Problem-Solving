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
        ll s1=0,s2=0,x;
        for(ll i=0;i<n;i++)
        {
            cin>>x;
            s1+=x;
        }
        for(ll i=0;i<k;i++)
        {
            cin>>x;
            s2+=x;
        }   
        if(s1>s2) cout<<"Tsondu\n";
        else if(s1<s2) cout<<"Tenzing\n";
        else cout<<"Draw\n"; 
    }
    return 0;
}