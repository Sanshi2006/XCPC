#include<iostream>
#include<algorithm>
#include<vector>
#include<queue>
#include<stack>
#include<deque>
#include<map>
#include<set>
#include<string>
#include<list>
#include<cmath>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin>>s;
    s.push_back(',');
    int n,k;
    cin>>n>>k;
    vector<int>a;
    for(int i=0;i<s.size();i++){
        int inx=find(s.begin()+i,s.end(),',')-s.begin();
        a.push_back(stoi(s.substr(i,inx-i)));
        i=inx;
    }
    sort(a.begin(),a.end());
    // for(int i=0;i<a.size();i++){
    //     cout<<a[i]<<" \n"[i==a.size()-1];
    // }

    int inx=upper_bound(a.begin(),a.end(),k)-a.begin();
    vector<int>ans(n);
    int l=inx,r=inx+1;
    int i=0;
    while(i<n&&(l>=0||r<a.size())){
        if(l<0){
            ans[i++]=a[r++];
        }else if(r>=a.size()){
            ans[i++]=a[l--];
        }else{
            if(abs(a[l]-k)<=abs(a[r]-k)){
                ans[i++]=a[l--];
            }else {
                ans[i++]=a[r++];
            }
        }
    }
    sort(ans.begin(),ans.end());
    for(int i=0;i<n;i++){
        cout<<ans[i]<<",\n"[i==n-1];
    }
    return 0;
}
/*



*/