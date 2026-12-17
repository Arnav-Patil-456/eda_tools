#include <iostream>
using namespace std;

#include <iostream>
using namespace std;

class sample
{
public:
    void print()
    {
        cout << "class invoked" << endl;
    }
};

int main()
{
    sample s1;

    s1.print();

}