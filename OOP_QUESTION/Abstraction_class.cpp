// Abstract class
#include <iostream>
using namespace std;

class shape
{
public:
    virtual void draw() = 0; // abstract class blue print of every class
};

class circle : public shape
{
public:
    void draw()
    {
        cout << "circle draw " << endl;
    }
};

class rectangle : public shape
{
public:
    void draw()
    {
        cout << "rectengle draw " << endl;
    }
};

class square : public shape
{
public:
    void draw()
    {
        cout << "Square draw " << endl;
    }
};

class traingle : public shape
{
public:
    void draw()
    {
        cout << "Traingle draw " << endl;
    }
};

int main()
{
    //    circle c1;
    //    rectangle r1;
    //    square s1;
    //    traingle t1;
    //    c1.draw();
    //    r1.draw();
    //    s1.draw();
    //    t1.draw();

    shape *c1 = new circle;
    shape *r1 = new rectangle;
    shape *s1 = new square;
    shape *t1 = new traingle;

    c1->draw();
    r1->draw();
    s1->draw();
    t1->draw();
}
