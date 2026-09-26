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
        for(ll i=0;i<s.length();i++)
        {
            m[s[i]]++;
        }       
        ll f1=0,fodd=0,feven=0;
        if(m.size()==1) cout<<"NO\n";
        else
        {
            for(auto i : m)
            {
                if(i.second%2==1) fodd++;
                else feven++;
                if(i.second==1) f1++;
            }
            //cout<<fodd<<" "<<feven<<" "<<f1<<m.size()<<"\n";
            if(s.length()%2==0)
            {
                if(fodd==0) cout<<"YES\n";
                else cout<<"NO\n";
            }
            else
            {
                if(fodd>1 || fodd==0) cout<<"NO\n";
                else if(f1==1 && m.size()==2) cout<<"NO\n";
                else cout<<"YES\n";

            }
        }
    }
    return 0;
}