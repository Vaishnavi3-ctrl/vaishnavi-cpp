#include<iostream>
using namespace std;

class Car
{
public:
    string name;
    int speed;

    void display()
    {
        cout << "Car Name: " << name << endl;
        cout << "Speed: " << speed << " km/h" << endl;
    }
};

int main()
{
    Car c1, c2;

    c1.name = "BMW";
    c1.speed = 220;

    c2.name = "Audi";
    c2.speed = 210;

    cout << "Car 1 Details:" << endl;
    c1.display();

    cout << endl;

    cout << "Car 2 Details:" << endl;
    c2.display();

    return 0;
}
