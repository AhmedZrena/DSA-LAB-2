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
    node* Head=NULL;
public:
    linkedList() //creating constructor
    {}

    void push(int Data)
    {
            node*temp=new node(Data);
            temp->next=Head;
            Head=temp;
            //delete temp;

    }
    int pop()
    {
        if (Head==NULL)
        {
            throw "the stack is empty !";// throw only readable string so you should catch const char* msg
        }
        int tempData=Head->data;
        node* temp=Head;
        Head=Head->next;
        delete temp;
        return tempData;

    }

    ~linkedList()
    {
        Clear();

    }

    void Clear()
    {
       while(Head!=NULL)
        {
            node* temp=Head;
            Head=Head->next;
            delete temp;
        }
    }

    linkedList(const linkedList& base)
        {
            if (base.Head == NULL)
            {
                Head = NULL;
                return;
            }

            Head = new node(base.Head->data);
            node* currBase = base.Head->next;
            node* currCopy = Head;

            while (currBase != NULL)
            {
                currCopy->next = new node(currBase->data);
                currCopy = currCopy->next;
                currBase = currBase->next;
            }
        }
};




int main()
{
    //test cases from gemeni to test my code

    // Test 1: Basic Push & Pop (LIFO order)
    cout << "--- Test 1: Basic LIFO ---" << endl;
    linkedList s1;
    s1.push(10);
    s1.push(20);
    s1.push(30);
        try
    {
    cout<<s1.pop()<<endl;
    cout<<s1.pop()<<endl;
    cout<<s1.pop()<<endl;
    cout<<s1.pop()<<endl;
    } catch (const char *msg)
    {
        cout<<msg<<endl;
    }


    s1.push(10);
    s1.push(20);
    s1.push(30);  // pushing data again to test copy constructor

    // Test 2: Copy Constructor (Independent Deep Copy)
    cout << "\n--- Test 2: Copy Constructor ---" << endl;
    linkedList s2 = s1; // s2 gets [20, 10]
    s2.push(99);        // Modifying s2 should NOT affect s1
    cout << "Popped from s2: " << s2.pop() << endl; // Expected: 99
    cout << "Popped from s1: " << s1.pop() << endl; // Expected: 20 (untouched!)



    cout << "Hello world!" << endl;
    return 0;
}
