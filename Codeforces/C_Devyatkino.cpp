#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

bool exist(ll s1)
{
    string s=to_string(s1);
    for(ll i=0;i<s.length();i++)
    {
        if(s[i]=='7') return true;
    }
    return false;
}

ll find(ll n,ll len)
{
    string s="";
    for(ll i=0;i<len;i++) s+='9';

    ll q=stoll(s);

    ll p=0;
    while(p<=9)
    {
        n+=q;
        p++;
        if(exist(n))
        {
            return p;
        }
    }
    return 1000000000;
}

bool allzero(ll n,ll index)
{
    string s=to_string(n);
    for(ll i=index;i<s.length();i++) if(s[i]!='0' ) return false;
    return true;
}


ll give(ll index,ll s1)
{
    string s=to_string(s1);
    
    if(index==s.length()-1)
    {
        return find(s1,1);
    }
    if(s[index]==8)
    {
        if(allzero(s1,index+1)) return 1;
        else return 10000000000;
    }

    return find(s1,(s.length()-index-1));



}



void solve()
{
    ll n;
    cin>>n;
    ll q=to_string(n).length();
    ll ans=1000000000;
    if(exist(n))
    {
        cout<<0<<"\n";
        return;
    }
    
    for(ll i=q-1;i>=0;i--)
    {
        ans=min(ans,give(i,n));
    }
    ans=min(ans,find(n,q));

    cout<<ans<<"\n";;

    //delete[] a;
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}