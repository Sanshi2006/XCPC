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
using ull=unsigned long long;
using ui=unsigned __int128;
using us=unsigned;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    //这叫什么字典序
    int n;
    cin>>n;
    vector<int>a(n),ans;
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    set<int>st;
    stack<int>stk;
    for(int i=0;i<n;i++){
        st.insert(i+1);
    }

    for(int i=0;i<n;i++){
        stk.push(a[i]);
        st.erase(a[i]);

        while(!stk.empty()&&(st.empty()||stk.top()>*st.rbegin())){
            ans.push_back(stk.top());
            stk.pop();
        }
    }
    for(const auto&ele:ans){
        cout<<ele<<" \n"[ele==ans.back()];
    }
    return 0;
}
