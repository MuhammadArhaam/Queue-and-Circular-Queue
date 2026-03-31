#include <iostream>
#include "MyQueue.h"
using namespace std;
void roundRobin(string pid[], int burstTime[], int n, int timeSlice)
{
    bool completed;
    while (true)
    {
        completed = true;
        for (int i = 0; i < n; i++)
        {
            if (burstTime[i] > 0)
            {
                completed = false;
                cout << "Executing " << pid[i] << endl;
                if (burstTime[i] <= timeSlice)
                {
                    cout << pid[i] << " Finished" << endl;
                    burstTime[i] = 0;
                }
                else
                {
                    burstTime[i] -= timeSlice;
                }
            }
        }
        if (completed)
        {
            break;
        }
    }
};
int main()
{
    string pid[] = { "P1", "P2", "P3" };
    int burstTime[] = { 10, 4, 6 };
    int timeSlice = 3;
    roundRobin(pid, burstTime, 3, timeSlice);
    return 0;
}