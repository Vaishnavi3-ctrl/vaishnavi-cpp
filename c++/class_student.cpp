#include<iostream>
using namespace std;

class Rectangle
{
public:
    float length;
    float width;
    float area()
    {
        return length * width;
    }
};
int main()
{
    Rectangle r;
    cout << "Enter length: ";
    cin >> r.length;

    cout << "Enter width: ";
    cin >> r.width;

    cout << "Area of Rectangle = " << r.area();
    return 0;
}

