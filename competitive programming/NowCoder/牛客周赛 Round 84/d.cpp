#include<bits/stdc++.h>

using namespace std;
using ll = long long;
using ull=unsigned long long;
using ui=unsigned __int128;
using ii=__int128;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

         
    int n,k;
    cin>>n>>k;
    string s;
    cin>>s;
    ll ans=0;
    ll t=0;
    queue<char>que;
    que.push(s.front());
    if(k==1){
        ans+=abs(1ll*(s.front()-s[1]));
        t+=ans;
    }
    for(int i=1;i<n;i++){
        t+=(abs(1ll*(s[i]-que.back())));
        que.push(s[i]);
        if(que.size()==k){
            ans+=t;
            auto cur=que.front();
            que.pop();
            int temp=abs(1ll*(que.front()-cur));
            t-=temp;
        }
    }
    cout<<ans<<"\n";
    return 0;

}   
