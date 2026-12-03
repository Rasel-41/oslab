
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, m;

    cout << "Enter number of blocks: ";
    cin >> n;

    int block[n];

    cout << "Enter block sizes: ";
    for(int i = 0; i < n; i++)
        cin >> block[i];

    cout << "Enter number of processes: ";
    cin >> m;

    int process[m];

    cout << "Enter process sizes: ";
    for(int i = 0; i < m; i++)
        cin >> process[i];

    for(int i = 0; i < m; i++)
    {
        int allocated = 0;

        for(int j = 0; j < n; j++)
        {
            if(block[j] >= process[i])
            {
                cout << "Process " << i + 1
                     << " allocated to Block " << j + 1 << endl;

                block[j] -= process[i];
                allocated = 1;
                break;
            }
        }

        if(allocated == 0)
            cout << "Process " << i + 1 << " Not Allocated" << endl;
    }

    return 0;
}

