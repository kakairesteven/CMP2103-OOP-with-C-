// import std;

// using namespace std;

// int main()
// {
//     vector<int> *p = new vector<int>{7, 8, 9};
//     cout << p-> size();   // access using ->
//     cout << (*p).size(); // access using .
// }

import std;

using namespace std;

int main()
{

    double *p = new double[4]; // allocate 4 doubles on the free store
    double x = *p;             // read the (first) object pointed to by p
    double y = p[0];           // read the 1st object pointed to by p
    double z = p[2];

    x = 5;
    cout << x << "\n";
    cout << y << "\n";
    // cout << z << "\n";


    vector<int> *p2 = new vector<int>{7, 8, 9};
    cout << p2->size() << "\n";   // access using ->
    cout << (*p2).size() << "\n"; // access using .
}