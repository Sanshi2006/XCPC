#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    string s;
    cin>>s;
    for(auto&ele:s){
        if(ele>='A'&&ele<='Z') cout<<ele;
    }
    return 0;   
}

/*



*/