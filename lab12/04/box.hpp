class box {
private:
double length;
double width;
double height;
static int c;

public:
box(double l, double w, double h):
length(l), width(w), height(h){}
void printAdresses() {
std::cout << "length: " << &length << std::endl;
std::cout << "width: " << &width << std::endl;
std::cout << "height: " << &height << std::endl;
std::cout << "c: " << &c << std::endl;
}
};
int box::c = 0;