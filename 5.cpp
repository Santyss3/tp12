#include <iostream>
#include <string>

using namespace std;

class Persona
{
protected:
    string nombre;
    int edad;

public:

    void cargarDatos()
    {
        cout << "Ingrese el nombre: ";
        cin >> nombre;
        cout << "Ingrese la edad: ";
        cin >> edad;
    }


    void imprimirDatos()
    {
        cout << "Nombre: " << nombre << endl;
        cout << "Edad: " << edad << endl;
    }
};

class Empleado : public Persona
{
private:
    double sueldo;

public:

    void cargarSueldo()
    {
        cout << "Ingrese el sueldo: ";
        cin >> sueldo;
    }


    void imprimirSueldo()
    {
        cout << "Sueldo: " << sueldo << endl;
    }
};

int main()
{

    Persona p;
    cout << "Cargando datos de la Persona:" << endl;
    p.cargarDatos();
    cout << "Imprimiendo datos de la Persona:" << endl;
    p.imprimirDatos();

    cout << endl;


    Empleado e;
    cout << "Cargando datos del Empleado:" << endl;
    e.cargarDatos();
    e.cargarSueldo();
    cout << "Imprimiendo datos del Empleado:" << endl;
    e.imprimirDatos();
    e.imprimirSueldo();

    return 0;
}

