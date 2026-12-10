#include<iostream>
#include<vector>
#include<queue>
#include<set>
#include<map>
#include<algorithm>
#include<cmath>

using namespace std;
using ll=long long ;
using ull=unsigned long long;
using ui=unsigned __int128;
using us=unsigned;


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    string s;
    cin>>s;
    sort(s.begin(),s.end());
    s.erase(unique(s.begin(),s.end()),s.end());
    cout<<s<<"\n";
    return 0;
}
