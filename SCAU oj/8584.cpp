#include <iostream>
#include <vector>
#include <string>
#include <queue>
#include <algorithm>
#include <stack>
#include <deque>
#include <cmath>
#include <map>
#include <set>
#include <list>
#include <bitset>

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
	deque<int> que;
	int x, e;
	if (1) // 判断顺序表是否创建成功，请填空
	{
		printf("A Queue Has Created.\n");
	}
	while (1)
	{
		printf("1:Enter \n2:Delete \n3:Get the Front \n4:Return the Length of the Queue\n5:Load the Queue\n0:Exit\nPlease choose:\n");
		scanf("%d", &a);
		switch (a)
		{
		case 1:
			scanf("%d", &x);
			if (que.size() > 100)
				printf("Enter Error!\n"); // 判断入队是否合法，请填空
			else
			{
				que.push_back(x);
				printf("The Element %d is Successfully Entered!\n", x);
			}
			break;
		case 2:
			if (que.empty())
				printf("Delete Error!\n"); // 判断出队是否合法，请填空
			else
			{
				e = que.front();
				que.pop_front();
				printf("The Element %d is Successfully Deleted!\n", e);
			}
			break;
		case 3:
			if (que.empty())
				printf("Get Head Error!\n"); // 判断Get Head是否合法，请填空
			else
			{
				e = que.front();
				printf("The Head of the Queue is %d!\n", e);
			}
			break;
		case 4:
			printf("The Length of the Queue is %d!\n", que.size()); // 请填空
			break;
		case 5:
			if (que.empty())
				printf("The Queue is Empty!");
			else
			{
				printf("The Queue is: ");
				for (auto y : que)
					printf("%d ", y);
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