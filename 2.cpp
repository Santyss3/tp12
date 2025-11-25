#include <iostream>
#include <vector>
using namespace std;

class Vectorbase
{
private:
    vector<int> vec;
public:
    Vectorbase()
    {
        vec.resize(5);
        cout << "Ingrese 5 elementos enteros para el vector:" << endl;
        for (int i = 0; i < 5; i++)
        {
            cout << "Elemento " << i + 1 << ": ";
            cin >> vec[i];
        }
    }
    void imprimir()
    {
        cout << "Vector completo: ";
        for (int val : vec)
        {
            cout << val << " ";
        }
        cout << endl;
    }
    void imprimir(int hasta)
    {
        if (hasta < 0 || hasta >= 5)
        {
            cout << "�ndice 'hasta' fuera de rango (0-4)." << endl;
            return;
        }
        cout << "Vector desde 0 hasta " << hasta << ": ";
        for (int i=0; i <= hasta; i++)
        {
            cout << vec[i] << " ";
        }
        cout << endl;
    }
    void imprimir(int desde, int hasta)
    {
        if (desde < 0 || desde >= 5 || hasta < desde || hasta >= 5)
        {
            cout << "indices invalido." << endl;
            return;
        }
        cout << "Vector desde " << desde << " hasta " << hasta << ": ";
        for (int i = desde; i <= hasta; i++)
        {
            cout << vec[i] << " ";
        }
        cout << endl;
    }
};
int main()
{
    Vectorbase vb;
    vb.imprimir();
    vb.imprimir(2);
    vb.imprimir(1, 3);
    return 0;
}
