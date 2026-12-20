#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    if(400%n){
        cout<<-1<<"\n";
    }else {
        cout<<400/n<<"\n";
    }
    
    return 0;
}

