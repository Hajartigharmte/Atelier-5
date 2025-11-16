#include <iostream>
using namespace std;

// Classe vect 
class vect {
protected:
    int nelem;
    int *adr;
public:
    vect(int n) {
        nelem = n;
        adr = new int[n];
        for(int i=0; i<n; i++) adr[i] = 0;
    }
    ~vect() { delete[] adr; }
    int& operator[](int i) { return adr[i]; }
};

// Classe vectok 
class vectok : public vect {
public:
    vectok(int n) : vect(n) {}

    vectok(const vectok& v) : vect(v.nelem) {
        for(int i=0; i<nelem; i++)
            adr[i] = v.adr[i];
    }

    vectok& operator=(const vectok& v) {
        if(this == &v) return *this;
        delete[] adr;
        nelem = v.nelem;
        adr = new int[nelem];
        for(int i=0; i<nelem; i++)
            adr[i] = v.adr[i];
        return *this;
    }

    int taille() const { return nelem; }
};


int main() {

    vectok v1(3);
    v1[0] = 1;
    v1[1] = 2;
    v1[2] = 3;

    vectok v2 = v1;   // test copie

    v2[1] = 100;      // modification

    cout << "v1 : ";
    for(int i=0; i<v1.taille(); i++)
        cout << v1[i] << " ";

    cout << "\nv2 : ";
    for(int i=0; i<v2.taille(); i++)
        cout << v2[i] << " ";

    return 0;
}
