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
    tree*left,*right;
    char val;
    tree(char x):val(x),left(nullptr),right(nullptr){};
};
tree*build(string&s,int l,int r){
    if(l==r){
        char c=s[l]=='0'?'B':'I';
        tree*cur=new tree(c);
        return cur;
    }
    int x=count(s.begin()+l,s.begin()+r+1,'0');
    char c;
    if(x==r-l+1) c='B';
    else if(x==0) c='I';
    else c='F';
    int mid=l+r>>1;
    tree*cur=new tree(c);
    cur->left=build(s,l,mid);
    cur->right=build(s,mid+1,r);
    return cur;
}
string ans;
void dfs(tree*cur){
    if(!cur) return ;
    dfs(cur->left);
    dfs(cur->right);
    ans.push_back(cur->val);
}
int main(){ 
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);

    int n;
    cin>>n;
    string s;
    cin>>s;
    tree*root=build(s,0,(1<<n)-1);
    dfs(root);
    cout<<ans<<"\n";
    return 0;
}
/*

*/ 