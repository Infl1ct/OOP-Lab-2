#include <iostream>
#include <cmath>

using namespace std;

int gcd(int a, int b){
    
    int num = min(a, b);

    while (num > 0){
        if (a % num == 0 && b % num == 0){
            break;
        }
        num--;
    }
    return num;
}

class Rational{
    private:
    int num, den;

    public:
    Rational(): num{0}, den(1) {}
    Rational(int n): num(n), den(1) {}
    Rational(int n, int d) : num{n}, den{d} {}
    Rational(const Rational& r) : num{r.num}, den{r.den} {}

    Rational(string number){
        int pos = number.find('/');
        num = stoi(number.substr(0, pos));
        den = stoi(number.substr(pos + 1, number.size() - 1));
    }

    Rational(float val) {
        int precision = 10000; // Sufficient for float precision
        int num = round(val * precision);
        int den = precision;

        int commonDivisor = gcd(abs(num), den);

        this->num = num / commonDivisor;
        this->den = den / commonDivisor;
    }

    int get_num() const {
        return num;
    }

    int get_den() const {
        return den;
    }

    void set_num(int n){
        num = n;
    }

    void set_den(int d){
        den = d;
    }

    string toString() const{    
        return to_string(num) + "/" + to_string(den);
    }
    
    void reduce(){
        int div = gcd(num, den);
        num /= div;
        den /= div;
    }

    Rational operator+(const Rational& r) const{
        int n = (this->num*r.den) + (r.num*this->den);
        int d = (this->den*r.den);
        Rational rat = Rational(n,d);
        rat.reduce();
        return rat; 
    }

    Rational operator-(const Rational& r) const{
        int n = (this->num*r.den) - (r.num*this->den);
        int d = (this->den*r.den);
        Rational rat = Rational(n, d);
        rat.reduce();
        return rat; 
    }

    Rational operator*(const Rational& r) const{
        int n = (this->num * r.num);
        int d = (this->den * r.den);
        Rational rat = Rational(n, d);
        rat.reduce();
        return rat;
    }

    Rational operator/(const Rational r) const{
        int n = this->num * r.den;
        int d = this->den * r.num;
        Rational rat = Rational(n, d);
        rat.reduce();
        return rat;
    }

    bool operator==(const Rational& r) const{
        int n_div = gcd(this->num, r.num);
        if (this-> num / n_div != r.num / n_div) return false;
        int d_div = gcd(this->den, r.den);
        return (this->den / d_div == r.den / d_div);
    }

    bool operator!=(const Rational& r) const{
        int n_div = gcd(this->num, r.num);
        if (this-> num / n_div != r.num / n_div) return true;
        int d_div = gcd(this->den, r.den);
        return (this->den / d_div != r.den / d_div);
    }
};

int main() {
    Rational r1(5);
    cout << r1.toString() << endl;

    Rational r2(2, 4);
    cout << r2.toString() << endl;

    Rational r3(0.75f);
    cout << r3.toString() << endl;

    Rational r4("10/20");
    cout << r4.toString() << endl;

    Rational half(1, 2);
    Rational third(1, 3);

    Rational sum = half + third;
    cout << sum.toString() << endl;

    Rational diff = half - third;
    cout << diff.toString() << endl;

    Rational prod = half * third;
    cout << prod.toString() << endl;

    Rational div = half / third;
    cout << div.toString() << endl;

    Rational r5(2, 4);
    Rational r6(1, 2);

    if (r5 == r6) cout << "True" << endl;
    else cout << "False" << endl;

    if (r5 != third) cout << "True" << endl;
    else cout << "False" << endl;

    return 0;
}
