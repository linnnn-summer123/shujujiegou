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

int CountNode(BiTree T)
{
    if (T == NULL)
        return 0;
    return CountNode(T->lchild) + CountNode(T->rchild) + 1;
}

int main()
{
    BiTree T;
    cout << "输入先序序列(#为空):";
    CreateBiTree(T);
    cout << "结点总数:" << CountNode(T) << endl;
    return 0;
}