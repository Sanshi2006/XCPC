#include<bits/stdc++.h>

using namespace std;


int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

    string tp;
    string s;
    getline(cin,tp);
    getline(cin,s);

    cout<<tp<<"\n"<<s<<"\n";
    map<char,int>mp;

    for(int i=0;i<26;i++){
        char temp='a'+i;
        mp[temp]=0;
    }
    

    for(int i=0;i<s.size();i++){
        mp[s[i]]++;
        cout<<mp[s[i]]<<"\n";
    }

    

    vector<int>arr;
    for(int i=0;i<s.size();i++){
        if(mp[s[i]]>1){
            mp[s[i]]-=1;
            arr.push_back(i);
        }
    }
    if(arr.size()==0){
        cout<<0<<"\n";
        return 0;
    }else if(arr.size()==1){
        cout<<arr[0]+1<<"\n";
    }


    vector<int>res;

    for(int i=0;i<arr.size()-1;i++){
        int temp=arr[i+1]-arr[i]+1;
        res.push_back(temp);
    }


    int len=0;
    for(int i=0;i<arr.size()-1;i++){
        while(i+1<arr.size()&&arr[i]+1==arr[i+1]){
            len++;
        }
        if(len!=0){
            string temp=s.substr(i,len+1);
            if(s.find(temp,i+len+1)!=string::npos){
                int temp;
                if(i>=1){
                    temp=arr[i]-arr[i-1]+len;
                }else{
                    temp=i+len+1;
                }
                res.push_back(temp);
            }
        }
        len=0;
    }


    sort(res.begin(),res.end());
    cout<<res[res.size()-1]<<"\n";


	return 0;

}