#include "../header/Queue.h"
#include <iostream>
using namespace std;

Queue:: Queue() 
{
    frontIdx = 0;
    rearIdx = 0;
    count = 0;

}

void Queue:: enqueue (int item)
{
    if (isFull())
    {
        throw overflow_error ("The Queue is Full, Can't Enqueue.");

    }

    arr[rearIdx] = item;
    rearIdx = (rearIdx + 1) % CAP;

    count++;
}

int Queue:: dequeue()
{
    if (isEmpty())
    {
        throw underflow_error ( "Queue is empty and can't Dequeue.");


    }

        int item = arr[frontIdx];
        frontIdx = (frontIdx +1) % CAP;
        count--;
        return item;
}

int Queue::front() const
{
    if (isEmpty()) 
    {
        throw underflow_error("Queue is empty and no front element");

    }
    return arr[frontIdx];
}

int Queue:: peek() const
{
    return front ();
}

bool Queue:: isEmpty() const

{
    return count==0;
}
bool Queue:: isFull() const
{
    return count == CAP;
}

int Queue:: size() const
{
    return count;
}

void Queue:: clear()
{
    frontIdx = 0;
    rearIdx = 0;
    count = 0;
}

void Queue::print() const
{
    if (isEmpty())
    {
        cout << "Queue is empty. ";
        return;
    }
    
    cout << "Queue contents (front to rear): ";
    int idx = frontIdx;
    for (int i = 0; i < count; i++)
    cout << arr[idx] << " ";
    idx = (idx +1) % CAP;
    

    cout << endl;
}