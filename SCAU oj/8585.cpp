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


int main()
{
    int n;
    cin>>n;
    stack<int>ans;
    while(n>0){
        int t=n%8;
        ans.push(t);
        n/=8;
    }
    while(!ans.empty()){
        cout<<ans.top();
        ans.pop();
    }
    return 0;
}