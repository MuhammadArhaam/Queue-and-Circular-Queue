#include <iostream>
#include "MyQueue.h"
using namespace std;
class Patient
{
public:
    string name;
    int severity;
    int waitingTime;
    Patient()
    {
        waitingTime = 0;
    }
};
class PatientQueue
{
private:
    MyQueue<Patient> critical;
    MyQueue<Patient> serious;
    MyQueue<Patient> normal;
    int totalPatients;
    int totalWaiting;
public:
    PatientQueue() : critical(1000), serious(1000), normal(1000)
    {
        totalPatients = 0;
        totalWaiting = 0;
    }
void enqueue(Patient p)
{
    if (p.severity == 1)
    {
        critical.enqueue(p);
    }
    else if (p.severity == 2)
    {
        serious.enqueue(p);
    }
    else
    {
        normal.enqueue(p);
    }
}

void updateWaiting() {}
void dequeue()
{
    Patient p;
    if (!critical.isEmpty())
    {
        p = critical.dequeue();
    }
    else if (!serious.isEmpty())
    {
        p = serious.dequeue();
    }
    else if (!normal.isEmpty())
    {
        p = normal.dequeue();
    }
    else
    {
        cout << "No Patients" << endl;
        return;
    }
    cout << "Doctor seeing = " << p.name << endl;
    totalPatients++;
    totalWaiting += p.waitingTime;
}
void display()
{
    cout << "Displaying queues..." << endl;
}
void statistics()
{
    cout << "Total Patients = " << totalPatients << endl;

    if (totalPatients != 0)
        cout << "Average Waiting = " << (float)totalWaiting / totalPatients << endl;
}
};
int main()
{
    PatientQueue pq;
    int choice;
    while (1)
    {
        cout << "1 Add Patient" << endl;
        cout << "2 Next Patient" << endl;
        cout << "3 Display" << endl;
        cout << "4 Stats" << endl;
        cout << "5 Exit" << endl;
        cout << "Enter choice = ";
        cin >> choice;
        if (choice == 1)
        {
            Patient p;
            cin >> p.name >> p.severity;
            pq.enqueue(p);
        }
        else if (choice == 2)
        {
            pq.dequeue();
        }
        else if (choice == 3)
        {
            pq.display();
        }
        else if (choice == 4)
        {
            pq.statistics();
        }
        else
        {
            break;
        }
    }
    return 0;
}