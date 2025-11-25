#include <iostream>
#include <string>

using namespace std;

class Socio
{
private:
    string nombre;
    int antiguedad;

public:
    Socio()
    {
        cout << "Ingrese el nombre del socio: ";
        cin >> nombre;
        cout << "Ingrese la antiguedad en años: ";
        cin >> antiguedad;
    }
    string getNombre()
    {
        return nombre;
    }
    int getAntiguedad()
    {
        return antiguedad;
    }
};

class Club
{
private:
    Socio socio1;
    Socio socio2;
    Socio socio3;

public:
    Club() : socio1(), socio2(), socio3() {}
    void imprimirMayorAntiguedad()
    {
        Socio mayor = socio1;
        if (socio2.getAntiguedad() > mayor.getAntiguedad())
        {
            mayor = socio2;
        }
        if (socio3.getAntiguedad() > mayor.getAntiguedad())
        {
            mayor = socio3;
        }
        cout << "El socio con mayor antiguedad es: " << mayor.getNombre() << endl;
    }
};

int main()
{
    Club club;
    club.imprimirMayorAntiguedad();
    return 0;
}
