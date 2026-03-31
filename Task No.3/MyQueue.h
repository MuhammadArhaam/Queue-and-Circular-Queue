#include "Queue.h"
template <class T>
class MyQueue : public Queue<T>
{
private:
    int front;
    int rear;
public:
    MyQueue(int size) : Queue<T>(size)
    {
        front = 0;
        rear = -1;
    }
    void enqueue(T data)
    {
        if (isFull())
        {
            cout << "Queue Full" << endl;
            return;
        }
        rear = (rear + 1) % this->maxSize;
        this->arr[rear] = data;
        this->currentSize++;
    }
    T dequeue()
    {
        if (isEmpty())
        {
            cout << "Queue Empty" << endl;
            return T();
        }
        T data = this->arr[front];
        front = (front + 1) % this->maxSize;
        this->currentSize--;
        return data;
    }
    T peek()
    {
        return this->arr[front];
    }
    bool isFull()
    {
        return this->currentSize == this->maxSize;
    }
    bool isEmpty()
    {
        return this->currentSize == 0;
    }
};