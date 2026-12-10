#include<bits/stdc++.h>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string a,b;
    cin>>a>>b;
    if(a=="fine"&&b=="fine"){
    	cout<<4<<"\n";
    }else if(a=="fine"&&b=="sick"){
    	cout<<3<<"\n";
    }else if(a=="sick"&&b=="fine"){
    	cout<<2<<"\n";
    }else {
    	cout<<1<<"\n";
    }
    return 0;
}