#include "types.hpp"

import std;
using namespace std;

void minMaxScaler(Matrix<double> &values)
{
    for (Array<double> &vector : values)
    {
        double min = ranges::min(vector);
        double max = ranges::max(vector);
        {
            for (double &value : vector)
            {
                value = (value - min) / (max - min);
            }
        }
    }
}

int main()
{
    Matrix<double> numbers = {{8.0, 4.0, 9.0, 3.0}, {9.0, 7.0, 6.5, 2.3}, {3.5, 5.4, 6.9, 3.5}};

    minMaxScaler(numbers);

    cout << numbers[0][1] << "\n";
}