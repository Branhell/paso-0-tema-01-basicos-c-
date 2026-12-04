#include <iostream>

using namespace std;

int main () {
    double nota1, nota2, nota3;

    cout << "Introduce la nota 1:";
    cin >> nota1;
    cout << "Introduce la nota 2:";
    cin >> nota2;
    cout << "Introduce la nota 3:";
    cin >> nota3;

    double media = (nota1 + nota2 +nota3) / 3.0;

    cout << "Tu nota media es:" << media << endl;

    if (media >= 5.0) {

        cout << "Estado: Aprobado" << endl;
    } else
    {
        cout <<"Estado: Reprobado" <<  endl;
    }

    return 0;
}
