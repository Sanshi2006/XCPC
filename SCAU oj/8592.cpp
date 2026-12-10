#include<iostream>
#include<vector>
#include<string>
#include<queue>
#include<algorithm>
#include<stack>
#include<deque>
#include<cmath>
#include<map>
#include<set>

using namespace std;
using ll=long long;

void getnext(vector<int>&next,string s){
    next[0]=0;
    int j=0;
    for(int i=1;i<s.size();i++){
        while(j>0&&s[i]!=s[j]){
            j=next[j-1];
        }
        if(s[j]==s[i]){
            j++;
        }
        next[i]=j;
    }
}
void solve(){
    string a,b;
    cin>>a>>b;
    vector<int>next(b.size());
    getnext(next,b);
    int j=0;
    for(int i=0;i<a.size();i++){
        while(j>0&&a[i]!=b[j]){
            j=next[j-1];
        }
        if(a[i]==b[j]){
            j++;
        }
        if(j==b.size()){
            cout<<i-j+2<<"\n";
            return ;
        }
    }
    cout<<0<<"\n";
}
int main(){
    ios::sync_with_stdio(false);
    cout.tie(nullptr);
    cin.tie(nullptr);
    

    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}