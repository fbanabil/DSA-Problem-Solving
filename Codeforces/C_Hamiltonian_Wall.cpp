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
        ll n,p=0;
        string s1,s2,s3,s4;
        ll ff=0;
        ll f1=0,f2=0,in1=-1,in2=-1;
        cin>>n;
        cin>>s1>>s2;
        s3=s1;
        s4=s2;
        for(ll i=0;i<n;i++)
        {
            if(s1[i]=='B') {p++;if(f1==0) {in1=i;f1=1;}}
            if(s2[i]=='B') {p++;if(f2==0) {in2=i;f2=1;}}
        }
        //cout<<in1<<" "<<in2<<"\n";
        ll c1=0,c2=0;
        if(in1!=-1)
        {
            c1=1;
            ll i=in1;
            while(i!=n)
            {
                if(ff==0)
                {
                    if(s2[i]=='B')
                    {
                        c1++;
                        ff=1;
                        s1[i]='a';
                    }
                    else if(s1[i+1]=='B')
                    {
                        s1[i]='a';
                        i++;
                        c1++;
                    }
                    else break;
                }
                else if(ff==1)
                {
                    if(s1[i]=='B')
                    {
                        c1++;
                        ff=0;
                        s2[i]='a';
                    }
                    else if(s2[i+1]=='B')
                    {
                        s2[i]='a';
                        i++;
                        c1++;
                    }
                    else break;
                }
            }
            
        }

        if(in2!=-1)
        {
            ff=1;
            c2=1;
            ll i=in2;
            while(i!=n)
            {
                if(ff==0)
                {
                    if(s4[i]=='B')
                    {
                        c2++;
                        ff=1;
                        s3[i]='a';
                    }
                    else if(s3[i+1]=='B')
                    {
                        s3[i]='a';
                        i++;
                        c2++;
                    }
                    else break;
                }
                else if(ff==1)
                {
                    if(s3[i]=='B')
                    {
                        c2++;
                        ff=0;
                        s4[i]='a';
                    }
                    else if(s4[i+1]=='B')
                    {
                        s4[i]='a';
                        i++;
                        c2++;
                    }
                    else break;
                }
            }
            
        }
        ll q=max(c1,c2);
        if(q==p) cout<<"YES\n";
        else cout<<"NO\n";
    }
    return 0;
}