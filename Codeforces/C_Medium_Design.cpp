#include<bits/stdc++.h>
using namespace std;
typedef int ll;
typedef pair<int, int> pd;

struct myComp {
    bool operator()(
        pair<int, int> &a,
        pair<int, int> &b)
    {
        if(a.first > b.first){
            return true;
        }else if(a.first < b.first){
            return false;
        }else{
            return a.second > b.second;
        }
        return true;
    }
};


void solve(){

    priority_queue<pd, vector<pd>, myComp> p1;

    int n,k;
    cin>>n>>k;
    for(int i=0;i<n;i++){
        int t1,t2;
        cin>>t1>>t2;
        p1.push({t1,t2});
    }


    ll low=0,high=10000000;

    while(p1.size() > 0){
        pair<int,int> p2;
        p2 = p1.top();
        p1.pop();
        cout<<p2.first<<" "<<p2.second<<"\n";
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