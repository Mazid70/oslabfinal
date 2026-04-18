#include <iostream>
using namespace std;

int main()
{
  int frames, pages;

  cout << "Enter frames: ";
  cin >> frames;

  cout << "Enter pages: ";
  cin >> pages;

  int page[100], frame[50];

  cout << "Enter page reference string:\n";
  for (int i = 0; i < pages; i++)
  {
    cin >> page[i];
  }

  // initialize
  for (int i = 0; i < frames; i++)
  {
    frame[i] = -1;
  }

  int hit = 0, fault = 0;

  cout << "\nPage\tFrames\t\tStatus\n";
  cout << "---------------------------------\n";

  for (int i = 0; i < pages; i++)
  {
    int found = 0;

    // check hit
    for (int j = 0; j < frames; j++)
    {
      if (frame[j] == page[i])
      {
        found = 1;
        break;
      }
    }

    if (found)
    {
      hit++;
    }
    else
    {
      fault++;

      int pos = -1;
      int farthest = -1;

      // find optimal page
      for (int j = 0; j < frames; j++)
      {
        int k;

        // search future use
        for (k = i + 1; k < pages; k++)
        {
          if (frame[j] == page[k])
            break;
        }

        // not found in future → best to replace
        if (k == pages)
        {
          pos = j;
          break;
        }

        // choose farthest use
        if (k > farthest)
        {
          farthest = k;
          pos = j;
        }
      }

      frame[pos] = page[i];
    }

    // print
    cout << page[i] << "\t";

    for (int j = 0; j < frames; j++)
    {
      if (frame[j] == -1)
        cout << "- ";
      else
        cout << frame[j] << " ";
    }

    cout << ((found) ? "\tHIT" : "\tFAULT") << endl;
  }

  cout << "\nTotal Hits = " << hit << endl;
  cout << "Total Faults = " << fault << endl;

  cout << "Hit % = " << (float)hit / pages * 100 << "%" << endl;
  cout << "Fault % = " << (float)fault / pages * 100 << "%" << endl;

  return 0;
}