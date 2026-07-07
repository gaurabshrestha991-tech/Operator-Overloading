#include <iostream>

using namespace std;

class Complex
{
    int real, image;
public:
    Complex(int r, int i)
    {
        real = r;
        image = i;
    }

    Complex operator + (Complex obj)
    {
        Complex temp(0, 0);

        temp.real = real + obj.real;
        temp.image = image + obj.image;

        return temp;
    }

    void display()
    {
        cout << real << " + " << image << "i";
    }
};

int main ()
{
    Complex c1(2,3);
    Complex c2(4,5);

    Complex c3 = c1 + c2;

    c3.display();
    
    return 0;
}

