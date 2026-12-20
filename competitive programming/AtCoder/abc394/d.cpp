#include<bits/stdc++.h>

using namespace std;
using ll = long long;


int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    

    string s;
    cin>>s;
    stack<char>stk;
    stk.push('#');
    for(const auto&ele:s){
        if(ele=='('||ele=='<'||ele=='['){
            stk.push(ele);
        }else if(ele==')'&&stk.top()=='('){
            stk.pop();
        }else if(ele=='>'&&stk.top()=='<'){
            stk.pop();
        }else if(ele==']'&&stk.top()=='['){
            stk.pop();
        }else{
            cout<<"No\n";
            return 0;
        }
    }
    if(stk.size()==1){
        cout<<"Yes\n";
    }else{
        cout<<"No\n";
    }
    return 0;

}