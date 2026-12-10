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
    int ans=0;
    int t=0;
    queue<char>que;
    que.push(s.front());
    if(k==1){
        ans+=abs((int)(s.front()-s[1]));
        t+=ans;
    }
    for(int i=1;i<n;i++){
        t+=(abs((int)(s[i]-que.back())));
        que.push(s[i]);
        if(que.size()==k){
            ans+=t;
            auto cur=que.front();
            que.pop();
            int temp=abs((int)(que.front()-cur));
            t-=temp;
        }
    }
    cout<<ans<<"\n";
    return 0;

}   
