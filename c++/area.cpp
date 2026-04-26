#include<iostream>
using namespace std;

class Rectangle
{
private:
    int length;
    int width;

public:
    void setData(int l, int w);
    int area();
};

void Rectangle::setData(int l, int w)
{
    length = l;
    width = w;
}

int Rectangle::area()
{
    return length * width;
}

int main()
{
    Rectangle r;
    int l, w;

    cout << "Enter length: ";
    cin >> l;

    cout << "Enter width: ";
    cin >> w;

    r.setData(l, w);

    cout << "Area of rectangle = " << r.area();

    return 0;
}
