import std;
using namespace std;

double *calc(int res_size, int max)
{
    double *p = new double[max];
    double *res = new double[res_size];
    // ... use p to calculate results to be put in res ...
    delete[] p; // return the array pointed to by p to the free store
    return res;
}

int main()
{
    double * r = calc(100, 1000);
    // ... use the result ...

    cout << r << "\n";
    delete[] r; // return the array pointed to by r to the free store
}
