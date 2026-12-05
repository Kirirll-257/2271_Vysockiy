class rational {
private:
long long nom;
unsigned long long denom;

public:
rational(): nom(0), denom(1) {}
rational(long long n): nom(n), denom(1){}
rational(long long n, unsigned long long d): nom(n), denom(d){}
rational(const rational &other): nom(other.nom), denom(other.denom){}

void print() {
std::cout << nom << "/" << denom << std::endl;
}
};