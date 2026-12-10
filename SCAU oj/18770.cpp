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


int main(){
    
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int t;
    cin>>t;
    stack<int>stk;
    int ans=-1e9;
    while(t--){
        int a;
        cin>>a;
        if(stk.size()==0){
            stk.push(a);
        }else if(a<stk.top()){
            // stk.pop();
            stk.push(a);
        }else{
            int temp=a-stk.top();
            ans=max(ans,temp);
        }
    }
    cout<<ans<<"\n";
    return 0;
}