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
tree*cosntruct(string&s){
    if(idx==s.size()) return nullptr;

    char c=s[idx++];
    if(c=='#') return nullptr;
    tree*cur=new tree(c);
    cur->left=cosntruct(s);
    cur->right=cosntruct(s);
    return cur;
}
string aa,bb,cc;
void pret(tree*cur){
    if(!cur){
        return;
    }
    aa.push_back(cur->val);
    pret(cur->left);
    pret(cur->right);
}

void intr(tree*cur){
    if(!cur){
        return;
    }

    intr(cur->left);
    bb.push_back(cur->val);
    intr(cur->right);
}

void post(tree*cur){
    if(!cur){
        return;
    }

    post(cur->left);
    post(cur->right);
    cc.push_back(cur->val);
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin>>s;
    tree*root=cosntruct(s);
    pret(root),intr(root),post(root);
    cout<<aa<<"\n"<<bb<<"\n"<<cc<<"\n";
    return 0;

}