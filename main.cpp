#include <iostream>
using namespace std;
int sumaN(int n);
int potencia(int base, int exp);
int sumaDigitos(int n);
int main() {
    int opcion;

    do {
        cout << "\n== MENU RECURSIVO ==" << endl;
        cout << "1. Sumar los primeros N numeros" << endl;
        cout << "2. Calcular potencia" << endl;
        cout << "3. Sumar digitos de un numero" << endl;
        cout << "4. Salir" << endl;
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch(opcion) {
            case 1: {
                int n;
                cout << "Ingrese un numero: ";
                cin >> n;
                cout << "Resultado = " << sumaN(n) << endl;
                break;
            }
            case 2: {
                int base, exp;
                cout << "Ingrese la base: ";
                cin >> base;
                cout << "Ingrese el exponente: ";
                cin >> exp;
                cout << "Resultado = " << potencia(base, exp) << endl;
                break;
            }
            case 3: {
                int num;
                cout <<"Ingrese un numero: ";
                cin>> num;
                cout<<"Suma de digitos = "<< sumaDigitos(num)<< endl;
                break;
            }
            case 4:
            cout <<"Saliendo del programa."<< endl;
            break;
            default: 
            cout<<"Opcion invalida" << endl;
        }
            }
            while(opcion != 4 );
            return 0;
}
int sumaN(int n) {
    if (n <= 0)
    return 0;
    return n + sumaN(n-1);
}
int potencia(int base, int exp) {
    if (exp == 0)
    return 1;
    return base * potencia(base, exp - 1 );
}
int sumaDigitos(int n) {
    if (n == 0 )
    return 0;
    return (n % 10 ) + sumaDigitos (n/10);

}
            