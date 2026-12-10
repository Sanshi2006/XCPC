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
#include<list>
#include<bitset>

using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
const ll INF=0x3f3f3f3f3f3f3f3fll;
const int inf=0x3f3f3f3fll;

int main(){
    ios::sync_with_stdio(false);    
    cin.tie(nullptr);
    
    list<int>lst;
	int a, i;
	int e, x;
	if(1)    // 判断顺序表是否创建成功
	{
		printf("A Sequence List Has Created.\n");
	}
	while(1)
	{
		printf("1:Insert element\n2:Delete element\n3:Load all elements\n0:Exit\nPlease choose:\n");
		scanf("%d",&a);
		switch(a)
		{
			case 1: scanf("%d%d",&i,&x);
                    i--;
					if(i<0||i>lst.size()) printf("Insert Error!\n"); // 执行插入函数，根据返回值判断i值是否合法
					else {
                        auto it=lst.begin();
                        advance(it,i);
                        lst.insert(it,x);
                        printf("The Element %d is Successfully Inserted!\n", x); 
                    }
					break;
			case 2: scanf("%d",&i);
                    i--;
					if(i<0||i>=lst.size()) printf("Delete Error!\n"); // 执行删除函数，根据返回值判断i值是否合法
					else {
                        auto it=lst.begin();
                        advance(it,i);
                        e=*it;
                        lst.erase(it);
                        printf("The Element %d is Successfully Deleted!\n", e);
                    }
					break;
			case 3: if(lst.empty()) printf("The List is empty!\n");
                    else {
                        printf("The List is: ");
                        for(int y:lst) printf("%d ",y);
                        printf("\n");
                    }
					break;
			case 0: return 1;
		}
	}
    return 0;
}
/*

*/ 