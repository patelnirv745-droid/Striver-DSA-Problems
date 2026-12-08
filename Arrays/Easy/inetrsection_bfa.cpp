#include <bits/stdc++.h>
using namespace std;

vector<int> intersection(vector<int> &a, int n, vector<int> &b, int m)
{
    vector<int> ans;

    vector<int> vis(m, 0);

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (a[i] == b[j] && vis[j] == 0)
            {
                ans.push_back(a[i]);
                vis[j] = 1;
                break;
            }

            if (b[j] > a[i])
                break;
        }
    }

    return ans;
}

int main()
{
    vector<int> a = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    vector<int> b = {2, 3, 4, 4, 5, 11, 12};

    int n = a.size();
    int m = b.size();

    vector<int> ans = intersection(a, n, b, m);

    cout << "Intersection: ";

    for (int x : ans)
    {
        cout << x << " ";
    }

    return 0;
}

// tc = o(n*m)  sc = o(m);