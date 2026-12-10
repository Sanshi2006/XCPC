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
    
    int n;
    cin>>n;
    vector<int>a(n),b(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=0;i<n;i++){
        cin>>b[i];
    }

    stack<int>stk;
    int j=0;
    int i=0;
    while(i<n&&j<n&&a[i]==b[j]){
        i++;
        j++;
    }
    if(i==n){
        cout<<"yes\n";
        return 0;
    }
    while(i<n&&j<n){
        if(a[i]==b[j]){
            i++;
            j++;
        }else if(!stk.empty()&&stk.top()==b[j]){
            stk.pop();
            j++;
        }else{
            stk.push(a[i]);
            i++;
        }
    }
    bool flag=true;
    while(!stk.empty()){
        if(stk.top()==b[j]){
            j++;
            stk.pop();
        }else{
            flag=false;
            break;
        }
    }
    cout<<(flag?"yes\n":"no\n");
    return 0;
}