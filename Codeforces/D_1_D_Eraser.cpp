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
        string s;
        cin>>s;
        ll p=0;
        for(ll i=0;i<n;)
        {
            if(s[i]=='B'){
                p++;i+=k;
            }
            else i++;
        }       
        cout<<p<<"\n";
    }
    return 0;
}