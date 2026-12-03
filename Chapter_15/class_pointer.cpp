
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
    // Default constructor helps initialize an object without arguments
    Rectangle() = default;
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
    // Pointer of type Rectangle pointing to the first object of an array of Rectangles
    Rectangle *pr = new Rectangle[3];//{Rectangle(4.9, 8.0), Rectangle(3.0, 7.0), Rectangle(4.5, 8.0)}; // A pointer of type Rectangle
    Rectangle r = *pr;    // equivalent to pr[0]                                                                          // Rectangle r1 = *pr;

    // NOTE: The difference between pr and pr1. r and r3 have the same behavior
    Rectangle *pr1 = new Rectangle[3]{Rectangle(4.9, 8.0), Rectangle(3.0, 7.0), Rectangle(4.5, 8.0)};
    Rectangle r1 = *pr1; //equivalent to pr1[0]

    Rectangle *pr2 = new Rectangle(4.0, 7.5);
    
    // Rectangle object with unintialized values.
    // Default constructor shall initialize both width and length to 0.
    Rectangle *pr3 = new Rectangle;
    Rectangle r3 = *pr3;

    cout << "RECTANGLE 1" << "\n";
    // Access members
    // access using -> only used on the base pointer pr and not the objects of pr.
    // Indexing third object
    cout << "Width: " << pr->getWidth() << "\n";
    cout << "Length: " << pr->getHeight() << "\n";
    cout << "Area: " << pr->getArea() << "\n";
    cout << "Perimeter: " << pr->getPerimeter() << "\n";

    // set width
    pr->setWidth(4);
    cout << "New length: " << pr[0].getWidth() << "\n";
    cout << "\n";

    cout << "RECTANGLE 2" << "\n";
    // access using -> only used on the base pointer r and not the elements of r.
    cout << "Area: " << pr2->getArea() << "\n";
    cout << "Perimeter: " << (*pr2).getPerimeter() << "\n";

    // set width
    pr2->setWidth(4);
    cout << "New length: " << pr2->getWidth() << "\n";
    cout << "\n";

    cout << "RECTANGLE 3" << "\n";
    // access using -> only used on the base pointer r and not the elements of r.
    cout << "Area: " << pr3->getArea() << "\n";
    cout << "Perimeter: " << pr3->getPerimeter() << "\n";

    // set width
    r3.setWidth(7.0);
    cout << "New length: " << pr3->getWidth() << "\n";
}