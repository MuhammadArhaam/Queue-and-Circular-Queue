#include <iostream>
#include "MyQueue.h"
using namespace std;
int main()
{
    RoundRobin rr(10);
    rr.addProcess("P1", 10);
    rr.addProcess("P2", 4);
    rr.addProcess("P3", 6);
    int timeSlice = 3;
    while (!rr.empty())
    {
        rr.executeNext(timeSlice);
    }
    return 0;
}