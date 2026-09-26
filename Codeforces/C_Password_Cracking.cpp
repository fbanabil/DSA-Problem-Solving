#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,f=0;
    cin>>n;
    string s="";
    map<string,ll> m;

    while(s.length()!=n)
    {
        if(f==0)
        {
            string ss=s+'0',sss=s+'1';
            if(m[ss]==0)
            {
                cout<<"? "<<ss<<endl;
                cout.flush();
                ll p;
                cin>>p;
                m[ss]=1;
                if(p==1)
                {
                    s=ss;
                    continue;
                }
            }
            else if(m[sss]==0)
            {
                if(s.length()==0)
                {
                    s=sss;
                    continue;
                }
                cout<<"? "<<sss<<endl;
                cout.flush();
                ll p;
                cin>>p;
                m[sss]=1;
                if(p==1)
                {
                    s=sss;
                    continue;
                }
                else f=1;
            }
        }
        else
        {
            string ss='0'+s,sss='1'+s;
            if(m[ss]==0)
            {
                cout<<"? "<<ss<<endl;
                cout.flush();
                ll p;
                cin>>p;
                m[ss]=1;
                if(p==1)
                {
                    s=ss;
                    continue;
                }
            }
            else
            {
                s=sss;
                continue;
            }
        
        }
    
    }
    cout<<"! "<<s<<endl;
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}