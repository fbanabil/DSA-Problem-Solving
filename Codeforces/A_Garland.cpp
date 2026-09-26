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
        string s;
        cin>>s;
        map<char,ll> m;
        for(ll i=0;i<4;i++) m[s[i]]++;
        if(m.size()==1) cout<<-1<<'\n';
        else if(m.size()==3 || m.size()==4) cout<<4<<'\n';
        else
        {
            ll k,l,p=0;
            for(auto i:m)
            {
                if(p==0) k=i.second;
                else l=i.second;
                p++;
            }
            if(k==l) cout<<4<<'\n';
            else cout<<6<<'\n';
        }
        
    }
    return 0;
}