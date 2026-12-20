#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    cin>>t;
    deque<int>dq;
    while(t--){
        int x;
        cin>>x;
        if(x==1){
            int y;
            cin>>y;
            dq.push_back(y);
        }else{
            cout<<dq.front()<<"\n";
            dq.pop_front();
        }
    }
    return 0;   
}

/*



*/