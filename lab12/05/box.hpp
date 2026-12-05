class box {
private:
double length;
double width;
double height;

public:
box(double l, double w, double h):
length(l), width(w), height(h){}
void print() {
std::cout << length << " " << width << " " << height << std::endl;
}
};