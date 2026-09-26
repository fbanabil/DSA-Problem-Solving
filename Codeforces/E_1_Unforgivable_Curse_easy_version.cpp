#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
	ll T;
	cin>>T;
	while(T--)
	{
		ll n,k;
		cin>>n>>k;
		string s1,s2;
		cin>>s1>>s2;
		ll p=0;
		map<char,ll> m1,m2;
		for(ll i=0;i<n;i++)
		{
			m1[s1[i]]++;
			m2[s2[i]]++;
		}
		for(ll i=0;i<n;i++)
		{
			if(m1[s1[i]]==m2[s1[i]]) p++;
		}
		if(p==n)
		{
			if(n<=3)
			{
				if(s1==s2) cout<<"YES\n";
				else cout<<"NO\n";
			}
			else if(n==4)
			{
				if(s1[1]==s2[1] && s1[2]==s2[2]) cout<<"YES\n";
				else cout<<"NO\n";
			}
			else if(n==5)
			{
				if(s1[2]==s2[2]) cout<<"YES\n";
				else cout<<"NO\n";
			}
			else cout<<"YES\n";
		}
		else cout<<"NO\n";
	}
}