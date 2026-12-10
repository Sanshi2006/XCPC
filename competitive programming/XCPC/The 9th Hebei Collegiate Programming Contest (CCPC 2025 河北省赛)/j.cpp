#include<bits/stdc++.h>
using namespace std;
const int maxn=1e6+5;

string t;
int match[maxn];
stack<pair<int,int>> st;

void f(int i,int pos){
    if(t[i]=='0'){
        cout<<pos<<" "<<1<<"\n";
    }
    else{
        cout<<pos<<" "<<2<<"\n";
    }
    if(match[match[i]+1]!=-1){
        f(match[i]+1,pos+1);
    }
    if(match[i+1]!=-1){
        f(i+1,pos);
    }
}

void solve(){
    cin>>t;
    int n=t.size();
    for(int i=0;i<n;i++){
        if(st.empty()){
            st.push({t[i]-'0',i});
        }
        else if(st.top().first!=t[i]-'0'){
            match[st.top().second]=i;
            match[i]=-1;
            st.pop();
        }
        else{
            st.push({t[i]-'0',i});
        }
    }
    match[n]=-1;
    if(!st.empty()){
        cout<<-1;
        return;
    }
    cout<<n/2<<"\n";
    f(0,1);
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    solve();
}