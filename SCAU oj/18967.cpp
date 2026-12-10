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
    vector<int>ch(n);
    for(int i=0;i<n;i++){
        cin>>ch[i];
    }
    int m;
    cin>>m;
    vector<int>cho(m);
    for(int i=0;i<m;i++){
        cin>>cho[i];
    }
    sort(ch.begin(),ch.end());
    sort(cho.begin(),cho.end());
    int ans=0;
    int j=0;
    for(int i=0;i<m;i++){
        if(cho[i]>=ch[j]){
            ans++;
            j++;
        }
    }
    cout<<ans<<"\n";
    return 0;
}