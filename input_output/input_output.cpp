#include <iostream>

using namespace std;

int main()
{
    int age;
    if (!(cin >> age))

    {
        cerr << "invalid input." << endl;
        return 1;
    }

    cout << "Age: " << age << endl;
    system("pause");
    return 0;
}