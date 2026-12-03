
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, f;

    cout << "Enter number of pages: ";
    cin >> n;

    int page[n];

    cout << "Enter page reference string: ";
    for(int i = 0; i < n; i++)
        cin >> page[i];

    cout << "Enter number of frames: ";
    cin >> f;

    int frame[f], R[f], M[f];

    for(int i = 0; i < f; i++)
    {
        frame[i] = -1;
        R[i] = 0;
        M[i] = 0;
    }

    int fault = 0;

    for(int i = 0; i < n; i++)
    {
        int found = 0;

        for(int j = 0; j < f; j++)
        {
            if(frame[j] == page[i])
            {
                found = 1;
                R[j] = 1;
                break;
            }
        }

        if(found == 0)
        {
            int pos = -1;

            for(int j = 0; j < f; j++)
            {
                if(frame[j] == -1)
                {
                    pos = j;
                    break;
                }
            }

            if(pos == -1)
            {
                int best = 4;

                for(int j = 0; j < f; j++)
                {
                    int priority = 2 * R[j] + M[j];

                    if(priority < best)
                    {
                        best = priority;
                        pos = j;
                    }
                }

                R[pos] = 0;
                M[pos] = 0;
            }

            frame[pos] = page[i];
            R[pos] = 1;
            M[pos] = 0;

            fault++;
        }

        cout << page[i] << " : ";

        for(int j = 0; j < f; j++)
            cout << frame[j] << " ";

        cout << endl;
    }

    cout << "Page Fault = " << fault << endl;

    return 0;
}

