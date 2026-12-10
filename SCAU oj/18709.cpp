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
    cout.tie(nullptr);

    int n;
    cin>>n;
    int a=0,b=0;
    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
        if(arr[i]==1) a++;
        else b++;
    }
    int ans=n-b;
    int c=0,d=0;
    for(int i=0;i<n;i++){
        int temp;
        if(arr[i]==1){
            c++;
        }else if(arr[i]==2){
            d++;
        }
        temp=d+a-c;
        ans=min(temp,ans);
    }
    cout<<ans<<"\n";
    return 0;
}