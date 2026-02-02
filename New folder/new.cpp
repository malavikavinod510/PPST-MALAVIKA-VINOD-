 #include <iostream>
using namespace std;
int main() {
    float r, l, b, s, base, h;
    const float PI = 3.14;
    cout << "Enter radius: ";
    cin >> r;
    cout << "Circle Area: " << PI * r * r << endl;
    cout << "Sphere Volume: " << (4.0/3) * PI * r * r * r << endl;

    cout << "Enter length and breadth: ";
    cin >> l >> b;
    cout << "Rectangle Area: " << l * b << endl;

    cout << "Enter side of square: ";
    cin >> s;
    cout << "Square Area: " << s * s << endl;

    cout << "Enter base and height of triangle: ";
    cin >> base >> h;
    cout << "Triangle Area: " << 0.5 * base * h << endl;
}                                                            
