#include <iostream>
#include <string>
#include <cmath>
using namespace std;

class Complex2D {
private:
    double reel;
    double img;

public:

    // Constructeur avec un seul nombre
    Complex2D(double nb) {
        this->reel = nb;
        this->img = nb;
    }

    // Constructeur par copie
    Complex2D(const Complex2D& cmp) {
        this->reel = cmp.getReel();
        this->img = cmp.getImg();
    }

    // Constructeur avec partie réelle et imaginaire
    Complex2D(double _reel, double _img) {
        this->reel = _reel;
        this->img = _img;
    }

    double getReel() const {
        return reel;
    }

    double getImg() const {
        return img;
    }

    void set(double _r, double _i) {
        this->reel = _r;
        this->img = _i;
    }

    // Addition
    Complex2D operator+(const Complex2D& autre) const {
        return Complex2D(
            reel + autre.getReel(),
            img + autre.getImg()
        );
    }

    // Soustraction
    Complex2D operator-(const Complex2D& autre) const {
        return Complex2D(
            reel - autre.getReel(),
            img - autre.getImg()
        );
    }

    // Multiplication
    Complex2D operator*(const Complex2D& autre) const {
        return Complex2D(
            reel * autre.getReel() - img * autre.getImg(),
            reel * autre.getImg() + img * autre.getReel()
        );
    }

    // Module
    double module() const {
        return sqrt(reel * reel + img * img);
    }

    // Argument
    double argument() const {
        return atan2(img, reel);
    }

    // Comparaison des modules
    bool operator<(const Complex2D& autre) const {
        return this->module() < autre.module();
    }

    bool operator>(const Complex2D& autre) const {
        return this->module() > autre.module();
    }
};


int main() {

    Complex2D z1(3, 2);
    Complex2D z2(1, 4);

    // Addition
    Complex2D somme = z1 + z2;
    cout << "Somme : "
         << somme.getReel() << " + "
         << somme.getImg() << "i" << endl;

    // Multiplication
    Complex2D produit = z1 * z2;
    cout << "Produit : "
         << produit.getReel() << " + "
         << produit.getImg() << "i" << endl;

    // Module
    cout << "Module de z1 : "
         << z1.module() << endl;

    // Argument
    cout << "Argument de z1 : "
         << z1.argument() << " radians" << endl;

    // Comparaison
    if (z1 > z2)
        cout << "z1 a un plus grand module que z2" << endl;
    else
        cout << "z1 a un plus petit ou egal module que z2" << endl;

    return 0;
}
