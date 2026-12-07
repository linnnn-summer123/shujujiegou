#include <iostream>
using namespace std;
const int MAXVEX = 6;
const int INF = 9999;
struct AMGraph {
    char vex[MAXVEX];
    int edge[MAXVEX][MAXVEX];
    int numVex, numEdge;
};
void CreateGraph(AMGraph& G)
{
    int i, j;
    G.numVex = 6;
    G.numEdge = 8;
    G.vex[0] = 'A';
    G.vex[1] = 'B';
    G.vex[2] = 'C';
    G.vex[3] = 'D';
    G.vex[4] = 'E';
    G.vex[5] = 'F';
    for (i = 0;i < MAXVEX;i++)
        for (j = 0;j < MAXVEX;j++)
            G.edge[i][j] = INF;
    G.edge[0][1] = 20;G.edge[1][0] = 20;
    G.edge[0][4] = 51;G.edge[4][0] = 51;
    G.edge[1][2] = 85;G.edge[2][1] = 85;
    G.edge[1][3] = 21;G.edge[3][1] = 21;
    G.edge[2][3] = 66;G.edge[3][2] = 66;
    G.edge[2][5] = 37;G.edge[5][2] = 37;
    G.edge[3][4] = 26;G.edge[4][3] = 26;
    G.edge[4][5] = 43;G.edge[5][4] = 43;
}
int main()
{
    AMGraph G;
    CreateGraph(G);
    cout << "无向网创建完成" << endl;
    return 0;
}