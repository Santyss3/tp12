#include <iostream>
using namespace std;

class Punto
{
private:
    double x;
    double y;

public:

    Punto()
    {
        x = 0;
        y = 0;
    }


    Punto(double a, double b)
    {
        x = a;
        y = b;
    }


    void imprimir()
    {
        cout << "x: " << x << ", y: " << y <<endl;
    }
};

int main()
{

    Punto p1;
    cout << "Punto p1 (por defecto): ";
    p1.imprimir();


    Punto p2(3.5, 7.2);
    cout << "Punto p2 (parametros): ";
    p2.imprimir();

    return 0;
}
