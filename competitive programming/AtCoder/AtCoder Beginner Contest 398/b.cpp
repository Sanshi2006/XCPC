#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using ui=unsigned __int128;
using us=unsigned;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    
    unordered_map<int,int>ump;
    for(int i=0;i<7;i++){
        int t;
        cin>>t;
        ump[t]++;
    }
    bool flag1=false,flag2=false;
    for(auto&ele:ump){
        if(ele.second>=3&&!flag1){
            ele.second=0;
            flag1=true;
        }else if(ele.second>=2&&!flag2){
            flag2=true;
        }

    }

    if(flag1&&flag2){
        cout<<"Yes\n";
    }else{
        cout<<"No\n";
    }
    return 0;
}
