#include<bits/stdc++.h>

using namespace std;
using ll = long long;
using ull=unsigned long long;


int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    stack<int>stk;
    for(int i=0;i<100;i++){
        stk.push(0);
    }
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        if(x==2){
            cout<<stk.top()<<"\n";
            stk.pop();
        }else if(x==1){
            int a;
            cin>>a;
            stk.push(a);
        }
    }
    return 0;

}   
