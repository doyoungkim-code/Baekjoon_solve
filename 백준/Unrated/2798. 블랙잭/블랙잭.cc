#include <iostream>
#include <vector>

using namespace std;

int main(void)
{
    vector <int> v;
    int N, M;
    int max = 0;
    cin >> N >> M;
    for (int i = 0; i < N; i ++)
    {
        int num;
        cin >> num;
        v.push_back(num);
    }
    for (int i = 0; i < N; i ++)
    {
        for (int j = 0; j < N; j ++)
        {
            for (int k = 0; k < N; k ++)
            {
                if (i != j && j != k && i != k)
                {
                    int sum = v[i] + v[j] + v[k];
                    if (sum > max && M >= sum)
                        max = sum;
                }
            }
        }
    }
    cout << max;
}