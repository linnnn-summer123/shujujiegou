#include <iostream>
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

int TreeDepth(BiTree T)
{
    if (T == NULL)
        return 0;
    int left = TreeDepth(T->lchild);
    int right = TreeDepth(T->rchild);
    return left > right ? left + 1 : right + 1;
}

int main()
{
    BiTree T;
    cout << "输入先序序列(#为空):";
    CreateBiTree(T);
    cout << "二叉树深度:" << TreeDepth(T) << endl;
    return 0;
}