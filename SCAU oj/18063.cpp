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
    cout.tie(nullptr);
    cin.tie(nullptr);

    int n;
    cin>>n;
    if(n==1){
        cout<<1;
        return 0;
    }

    vector<int>arr(n);
    for(int i=0;i<n-1;i++){
        arr[i]=i+1;
    }

    arr[n-1]=0;
    int pre;
    int cur=n-1;
    for(int i=0;i<n-1;i++){
        for(int j=0;j<3;j++){
            pre=cur;
            cur=arr[cur];
        }   
        arr[pre]=arr[cur];
    }
    cout<<pre+1<<"\n";
    return 0;
}