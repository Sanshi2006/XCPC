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
using pll=pair<ll,ll>;
constexpr ll INF=0x3f3f3f3f3f3f3f3fll;
constexpr int inf=0x3f3f3f3f;

constexpr int mod=1e9+7;

struct tree{
    char val;
    int weight;
    tree*left;
    tree*right;
    tree(char x):val(x),weight(0),left(nullptr),right(nullptr){};
};

tree*construct(string&s){
    int i=1;
    tree*root=new tree(s.front());
    root->weight=1;
    tree*fake=new tree('#');
    deque<tree*>que;
    que.push_back(root);
    while(!que.empty()&&i<s.size()){
        int size=que.size();
        int cnt=0;
        for(int j=0;j<size;j++){
            auto it=que.front();
            que.pop_front();
            if(it==fake){
                i+=2;
            }else{
                char c1=s[i++];
                if(c1=='#'){
                    it->left=nullptr;
                    if(que.back()!=fake&&cnt) que.push_back(fake);
                }else{
                    it->left=new tree(c1);
                    que.push_back(it->left);
                    it->left->weight=1;
                    cnt++;
                }
                char c2=s[i++];
                if(c2=='#'){
                    it->right=nullptr;
                    if(que.back()!=fake&&cnt) que.push_back(fake);
                }else{
                    it->right=new tree(c2);
                    que.push_back(it->right);
                    it->right->weight=1;
                    cnt++;
                }
            }
        }

    }
    return root;
}

int dfs(tree*cur){
    if(!cur){
        return 0;
    }

    int l=dfs(cur->left);
    int r=dfs(cur->right);
    int mx=max(l,r);
    return (2*mx+cur->weight);
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin>>s;
    tree*root=construct(s);
    if(s.front()=='#'){
        cout<<0<<"\n";
        return 0;
    }

    int t=dfs(root);
    cout<<t<<"\n";
    return 0;
}


/*
ABCDE##FG####HI####
31
15

A
B           C
D        E   ##
F   G   ## ##
H I ## #  #
*/