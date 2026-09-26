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
        ll w=min(n,k);
        ll p=max(n,k);
        ll lucky=w;
        string s=to_string(w);
            ll min=1000,max=-100;
            for(ll i=0;i<s.length();i++)
            {
                if(s[i]<min) min=s[i];
                if(s[i]>max) max=s[i];
            }
        ll z=max-min;
        for(ll i=w;i<w+91;i++)
        {
            if(i>p) break;

            string s=to_string(i);
            ll min=1000,max=-100;
            for(ll i=0;i<s.length();i++)
            {
                if(s[i]<min) min=s[i];
                if(s[i]>max) max=s[i];
            }
            ll u=max-min;
            if(u>=z) {lucky=i;z=u;}   
        }
        cout<<lucky<<'\n';
    }
    return 0;
}