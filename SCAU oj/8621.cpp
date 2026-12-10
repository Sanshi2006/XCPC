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
    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int m;
    cin>>m;

    int l=0,r=n-1;
    while(l<=r){
        int mid=(l+r)/2;

        if(arr[mid]==m){
            cout<<"The element position is "<<mid<<'.';
            return 0;
        }else if(arr[mid]>m){
            r=mid-1;
        }else {
            l=mid+1;
        }
    }   
    cout<<"The element is not exist.";
    return 0;
}