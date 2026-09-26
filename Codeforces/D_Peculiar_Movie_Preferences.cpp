#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

bool pal(string s)
{
    if(s.length()==2 && s[1]==s[0]) return true;
    else if(s.length()==3 && s[0]==s[2]) return true;
    else return false; 
}
void solve()
{
    ll n;
    cin>>n;
    string s[n];
    for(ll i=0;i<n;i++) cin>>s[i];

    map<string,ll> dui,tin,tinedui,lastindex2,lastindex3,lastindex32;

    for(ll i=0;i<n;i++)
    {
        if(s[i].length()==1)
        {
            cout<<"YES\n";
            return;
        }
        else
        {
            if(pal(s[i]))
            {
                cout<<"YES\n";
                return;
            }
            if(s[i].length()==2)
            {
                dui[s[i]]=1;
                lastindex2[s[i]]=i;
            }
            else if(s[i].length()==3)
            {
                tin[s[i]]=1;
                string ss=s[i].substr(1,2);
                //cout<<ss<<" ";
                tinedui[ss]=1;
                lastindex3[s[i]]=i;
                lastindex32[ss]=i;
            }
        }
    }
    //for(auto i:tinedui) cout<<i.first<<" "<<i.second<<"\n";

    for(ll i=0;i<n;i++)
    {
        if(s[i].length()==2)
        {
            string ss=s[i];
            swap(ss[0],ss[1]);
            //cout<<ss<<" ";
            if((dui[ss]==1 && lastindex2[ss]>i)|| (tinedui[ss]==1 && lastindex32[ss]>i) )
            {
                cout<<"YES\n";
                return;
            }
        }
        else
        {
            string ss=s[i].substr(0,2);
            swap(ss[0],ss[1]);
            swap(s[i][0],s[i][2]);
            //cout<<s[i]<<" ";
            if((tin[s[i]]==1 && lastindex3[s[i]]>i) || (dui[ss]==1 && lastindex2[ss]>i))
            {
                cout<<"YES\n";
                return;
            }
        }
    }
    cout<<"NO\n";
    return;

}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}