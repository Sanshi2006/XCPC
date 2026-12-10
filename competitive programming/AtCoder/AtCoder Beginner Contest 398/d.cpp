#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using ui=unsigned __int128;
using us=unsigned;
using pii=pair<int,int>;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,r,c;
    cin>>n>>r>>c;
    string s;
    cin>>s;
    int a=0,b=0;
    set<pii>st;
    st.insert({0,0});
    for(auto&ele:s){
        if(ele=='N'){
            a++,r++;
        }else if(ele=='S'){
            a--,r--;
        }else if(ele=='E'){
            b--,c--;
        }else{
            b++,c++;
        }
        st.insert({a,b});
        if(st.find({r,c})!=st.end()){
            cout<<1;
        }else{
            cout<<0;
        }
    }

    return 0;
}
