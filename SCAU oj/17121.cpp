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

struct tree{
    char val;
    tree*left;
    tree*right;
    tree(char x):val(x),left(nullptr),right(nullptr){};
};
int idx=0;
tree*construct(string&s){
    if(idx==s.size()) return nullptr;

    char c=s[idx++];
    if(c=='#') return nullptr;
    tree*cur=new tree(c);
    cur->left=construct(s);
    cur->right=construct(s);
    return cur;
}
int a=0,b=0,c=0;
void dfs(tree*cur){
    if(!cur) return;
    if(cur->left&&cur->right) a++;
    else if(cur->left||cur->right) b++;
    else c++;
    dfs(cur->left);
    dfs(cur->right);
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin>>s;
    tree*root=construct(s);
    dfs(root);
    cout<<a<<"\n"<<b<<"\n"<<c<<"\n";
    return 0;
}