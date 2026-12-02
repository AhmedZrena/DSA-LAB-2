#include <iostream>

using namespace std;

class CircularQueue
{
    int arr[5];
    int Front;
    int Rear;
    int count;
    int capacity;

public:
    CircularQueue()
    {
        capacity = 5;
        Front = 0;
        Rear = -1;
        count = 0;
    }

    bool empty()
    {
        return count == 0;
    }

    bool full()
    {
        return count == capacity;
    }

    int size()
    {
        return count;
    }

    void enqueue(int value)
    {
        if (full())
        {
            throw "Queue is full !";
        }
        Rear = (Rear + 1) % capacity;
        arr[Rear] = value;
        count++;
    }

    void dequeue()
    {
        if (empty())
        {
            throw "Queue is empty !";
        }
        Front = (Front + 1) % capacity;
        count--;
    }

    int front()
    {
        if (empty())
        {
            throw "Queue is empty !";
        }
        return arr[Front];
    }

    int back()
    {
        if (empty())
        {
            throw "Queue is empty !";
        }
        return arr[Rear];
    }
};

int main()
{
    CircularQueue q;

    try
    {
        q.enqueue(10);
        q.enqueue(20);
        q.enqueue(30);
        q.enqueue(40);
        q.enqueue(50);

        cout << "Front: " << q.front() << endl; // 10
        cout << "Back: " << q.back() << endl;   // 50
        cout << "Size: " << q.size() << endl;   // 5

        q.dequeue(); // removes 10
        q.dequeue(); // removes 20

        q.enqueue(60); // wraps around to index 0
        q.enqueue(70); // wraps around to index 1

        cout << "New Front: " << q.front() << endl; // 30
        cout << "New Back: " << q.back() << endl;   // 70
        cout << "Size: " << q.size() << endl;        // 5
    }
    catch (const char* msg)
    {
        cout << msg << endl;
    }

    return 0;
}
