#include <iostream>

using namespace std;

class node
{

public:
    int data;
    node* next;

    node(int Data)
    {
        data=Data;
        next=NULL;
    }
};
class linkedList
{
    node* Front;
    node* Rear;
public:
    linkedList()
    {
        Front=NULL;
        Rear=NULL;
    }
    void enqueue(int Data)
    {
        if (Front==NULL)
        {
            Front=Rear=new node(Data);
            return;
        }
        else
        {
            Rear->next=new node(Data);
            Rear=Rear->next;

        }
    }
    int dequeue()
    {
        if (Front == NULL)
        {
            throw "linkedlist is empty !";

        }
        int tempData=Front->data;
        node* tempPtr=Front;
        Front=Front->next;
        if (tempPtr==Rear) // we have reached the final node
        {
            Rear=NULL;  // rest Rear to NULL
        }
        delete tempPtr;
        return tempData;
    }



    void Clear()
    {
      while (Front!=NULL)
      {
        node* tempPtr=Front;
        Front=Front->next;
        delete tempPtr;
      }Rear=NULL;
    }


    ~linkedList()
    {
        Clear();
    }

    linkedList(const linkedList& other)
{
    Front = Rear = NULL;
    node* current = other.Front;
    while (current != NULL)
    {
        enqueue(current->data); // Creates new nodes in this queue!
        current = current->next;
    }
}
};


int main()
{
    linkedList l;
    l.enqueue(4);
    l.enqueue(5);
    try{
    cout<<l.dequeue()<<endl;
    cout<<l.dequeue()<<endl;
    cout<<l.dequeue();
    }
    catch(const char* msg)
    {
   cout<<msg<<endl;
    }

    linkedList l1;
l1.enqueue(10);
l1.enqueue(20);

linkedList l2 = l1; // Tests copy constructor
l1.Clear();         // Clears l1; l2 should still safely hold 10 and 20!
cout << l2.dequeue() << endl; // Should print 10


    cout << "Hello world!" << endl;
    return 0;
}
