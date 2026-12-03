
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

    int frame[f], counter[f];

    for(int i = 0; i < f; i++)
    {
        frame[i] = -1;
        counter[i] = 0;
    }

    int fault = 0, time = 0;

    for(int i = 0; i < n; i++)
    {
        time++;

        int found = 0;

        for(int j = 0; j < f; j++)
        {
            if(frame[j] == page[i])
            {
                found = 1;
                counter[j] = time;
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
                pos = 0;

                for(int j = 1; j < f; j++)
                {
                    if(counter[j] < counter[pos])
                        pos = j;
                }
            }

            frame[pos] = page[i];
            counter[pos] = time;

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

