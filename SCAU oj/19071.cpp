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

vector<int>ans;
void backtracking(vector<int>&arr,int sum,int qi){
    if(qi==arr.size()){
        return;
    }

    for(int i=qi;i<arr.size();i++){
        sum+=arr[i];
        ans.push_back(sum);
        backtracking(arr,sum,i+1);
        sum-=arr[i];
    }
}
int main(){
    ios::sync_with_stdio(false);
    cout.tie(nullptr);
    cin.tie(nullptr);

    int n;
    cin>>n;
    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    backtracking(arr,0,0);
    for(const auto&ele:ans){
        cout<<ele<<"\n";
    }
    return 0;
}