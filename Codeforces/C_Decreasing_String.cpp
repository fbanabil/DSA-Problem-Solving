#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    string s;
        cin>>s;
        stack<char> st;
        ll n=s.size();
        st.push(s[0]);
        ll x;cin>>x;
        ll p=n-1,q=n,f=0;
        if(n>=x) {cout<<s[x-1];return;}
        for(ll i=1;i<n;i++)
        {    
            while(st.size()>0 && (int)st.top()>(int)s[i] && q<x)
            {
                q=q+p;
                st.pop();
                p--;
            }
            st.push(s[i]);
        }
        q=0,p=n;
        while(p+q<x) q+=p,p--;
        ll r=0,ss=st.size();
        q=(x-q-1);
        while(!st.empty())
        {
            r++;
            if(ss-r==q)cout<<st.top();
            st.pop();
        }
        return;
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    int T;
    cin>>T;
    while(T--)
    {
        solve();
    }
    return 0;
}