#include<bits/stdc++.h>

using namespace std;
using ll = long long;
using ull=unsigned long long;


int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int n;
    string s;
    cin>>n>>s;

    int a=count(s.begin(),s.end(),'n');
    if(a==1){
        cout<<n-a<<"\n";
        return 0;
    }

    int b=n-a;
    for(int i=0;i<n-1;i++){
        if(s[i]==s[i+1]&&s[i]=='n'){
            b++;
            i++;
        }
    }
    cout<<b<<"\n";
    return 0;

}   
