#include<bits/stdc++.h>
using namespace std;
typedef long long ll;



bool check(string &s,ll k,ll n)
{
    map<ll,ll> m;
    m[n-1]=1;
    for(ll i=n-2;i>=0;i--)
    {
        if(s[i]==s[i+1]) m[i]=m[i+1]+1;
        else m[i]=1;
    }
    for(ll i=0;i<n;i=i+k)
    {
        if(m[i]!=k) return false;
    }
    return true;
}



void solve()
{
    ll n,k;
    cin>>n>>k;
    string s;
    cin>>s;
    map<ll,ll> m,m1;
    m[n-1]=1;
    for(ll i=n-2;i>=0;i--)
    {
        if(s[i]==s[i+1]) m[i]=m[i+1]+1;
        else m[i]=1;
    }

    m1[0]=1;
    for(ll i=1;i<n;i++)
    {
        if(s[i]==s[i-1]) m1[i]=m1[i-1]+1;
        else m1[i]=1;           
    }
    if(n%k!=0)
    {
        cout<<"-1\n";
        return;
    }

    ll need=0;
    for(ll i=n-1;i>=0;i--) 
    {
        if(s[i]==s[n-1]) need++;
        else break;
    }
    need=k-need;
    if(need<0)
    {
        cout<<"-1\n";
        return;
    } 

    if(need==0)
    {
        if(check(s,k,n)) 
        {
            cout<<n<<"\n";
            return;
        }
        ll pp=-1;
        for(ll i=0;i<n;i++)
        {
            if(m1[i]%k==0 && (m[i]-1)%k==0 && (m[i]-1)>0 && s[i]!=s[n-1])
            {
                pp=i;
                break;
            }
        }
        if(pp==-1)
        {

            for(ll i=0;i<n;i++)
            {
                if(m1[i]%k==0 && (m[i]-1)%k==0 && s[i]!=s[n-1])
                {
                    pp=i;
                    break;
                }
            }
        }
        if(pp==-1)
        {
            cout<<"-1\n";
            return;
        }
        reverse(s.begin(),s.begin()+pp+1);
        string s1=s.substr(pp+1,n-pp-1)+s.substr(0,pp+1);
        if(check(s1,k,n))
        {
            cout<<pp+1<<"\n";
            return;
        }
        else 
        {
            cout<<"-1\n";
            return;
        }
    }
    else
    {
        ll pp=-1;
        for(ll i=0;i<n;i++)
        {
            if(m1[i]==need && (m[i]-1)%k==0 && (m[i]-1)>0 && s[i]==s[n-1])
            {
                pp=i;
                break;
            }
        }
        if(pp==-1)
        {
            for(ll i=0;i<n;i++)
            {
                if(m1[i]==need && (m[i]-1)%k==0 && s[i]==s[n-1])
                {
                    pp=i;
                    break;
                }
            }
        }
        if(pp==-1)
        {
            cout<<"-1\n";
            return;
        }
        reverse(s.begin(),s.begin()+pp+1);
        string s1=s.substr(pp+1,n-pp-1)+s.substr(0,pp+1);
        if(check(s1,k,n))
        {
            cout<<pp+1<<"\n";
            return;
        }
        else 
        {
            cout<<"-1\n";
            return;
        }
    }

}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}