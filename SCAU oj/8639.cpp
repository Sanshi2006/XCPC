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
    vector<int>a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }

    for(int i=1;i<n;i++){
        int t=a[i];
        int l=0,r=i;
        while(l<r){
            int mid=(l+r)/2;
            if(t>a[mid]){
                l=mid+1;
            }else{
                r=mid;
            }
        }
        for(int j=i;j>l;j--){
            swap(a[j],a[j-1]);
        }
        a[l]=t;

        for(auto&ele:a){
            cout<<ele<<" ";
        }
        cout<<"\n";
    }
    return 0;
}