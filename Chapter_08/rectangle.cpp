import std;
using namespace std;

class Rectangle
{
private:
    double width;
    double height;

public:
    Rectangle(double w, double h);
    double getArea();
    double getPerimeter();
};

Rectangle::Rectangle(double w, double h)
    : width{w}, height{h}
{
}

double Rectangle::getArea()
{
    return width * height;
}

double Rectangle::getPerimeter()
{
    return 2 * (width + height);
}

int main()
{
    // Rectangle rect(5.0, 3.0);

    // print("Area: {}\n", rect.getArea());
    // print("Perimeter: {}\n", rect.getPerimeter());

    Rectangle rectangle{5.0, 3.0};
    // ptr *rect = &rectangle;
    // print("Area: {}\n", rect->getArea());
    // print("Perimeter: {}\n", rect->getPerimeter());
    // delete rect;
    rectangle.width = 6.0;
}
