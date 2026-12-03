import std;
using namespace std;

int main()
{
    // int x = 17;
    // int *pi = &x; // pointer to an int object x holdign a value x.
    // *pi = 18;
    // double e = 2.71828;
    // double *pd = &e; // pointer to double

    char ch1 = 'a';
    char ch2 = 'b';
    char ch3 = 'c';
    char ch4 = 'd';
    // int *pi; // A pointer object with no value, pointing to an address.
    char *pc; // character pointer
    pc = &ch4;
    // int *pi = &ch3; // error : we cannot assign a char* to an int*, but let’s pretend we could
    // *pi = 12345; // write to an int-sized piece of memory
    // *pi = 67890;

    // cout << "pi == " << pi << "; contents of pi == " << *pi << "\n";
    cout << "pc == " << pc << "; contents of pc == " << *pc << "\n";

    // cout << "pd == " << pd << "; contents of pd == " << *pd << "\n";
}
