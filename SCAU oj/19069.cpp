#include <stdio.h>
#include <malloc.h>
typedef long long ll;
using namespace std;
typedef struct BiTNode
{
    char data;
    struct BiTNode *lchild,*rchild;//左右孩子指针
} BiTNode,*BiTree;
void  CreateBiTree(BiTree &T)
{ /**< 先序建树算法 */
    char ch;
    scanf("%c",&ch);
    if (ch=='#') T = NULL;
    else
    {
        T = (BiTNode *)malloc(sizeof(BiTNode));
        T->data=ch;
        CreateBiTree(T->lchild);
        CreateBiTree(T->rchild);
    }
}
void Rview(BiTree T)
{/**< 右视图算法，用队列作为辅助存储结构 */
   
//-------------该行开始是填空的内容--------------
BiTNode*que[1000];
    que[0]=T;
    int inx=1;//队列数组的索引 指向可以填充的第一个位置
    int cur=0;//用于遍历的索引
    int siz=1,tmp=0;//siz记录当前层节点数 tmp记录下一层节点数
    char c;
    while(siz){
        for(int i=0;i<siz;i++){
            c=que[cur]->data;
            if(que[cur]->lchild){
                tmp++;
                que[inx++]=que[cur]->lchild;
            }
            if(que[cur]->rchild){
                tmp++;
                que[inx++]=que[cur]->rchild;
            }
            cur++;
        }
        printf("%c",c);
        siz=tmp,tmp=0;
    }
//-------------该行之上是填空的内容--------------

}
int main()
{
    BiTree T;
    CreateBiTree(T);
    Rview(T);
    return 0;
}