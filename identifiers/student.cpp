#include <iostream>

using namespace std;

class student{
    public:
    void print(int age)
    {
        int marks = 100;
        cout << "enter your age: " << age << endl;
        cout << "enter your marks: " << marks << endl;

    }
    
};

int main(){
        student s1;
        s1.print(60);
        return 0;
        system("pause");
    }