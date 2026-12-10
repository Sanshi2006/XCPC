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
    ios::sync_with_stdio(false);
    cout.tie(nullptr);
    cin.tie(nullptr);

    int n;
    cin>>n;
    int a,b;
    cin>>a>>b;
    int c=0;
    int t;
    int sum=a+b;
    for(int i=1;i<n;i++){
        cin>>a>>b;
        if(a>sum){
            t=0;
            sum=a+b;
        }else{
            t=sum-a;
            sum+=b;
        }
        c+=t;
    }

    double ans=(double)c/(double)n;
    printf("%.2f",ans);
    return 0;
}