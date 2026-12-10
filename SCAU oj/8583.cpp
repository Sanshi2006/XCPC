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
using ll = long long;
using ull = unsigned long long;
using pii = pair<int, int>;
const ll INF = 0x3f3f3f3f3f3f3f3fll;
const int inf = 0x3f3f3f3fll;

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int a;
	vector<int> stk;
	int x, e;
	if (1) // 判断顺序表是否创建成功，请填空
	{
		printf("A Stack Has Created.\n");
	}
	while (1)
	{
		printf("1:Push \n2:Pop \n3:Get the Top \n4:Return the Length of the Stack\n5:Load the Stack\n0:Exit\nPlease choose:\n");
		scanf("%d", &a);
		switch (a)
		{
		case 1:
			scanf("%d", &x);
			if (stk.size() > 100)
				printf("Push Error!\n"); // 判断Push是否合法，请填空
			else
			{
				stk.push_back(x);
				printf("The Element %d is Successfully Pushed!\n", x);
			}
			break;
		case 2:
			if (stk.empty())
				printf("Pop Error!\n"); // 判断Pop是否合法，请填空
			else
			{
				e = stk.back();
				stk.pop_back();
				printf("The Element %d is Successfully Poped!\n", e);
			}
			break;
		case 3:
			if (stk.empty())
				printf("Get Top Error!\n"); // 判断Get Top是否合法，请填空
			else
			{
				e = stk.back();
				printf("The Top Element is %d!\n", e);
			}
			break;
		case 4:
			printf("The Length of the Stack is %d!\n", stk.size()); // 请填空
			break;
		case 5:
			if (stk.empty())
				printf("The Stack is Empty!\n");
			else
			{
				printf("The Stack is: ");
				for (auto i = stk.rbegin(); i != stk.rend(); i++)
					printf("%d ", *i);
				printf("\n");
			}
			break;
		case 0:
			return 1;
		}
	}
	return 0;
}
/*

*/