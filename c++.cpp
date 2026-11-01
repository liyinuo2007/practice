#include <iostream>
using namespace std;

void func(int **p)
{
    int local = 10;
    cout << local << endl;
    *p = &local;
}

int main(int argc, const char * argv[])
{
    // insert code here...
    int *p = NULL;
    func(&p);
    std::cout << *p << endl;
    std::cout << p << endl;
    std::cout << &p << endl;
    return 0;
}