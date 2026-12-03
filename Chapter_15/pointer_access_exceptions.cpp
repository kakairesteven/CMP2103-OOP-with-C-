
import std;
using namespace std;

// Inheritance
// PArent class
// Child classes

import std;
using namespace std;

// Geometric Object
class GeometricObject
{
private:
    string color;
    bool filled;

public:
    GeometricObject(
        string color = "green",
        bool filled = true)
        : color(color), filled(filled)
    {
    }

    string getColor() const
    {
        return color;
    }

    void setColor(const string &c)
    {
        color = c;
        // class(x, y):
        // this.
        // self.
    }

    bool isFilled() const
    {
        return filled;
    }

    void setFilled(bool f)
    {
        filled = f;
    }

    string toString() const
    {
        return "color: " + color +
               " and filled: " +
               (filled ? "true" : "false");
    }
};

class Circle : public GeometricObject
{
private:
    double radius;

public:
    Circle(double radius)
        : GeometricObject(), radius(radius)
    {
    }

    double getRadius() const
    {
        return radius;
    }

    void setRadius(double r)
    {
        radius = r;
    }

    double getArea() const
    {
        return radius * radius * numbers::pi;
    }

    double getDiameter() const
    {
        return 2 * radius;
    }

    double getPerimeter() const
    {
        return 2 * radius * numbers::pi;
    }

    void printCircle() const
    {
        cout << toString()
             << " radius: " << radius
             << '\n';
    }
};

class Rectangle : public GeometricObject
{
private:
    double width;
    double height;

public:
    Rectangle(double width, double height)
        : GeometricObject(), width(width), height(height)
    {
    }

    double getWidth() const
    {
        return width;
    }

    void setWidth(double w)
    {
        width = w;
    }

    double getHeight() const
    {
        return height;
    }

    double getArea() const
    {
        return width * height;
    }

    double getPerimeter() const
    {
        return 2 * (width + height);
    }
};

int main()
{

    // double *p0;                   // uninitialized: likely trouble
    // double *p1 = new double;      // get (allocate) an uninitialized double
    // double *p2 = new double{5.5}; // get a double initialized to 5.5
    // double *p3 = new double[5];   // get (allocate) 5 uninitialized doubles

    Rectangle *r = new Rectangle[3]{Rectangle(4.9, 8.0), Rectangle(3.0, 7.0), Rectangle(4.5, 8.0)}; // A pointer of type Rectangle
    Rectangle r1 = r[0];

    // Access members
    // access using -> using only used on r and not the elements of r.
    cout << "Area: " << r1.getArea() << "\n"; 
    cout << "Perimeter: " << r1.getPerimeter() << "\n";

    // set width
    r1.setWidth(4);
    cout << "New length: " << r1.getWidth() << "\n";

}