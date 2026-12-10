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
        int tmp=i;
        while(tmp>0&&a[tmp]<a[tmp-1]){
            swap(a[tmp],a[tmp-1]);
            tmp--;
        }

        for(auto&ele:a){
            cout<<ele<<" ";
        }
        cout<<"\n";
    }
    return 0;
}