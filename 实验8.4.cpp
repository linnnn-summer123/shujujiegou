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

int CountLeaf(BiTree T)
{
    if (T == NULL)
        return 0;
    if (T->lchild == NULL && T->rchild == NULL)
        return 1;
    return CountLeaf(T->lchild) + CountLeaf(T->rchild);
}

int main()
{
    BiTree T;
    cout << "输入先序序列(#为空):";
    CreateBiTree(T);
    cout << "叶子结点总数:" << CountLeaf(T) << endl;
    return 0;
}