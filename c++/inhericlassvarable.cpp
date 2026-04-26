// Accessing Private Variable using : class variable is protected

#include<iostream>
using namespace std;

class Base
{
protected:
    int x;
};
   class Derived : public Base
   {

public:
    void setData()
    {
        x = 2;
    }
    void display()
 {
       cout<< "Value = "<< x << endl;
    }
};

int main()
{
    Derived d;
    d.setData();
    d.display();

    return 0;
}
