#include <iostream>
#include <queue>
using namespace std;
const int MAXVEX = 6;
const int INF = 9999;
struct AMGraph {
    char vex[MAXVEX];
    int edge[MAXVEX][MAXVEX];
    int numVex, numEdge;
};
int visited[MAXVEX];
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
void BFS(AMGraph& G, int start)
{
    queue<int> q;
    for (int i = 0;i < MAXVEX;i++) visited[i] = 0;
    q.push(start);
    visited[start] = 1;
    while (!q.empty())
    {
        int v = q.front();
        q.pop();
        cout << G.vex[v] << " ";
        for (int i = 0;i < G.numVex;i++)
        {
            if (G.edge[v][i] != INF && !visited[i])
            {
                visited[i] = 1;
                q.push(i);
            }
        }
    }
}
int main()
{
    AMGraph G;
    CreateGraph(G);
    cout << "BFS从A开始：";
    BFS(G, 0);
    cout << endl;
    return 0;
}