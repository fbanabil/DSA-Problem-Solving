#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k,ss;
    cin>>n>>k>>ss;
    string s,s1="";
    cin>>s;

    map<char,ll> m;
    ll cnt=0;
    string ans="";
    for(ll i=0;i<ss;i++)
    {
        ll q=s[i]-'a';
        if(q<k)
        {
            s1+=s[i];
        }
    }
    if(ss<k)
    {
        cout<<"NO\n";
        for(ll i=0;i<s1.size();i++)
        {
            m[s1[i]]++;
        }
        char as;
        for(ll i='a';i<'a'+k;i++)
        {
            char cc=char(i);
            if(m[cc]==0)
            {
                as=cc;
                break;
            }
        }
        ll qq=n-ans.size();
        for(ll i=0;i<qq;i++) ans+=as;
        cout<<ans<<"\n";
        return;
    }

    ll in=-1;
    for(ll i=0;i<s1.size();i++)
    {
        m[s1[i]]++;
        if(m.size()==k)
        {
            ans+=s1[i];
            m.clear();
            in=i;
            cnt++;
        }
    }
    m.clear();

    if(cnt<n) 
    {
        cout<<"NO\n";
        for(ll i=in+1;i<s1.size();i++)
        {
            m[s1[i]]++;
        }
        char as;
        for(ll i='a';i<'a'+k;i++)
        {
            char cc=char(i);
            if(m[cc]==0)
            {
                as=cc;
                break;
            }
        }
        ll qq=n-ans.size();
        for(ll i=0;i<qq;i++) ans+=as;
        cout<<ans<<"\n";
    }
    else
    {
        cout<<"YES\n";
    }


}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

   ll T;
    cin>>T;

    while(T--) solve();
    return 0;

}