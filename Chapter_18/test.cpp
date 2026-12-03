
import std;
using namespace std;

// Define a concept
template <typename T>
concept Element = is_arithmetic_v<T>;

// Class template constrained by Element
template <Element T>
T fc(T t, T u)
{
    if (t > u)
    {
        return t;
    }
    else
    {
        return u;
    }
}

int main()
{
    int result1 = fc(10, 20);
    print("Max of 10 and 20: {}\n", result1);

    double result2 = fc(10.5, 20.3);
    print("Max of 10.5 and 20.3: {}\n", result2);

    print("\n");
}
