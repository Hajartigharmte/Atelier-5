#include <iostream>
using namespace std;

class Test {
public:
    static int tableau[];

    static int division(int indice, int diviseur) {

        // erreur indice invalide
        if (indice < 0 || indice >= 10) {
            throw "Indice hors du tableau !";
        }

        // erreur division par zéro
        if (diviseur == 0) {
            throw "Division par zero !";
        }

        return tableau[indice] / diviseur;
    }
};

int Test::tableau[] = {17, 12, 15, 38, 29, 157, 89, -22, 0, 5};

int main() {
    int x, y;

    cout << "Entrez l indice de l entier a diviser : ";
    cin >> x;

    cout << "Entrez le diviseur : ";
    cin >> y;

    try {
        cout << "Le résultat est : " << Test::division(x, y) << endl;
    }
    catch (const char* messageErreur) {
    cout << "ERREUR : " << messageErreur << endl;
    return 0;
}



    return 0;
}
