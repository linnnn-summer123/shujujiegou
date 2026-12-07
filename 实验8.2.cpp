#include <iostream>
#include <queue>
using namespace std;
typedef struct BiTNode
{
    char data;
    struct BiTNode* lchild, * rchild;
}BiTNode, * BiTree;

void CreateBiTree(BiTree& T)
{
    char ch;
    cin >> ch;
    if (ch == '#')
        T = NULL;
    else
    {
        T = new BiTNode;
        T->data = ch;
        CreateBiTree(T->lchild);
        CreateBiTree(T->rchild);
    }
}

void LevelOrder(BiTree T)
{
    if (T == NULL) return;
    queue<BiTree> q;
    q.push(T);
    while (!q.empty())
    {
        BiTree p = q.front();
        q.pop();
        cout << p->data;
        if (p->lchild) q.push(p->lchild);
        if (p->rchild) q.push(p->rchild);
    }
    cout << endl;
}

int main()
{
    BiTree T;
    cout << "输入先序序列(#为空):";
    CreateBiTree(T);
    cout << "层次遍历结果:";
    LevelOrder(T);
    return 0;
}