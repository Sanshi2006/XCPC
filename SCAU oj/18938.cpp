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
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

void hnt(int n,char a,char b,char c){
    if(n==1){
        cout<<a<<"->"<<n<<"->"<<b<<"\n";
        return ;
    }
    hnt(n-1,a,c,b);
    cout<<a<<"->"<<n<<"->"<<b<<"\n";
    hnt(n-1,c,b,a);
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n;
    char c1,c2,c3;
    cin>>n>>c1>>c2>>c3;
    hnt(n,c1,c2,c3);
    return 0;
}
