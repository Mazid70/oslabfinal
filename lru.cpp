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
  int time[50]; // last used time

  cout << "Enter page reference string:\n";
  for (int i = 0; i < pages; i++)
  {
    cin >> page[i];
  }

  // initialize
  for (int i = 0; i < frames; i++)
  {
    frame[i] = -1;
    time[i] = -1;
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
        time[j] = i; // update last used time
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
      int minTime = 9999;

      // find LRU page
      for (int j = 0; j < frames; j++)
      {
        if (frame[j] == -1)
        {
          pos = j;
          break;
        }

        if (time[j] < minTime)
        {
          minTime = time[j];
          pos = j;
        }
      }

      frame[pos] = page[i];
      time[pos] = i;
    }

    // print frame
    cout << page[i] << "\t";

    for (int j = 0; j < frames; j++)
    {
      if (frame[j] == -1)
        cout << "- ";
      else
        cout << frame[j] << " ";
    }

    if (found)
      cout << "\tHIT";
    else
      cout << "\tFAULT";

    cout << endl;
  }

  cout << "\nTotal Hits = " << hit << endl;
  cout << "Total Faults = " << fault << endl;

  cout << "Hit % = " << (float)hit / pages * 100 << "%" << endl;
  cout << "Fault % = " << (float)fault / pages * 100 << "%" << endl;

  return 0;
}