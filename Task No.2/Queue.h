#include <iostream>
using namespace std;
template <class T>
class Queue
{
protected:
    T* arr;
    int maxSize;
    int currentSize;
public:
    Queue(int size)
    {
        maxSize = size;
        currentSize = 0;
        arr = new T[maxSize];
    }
    virtual void enqueue(T data) = 0;
    virtual T dequeue() = 0;
    virtual T peek() = 0;
    virtual bool isFull() = 0;
    virtual bool isEmpty() = 0;
    virtual ~Queue()
    {
        delete[] arr;
    }
};
