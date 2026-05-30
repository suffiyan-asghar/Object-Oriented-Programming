#include <iostream>
using namespace std;
class Fraction{
    private:
    int num;
    int den;
    friend Fraction operator-(const Fraction& f1, const Fraction&f2);
    friend Fraction operator*(const Fraction& f1, const Fraction&f2);
    friend Fraction operator/(const Fraction& f1, const Fraction&f2);
    public:

    void setFraction(int n, int d){
        num = n;
        den = d;
    }
    int getNumerator(){
        return num;
    }
    int getDenominator(){
        return den;
    }
    void display(){
        cout << num << "/" << den;
    }
    Fraction operator+(const Fraction& f){
        Fraction ans;

        
        ans.num = (num*f.den)+(den*f.num);
        ans.den = (den*f.den);
        
        return ans;


    }


};
 Fraction operator-(const Fraction& f1, const Fraction&f2){
    Fraction ans;
    ans.den = f1.den * f2.den;
    ans.num = (f1.num*f2.den) - (f2.num*f1.den);
     
    return ans;
 }
 Fraction operator*(const Fraction& f1, const Fraction&f2){
    Fraction ans;
        ans.den = f1.den * f2.den;
    ans.num = (f1.num*f1.num);
 
    return ans;
 }
 Fraction operator/(const Fraction& f1, const Fraction&f2){
    Fraction ans;
    ans.den = f1.den * f2.num;
    ans.num = (f1.num*f2.den) ;
     
    return ans;
 }


 int main() {
 
    Fraction fraction1, fraction2, ans;

    fraction1.setFraction(1, 3);
    fraction2.setFraction(1, 4);

 
    ans = fraction1 + fraction2;
    std::cout << "Addition: ";
    ans.display();
    std::cout << std::endl;


    ans = fraction1 - fraction2;
    std::cout << "Subtraction: ";
    ans.display();
    std::cout << std::endl;

 
    ans = fraction1 * fraction2;
    std::cout << "Multiplication: ";
    ans.display();
    std::cout << std::endl;

 
    ans = fraction1 / fraction2;
    std::cout << "Division: ";
    ans.display();
    std::cout << std::endl;

    return 0;
}
 

