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

void solve()
{
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  // freopen("make.txt","r",stdin);
  // freopen("a.txt","w",stdout);

  // int t;
  // cin>>t;
  // while(t--){
  //     solve();
  // }

  list<int> lst;
  int a, n, i;
  int x, e;
  printf("Please input the init size of the linklist:\n");
  scanf("%d", &n);
  printf("Please input the %d element of the linklist:\n", n);
  for (int i = 0; i < n; i++)
  {
    scanf("%d", &x);
    lst.push_back(x);
  }
  if (1) // 判断链表是否创建成功，请填空
  {
    printf("A Link List Has Created.\n");
    if (lst.empty())
      printf("The List is empty!\n");
    else
    {
      printf("The LinkList is:");
      for (auto y : lst)
        printf("%d ", y);
      printf("\n");
    }
  }
  while (1)
  {
    printf("1:Insert element\n2:Delete element\n3:Load all elements\n0:Exit\nPlease choose:\n");
    scanf("%d", &a);
    switch (a)
    {
    case 1:
      scanf("%d%d", &i, &x);
      i--;
      if (i < 0 || i > lst.size())
        printf("Insert Error!\n"); // 判断i值是否合法，请填空
      else
      {
        auto it = lst.begin();
        advance(it, i);
        lst.insert(it, x);
        printf("The Element %d is Successfully Inserted!\n", x);
      }
      break;
    case 2:
      scanf("%d", &i);
      i--;
      if (i < 0 || i >= lst.size())
        printf("Delete Error!\n"); // 判断i值是否合法，请填空
      else
      {
        auto it = lst.begin();
        advance(it, i);
        e = *it;
        lst.erase(it);
        printf("The Element %d is Successfully Deleted!\n", e);
      }
      break;
    case 3:
      if (lst.empty())
        printf("The List is empty!\n");
      else
      {
        printf("The LinkList is:");
        for (auto y : lst)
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