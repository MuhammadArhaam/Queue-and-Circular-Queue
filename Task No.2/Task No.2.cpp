#include <iostream>
#include "MyQueue.h"
using namespace std;
class RoundRobin
{
private:
    MyQueue<string> pidQueue;
    MyQueue<int> burstQueue;
public:
    RoundRobin(int size) : pidQueue(size), burstQueue(size) {}
    void addProcess(string pid, int burstTime)
    {
        pidQueue.enqueue(pid);
        burstQueue.enqueue(burstTime);
    }
    void executeNext(int timeSlice)
    {
        if (pidQueue.isEmpty())
        {
            cout << "All Processes Completed" << endl;
            return;
        }
        string pid = pidQueue.dequeue();
        int burst = burstQueue.dequeue();
        cout << "Executing " << pid << endl;
        if (burst <= timeSlice)
        {
            cout << pid << " Finished" << endl;
        }
        else
        {
            burst -= timeSlice;
            pidQueue.enqueue(pid);
            burstQueue.enqueue(burst);
        }
    }
    bool empty()
    {
        return pidQueue.isEmpty();
    }
};