import std;
using namespace std;

int x = 10;

int main()
{
    int x = 5;

    for (int i = 1; i <= 4; i++)
    {
        for (int j = 1; j <= 2; j++)
        {
            if (i == j)
            {
                x += i;
            }
            else
            {
                ::x += j;
            }
        }
    }
    cout<< x << " " << ::x << '\n';

    return 0;
}
