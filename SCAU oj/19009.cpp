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
    string s;
    getline(cin,s);
    stack<int>a;
    for(int i=0;i<s.size();i++){
        if(s[i]=='@'){
            break;
        }else if(s[i]==' '){
            continue;
        }else if(s[i]>='0'&&s[i]<='9'){
            a.push(s[i]-'0');
        }else{
            int m=a.top();
            a.pop();
            int n=a.top();
            a.pop();
            if(s[i]=='+'){
                int t=m+n;
                a.push(t);
            }else if(s[i]=='-'){
                int t=n-m;
                a.push(t);
            }else if(s[i]=='*'){
                int t=n*m;
                a.push(t);
            }else if(s[i]=='/'){
                int t=n/m;
                a.push(t);
            }
        }
    }

    cout<<a.top()<<"\n";
    return 0;
}