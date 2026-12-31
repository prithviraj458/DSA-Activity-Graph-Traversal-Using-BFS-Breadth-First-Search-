#include <stdio.h>

#define V 5

/* A=0, B=1, C=2, D=3, E=4 */

int graph[V][V] = {
    {0, 1, 1, 0, 0},  /* A */
    {1, 0, 0, 1, 1},  /* B */
    {1, 0, 0, 1, 1},  /* C */
    {0, 1, 1, 0, 0},  /* D */
    {0, 1, 1, 0, 0}   /* E */
};

void BFS(int start, int goal)
{
    int visited[V] = {0};
    int parent[V];
    int queue[V];

    int front = 0, rear = 0;
    int i, current, path[V], count = 0;

    for (i = 0; i < V; i++)
        parent[i] = -1;

    visited[start] = 1;
    queue[rear++] = start;

    while (front < rear) {

        current = queue[front++];

        if (current == goal)
            break;

        for (i = 0; i < V; i++) {

            if (graph[current][i] == 1 &&
                visited[i] == 0) {

                visited[i] = 1;
                parent[i] = current;
                queue[rear++] = i;
            }
        }
    }

    if (visited[goal] == 0) {
        printf("Route not found.\n");
        return;
    }

    current = goal;

    while (current != -1) {
        path[count++] = current;
        current = parent[current];
    }

    printf("Route: ");

    for (i = count - 1; i >= 0; i--)
        printf("%c ", 'A' + path[i]);

    printf("\n");
}

int main(void)
{
    BFS(0, 3);  /* Find route from A to D */

    return 0;
}
