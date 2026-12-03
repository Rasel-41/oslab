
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

    int frame[f], bit[f];

    for(int i = 0; i < f; i++)
    {
        frame[i] = -1;
        bit[i] = 0;
    }

    int pos = 0, fault = 0;

    for(int i = 0; i < n; i++)
    {
        int found = 0;

        for(int j = 0; j < f; j++)
        {
            if(frame[j] == page[i])
            {
                found = 1;
                bit[j] = 1;
                break;
            }
        }

        if(found == 0)
        {
            while(bit[pos] == 1)
            {
                bit[pos] = 0;
                pos = (pos + 1) % f;
            }

            frame[pos] = page[i];
            bit[pos] = 1;

            pos = (pos + 1) % f;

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

