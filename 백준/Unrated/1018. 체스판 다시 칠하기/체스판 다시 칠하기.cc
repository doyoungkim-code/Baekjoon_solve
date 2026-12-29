// 1018

#include <iostream>
#include <vector>

using namespace std;

int main(void)
{
    cin.tie(0);
    ios::sync_with_stdio(0);

    int N, M;
    int result = 64;
    cin >> N >> M;
    vector <vector <char>> v(N, vector <char>(M, 0));
    for (int i = 0; i < N; i ++)
    {
        for (int j = 0; j < M; j ++)
        {
            cin >> v[i][j];
        }
    }
    for (int i = 0; i <= N - 8; i++)
    {
        for (int j = 0; j <= M - 8; j++)
        {
            int cnt1 = 0, cnt2 = 0;
            for (int x = 0; x < 8; x++)
            {
                for (int y = 0; y < 8; y++)
                {
                    char current = v[i + x][j + y];
                    if ((x + y) % 2 == 0)
                    {
                        if (current != 'B') cnt1++;
                        if (current != 'W') cnt2++;
                    }
                    else
                    {
                        if (current != 'W') cnt1++;
                        if (current != 'B') cnt2++;
                    }
                }
            }
            result = min(result, min(cnt1, cnt2));
        }
    }
    cout << result;
}