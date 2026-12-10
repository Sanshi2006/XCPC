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
using ui=unsigned __int128;
using us=unsigned;

void change(int&a,int&b,int&k){
    if(k==1)a=a*b;
    if(k==2)a=a/b;
    k=0;
    b=0;
}
int sum(){
    int a=0,b=0,k=0;
    char e;
    while(1){
        cin>>e;
        switch(e){
            case '+':
                if(k!=0){
                    change(a,b,k);
                }
                return a+sum();
            case '-':
                if(k!=0){
                    change(a,b,k);
                }
                return a-sum();
            case '*':
                if(k!=0){
                    change(a,b,k);
                }
                k=1;
                break;
            case '/':
                if(k!=0){
                    change(a,b,k);
                }
                k=2;
                break;
            case '(':
                if(k==0){
                    a=sum();
                }else{
                    b=sum();
                }
                break;
            case ')':
                if(k!=0){
                    change(a,b,k);
                }
                return a;
            case '=':
                change(a,b,k);
                return a;
            default:
                if(k==0){
                    a=a*10+e-'0';
                }else{
                    b=b*10+e-'0';
                }
        }
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int ans;
    ans=sum();
    cout<<ans<<"\n";
    return 0;
}