#include <iostream>
using namespace std;

int main()
{
  int frames, pages;

  cout << "Enter number of frames: ";
  cin >> frames;

  cout << "Enter number of pages: ";
  cin >> pages;

  int page[100], frame[50];

  cout << "Enter page reference string:\n";
  for (int i = 0; i < pages; i++)
  {
    cin >> page[i];
  }

  // Initialize frames
  for (int i = 0; i < frames; i++)
  {
    frame[i] = -1;
  }

  int index = 0;
  int hit = 0, fault = 0;

  cout << "\nPage\tFrames\t\tStatus\n";
  cout << "--------------------------------------\n";

  for (int i = 0; i < pages; i++)
  {
    int found = 0;

    // Check HIT
    for (int j = 0; j < frames; j++)
    {
      if (frame[j] == page[i])
      {
        found = 1;
        break;
      }
    }

    // If HIT
    if (found == 1)
    {
      hit++;
    }
    // If FAULT
    else
    {
      frame[index] = page[i];
      index = (index + 1) % frames;
      fault++;
    }

    // Print current step
    cout << page[i] << "\t";

    for (int j = 0; j < frames; j++)
    {
      if (frame[j] == -1)
        cout << "- ";
      else
        cout << frame[j] << " ";
    }

    if (found == 1)
      cout << "\tHIT";
    else
      cout << "\tFAULT";

    cout << endl;
  }

  // Calculate percentage
  float hitPercent = (float)hit / pages * 100;
  float faultPercent = (float)fault / pages * 100;

  cout << "\n--------------------------------------\n";
  cout << "Total Hits = " << hit << endl;
  cout << "Total Faults = " << fault << endl;

  cout << "Hit Percentage = " << hitPercent << "%" << endl;
  cout << "Fault Percentage = " << faultPercent << "%" << endl;

  return 0;
}