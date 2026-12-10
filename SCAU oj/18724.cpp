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
#include<list>
#include<bitset>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

int inx=0;
map<char,int>mp;
struct tree{
    char val;
    tree*left;
    tree*right;
    tree(char x):val(x),left(nullptr),right(nullptr){};
};
tree*build(int left,int right,string&pre,string&in){
    if(left>right) return nullptr;

    tree*cur=new tree(pre[inx++]);
    int t=mp[cur->val];
    cur->left=build(left,t-1,pre,in);
    cur->right=build(t+1,right,pre,in);
    return cur;
}
string ans;
void post(tree*cur){
    if(!cur) return;
    post(cur->left);
    post(cur->right);
    ans.push_back(cur->val);
}
int main(){
    ios::sync_with_stdio(false);
    cout.tie(nullptr);
    cin.tie(nullptr);

    string pre,in;
    cin>>pre>>in;
    for(const auto&ele:in) mp[ele]=inx++;
    inx=0;
    tree*root=build(0,pre.size()-1,pre,in);
    post(root);
    cout<<ans<<"\n";
    return 0;
}