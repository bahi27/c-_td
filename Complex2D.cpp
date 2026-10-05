#include<iostream>
#include<string>
using namespace std ;

class Complex2D {
    private: 
        double reel ; 
        double img ; 
    public: 
        Complex2D(double nb){
            this->reel = nb ; 
            this->img = nb ; 
        }
        Complex2D(const Complex2D& cmp){
            this->reel = cmp.getReel() ; 
            this->img = cmp.getImg() ; 
        }
        Complex2D(double _reel , double _img){
            this->reel = _reel ; 
            this->img = _img ;
        }
        double getReel() const{
            return reel ; 
        }
        double  getImg() const {
            return img ; 
        }
        void  set( double _r , double _i){
            this->reel = _r  ; 
            this->img = _i ; 
        }
        Complex2D  operator+(const Complex2D& autre){
            return Complex2D( reel + autre.getReel() , img +autre.getImg()) ; 
        }
        Complex2D  operator-( const Complex2D&  autre){
            return Complex2D( reel - autre.getReel() , img - autre.getImg()); 
        }
        Complex2D  operator*(const Complex2D&  autre){
            return Complex2D( reel - autre.getReel() , img - autre.getImg()); 

        }

} ; 

 // on peut encore ajouter le module et l'argument du nombre complex 

 int main() {
    Complex2D  obj(3)  ;
    Complex2D  objDeux(4) ;
    Complex2D c = obj+ objDeux ; 
    cout << c.getReel()  <<'\n' ; 
    cout << c.getImg() << '\n';



    return 0 ; 
 }