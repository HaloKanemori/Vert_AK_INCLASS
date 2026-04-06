#include <iostream>
#include <cmath>
#include <cassert>
#include <string>

using namespace std;

class shape {
public:
    virtual double getArea() const = 0;
    virtual double getPerim() const = 0;
    virtual string getName() const = 0;
    virtual ~shape() {}
};

class circle : public shape {
private:
    double radius;
public:
    circle(double r) : radius(r) {}

    double getArea() const {
        return 3.14 * radius * radius;
    }
    double getPerim() const { 
        return 2 * 3.14 * radius; 
    }
    string getName() const {
        return "circle"; 
    }
};

class rectangle : public shape {
protected:

    double width, height;

public:
    rectangle(double w, double h) : width(w), height(h) {}

    double getArea() const { 
        return width * height; 
    }
    double getPerim() const {
        return 2 * (width + height); 
    }
    string getName() const {
        return "rectangle";
    }
};

class square : public rectangle {
public:
    square(double side) : rectangle(side, side) {}

    string getName() const {
        return "square"; 
    }
};

class rightTri : public shape {
protected:

    double base, height;

public:
    rightTri(double b, double h) : base(b), height(h) {}

    double getArea() const {
        return 0.5 * base * height; 
    }
    double getPerim() const {

        double hypotenuse = sqrt(base * base + height * height);
        return base + height + hypotenuse;
    }

    string getName() const { 
        return "rightTriangle";
    }
};

class IsoRightTri : public rightTri {
public:
    IsoRightTri(double side) : rightTri(side, side) {}

    string getName() const {
        return "IsoscelesRightTriangle"; 
    }
};

void printAreaToScreen(shape* s) {

    cout << "The area of the " << s->getName()

        << " is: " << s->getArea() << endl;
}



int main() {
    circle c(5);
    assert(abs(c.getArea() - (3.14 * 25)) < 1e-6);
    assert(abs(c.getPerim() - (2 * 3.14 * 5)) < 1e-6);

    rectangle r(4, 6);
    assert(r.getArea() == 24);
    assert(r.getPerim() == 20);

    square s(4);
    assert(s.getArea() == 16);
    assert(s.getPerim() == 16);

    rightTri rt(3, 4);
    assert(abs(rt.getArea() - 6.0) < 1e-6);
    assert(abs(rt.getPerim() - 12.0) < 1e-6);

    IsoRightTri irt(5);
    assert(abs(irt.getArea() - 12.5) < 1e-6);
    assert(abs(irt.getPerim() - (5 + 5 + sqrt(50))) < 1e-6);

    printAreaToScreen(&c);
    printAreaToScreen(&r);
    printAreaToScreen(&s);
    printAreaToScreen(&rt);
    printAreaToScreen(&irt);

    cout << "tests passed" << endl;


}


