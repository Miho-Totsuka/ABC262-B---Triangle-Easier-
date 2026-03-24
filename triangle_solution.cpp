#include <iostream>
#include <iomanip>
#include <string>
#include <thread>
#include <chrono>
#include <random>
#include <vector>
#include <algorithm>
#include <cmath>
#include <set>
#include <map>
#include <stdio.h>
using namespace std;

int main()
{
    int N, M;
    cin >> N >> M;

    vector<vector<bool>> graph(N + 1, vector<bool>(N + 1, false));

    for (int i = 0; i < M; ++i)
    {
        int u, v;
        cin >> u >> v;
        graph[u][v] = true;
        graph[v][u] = true;
    }

    int ans = 0;

    for (int a = 1; a <= N; ++a)
    {
        for (int b = a + 1; b <= N; ++b)
        {
            for (int c = b + 1; c <= N; ++c)
            {
                if (graph[a][b] && graph[b][c] && graph[c][a])
                {
                    ++ans;
                }
            }
        }
    }

    cout << ans << '\n';
}
