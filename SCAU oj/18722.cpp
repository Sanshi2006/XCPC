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

    int n,m,k;
    cin>>n>>m>>k;

    vector<vector<int>>a;
    for(int i=0;i<k;i++){
        vector<int>temp(3);
        cin>>temp[0]>>temp[1]>>temp[2];
        swap(temp[0],temp[1]);
        a.push_back(temp);
    }
    // cout<<a.size()<<"\n";
    sort(a.begin(),a.end());
    for(const auto&elem:a){
        for(const auto&ele:elem){
            cout<<ele<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
