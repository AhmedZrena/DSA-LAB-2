#include <iostream>

using namespace std;

//struct Point {
//    int x;
//    int y;
//
//    // Constructor: runs automatically when created
//    Point(int startX=0, int startY=0) {
//        x = startX;
//        y = startY;
//    }
//
//    // Destructor: runs automatically when destroyed
//    ~Point() {
//        // Cleanup code goes here
//    }
//};

int main()
{
    int x=5,y;
    y=x++;
    y=++x;
    cout<<x<<y<<x;
    cout << "Hello world!" << endl;
    return 0;
}
