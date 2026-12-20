#include<bits/stdc++.h>

using namespace std;


int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int n;
    cin>>n;
    char temp;
    cin.get(temp);
	string s;
    getline(cin,s);
    // cout<<n<<" "<<s;
	
    string s1=s.substr(0,4);
    string s2=s.substr(5,2);
    // cout<<s1<<" "<<s2;
    int a=0;
    int b=0;
    int c=0;

    set<pair<string, int>> st;
    while(n--){
        string u;
        getline(cin,u);
        // cout<<u<<"\n";

        int index;
        for(int i=0;i<u.size();i++){
            if(u[i]==' '){
                index=i;
                break;
            }
        }
        // cout<<index<<"\n";

        string user_id=u.substr(0,index);
        // cout<<user_id<<"\n";

        string nian=u.substr(index+1,4);
        index+=6;
        string yue;
        if(u[index]=='0'){
            yue=u.substr(index+1,1);
        }else {
            yue=u.substr(index,2);
        }
        index+=6;

        if(nian!=s1){
            continue;
        }else if(yue!=s2){
            continue;
        }

        string shi;
        if(u[index]=='0'){
            shi=u.substr(index+1,1);
        }else{
            shi=u.substr(index,2);
        }
        index+=3;
        string fen;
		if(u[index]=='0'){
            fen=u.substr(index+1,1);
        }else{
            fen=u.substr(index,2);
        }

        index+=3;
        string miao;
        if(u[index]=='0'){
            miao=u.substr(index+1,1);
        }else{
            miao=u.substr(index,2);
        }

        // cout<<nian<<" "<<yue<<" "<<shi<<"\n";

        int sh=stoi(shi);
        int fe=stoi(fen);
        int mi=stoi(miao);
        // cout<<shi<<" "<<fen<<" "<<miao<<"\n";

        // cout<<sh<<"\n";

        if((sh>=7&&sh<9)||(sh>=18&&sh<20)){
            if(st.insert({user_id, 1}).second){
                a++;
            }
        }else if((sh==9&&fe==0&&mi==0)||(sh==20&&fe==0&&mi==0)){
        	if(st.insert({user_id, 1}).second){
                a++;
            }
        }else if((sh>=11&&sh<13)||(sh==13&&fe==0&&mi==0)){
            if(st.insert({user_id, 2}).second){
                b++;
            }
        }else if((sh>=22&&sh<=23)||(sh>=0&&sh<1)){
            if(st.insert({user_id, 3}).second){
                c++;
            }
        }else if(sh==1&&fe==0&&mi==0){
        	if(st.insert({user_id, 3}).second){
                c++;
            }
        }
    }
	
		
    cout<<a<<" "<<b<<" "<<c<<"\n";
	return 0;

}