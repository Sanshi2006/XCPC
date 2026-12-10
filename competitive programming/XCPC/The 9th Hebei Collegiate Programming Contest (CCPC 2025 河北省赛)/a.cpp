#include<bits/stdc++.h>
using namespace std;
const int maxn=2e5+1;

int n;
long long a[maxn],b[maxn];
long long sumup,sumdown;
long long suml,sumr;
long long sum;

void solve(){
    cin>>n;
    sumup=0;
    sumdown=0;
    suml=0;
    sumr=0;
    sum=0;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        sumup+=a[i];
    }
    for(int i=1;i<=n;i++){
        cin>>b[i];
        sumdown+=b[i];
    }
    sum=sumdown+sumup;
    //if(n%2==0){
        for(int i=1;i<=n/2;i++){
            suml=suml+a[i]+b[i];
        }
        for(int i=n/2+2;i<=n;i++){
            sumr=sumr+a[i]+b[i];
        }
        if(2*suml>sum){
            cout<<"Mandy\n";
        }
        else if(2*sumr>sum){
            cout<<"brz\n";
        }
        else if(2*suml==sum){
            if(2*sumup<=sum){
                cout<<"draw\n";
            }
            else{
                cout<<"Mandy\n";
            }
        }
        else{
            if(sumr*2>sum){
                cout<<"brz\n";
            }
            else if(sumr*2==sum){
                if(sumdown*2>sum){
                    cout<<"brz\n";
                }
                else{
                    cout<<"draw\n";
                }
            }
            else{
                if(sumdown*2>sum){
                    cout<<"brz\n";
                }
                else if(sumdown*2==sum){
                    cout<<"draw\n";
                }
                else{
                    cout<<"Mandy\n";
                }
            }
        }
        //cout<<sum<<" "<<sumdown<<" "<<sumup<<" "<<suml<<" "<<sumr;
    //}
    // else{
    //     for(int i=1;i<=n/2;i++){
    //         suml=suml+a[i]+b[i];
    //     }
    //     for(int i=n/2+2;i<=n;i++){
    //         sumr=sumr+a[i]+b[i];
    //     }
    //     if(suml*2>sum){
    //         cout<<"Mandy\n";
    //     }
    //     else if(suml*2==sum){
    //         if(sumup*2<=sum){
    //             cout<<"draw\n";
    //         }
    //         else{
    //             cout<<"Mandy\n";
    //         }
    //     }
    //     else{

    //     }
    // }
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int T;
    cin>>T;
    while(T--) solve();
}