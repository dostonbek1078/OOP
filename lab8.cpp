#include <iostream>
using namespace std;

class Distance {
    int meters;
    double centimeters;

public:
    Distance(int m = 0, double c = 0) {
        meters = m;
        centimeters = c;
        normalize();
    }
    void normalize() {
        while (centimeters >= 100) {
            centimeters -= 100;
            meters += 1;
        }
        while (centimeters < 0) {
            centimeters += 100;
            meters -= 1;
        }
    }
    void get_data() {
        cout << "Enter the meters: ";
        cin >> meters;
        cout << "Enter the centimeters: ";
        cin >> centimeters;
        normalize();
    }
    void show_data() {
        cout << "Meters: " << meters << " , Centimeters: " << centimeters << endl;
    }
    Distance operator++() {
        ++centimeters;
        normalize();
        return *this;
    }
    Distance operator++(int) {
        Distance temp = *this;
        centimeters++;
        normalize();
        return temp;
    }
    Distance operator+(const Distance d) const {
        Distance temp;
        temp.meters=meters+d.meters;
        temp.centimeters=centimeters+d.centimeters;
        temp.normalize();
        return temp;
    }
    Distance operator*(const Distance d) const{
        Distance temp;
        double total1=meters*100+centimeters;
        double total2=d.meters*100+d.centimeters;
        double product=total1*total2;

        temp.meters=product/10000;
        temp.centimeters=product/100-temp.meters*100;
        temp.normalize();
        return temp;
    }
};

int main() {
    Distance d1(1, 1), d2(1,1), d3;
    d3=d1*d2;
    d3.show_data();
    d2 = d1++;
    d2.show_data();
    d1.show_data();
    // int a = 2, b = 2;
    // cout << ++a << endl;
    // cout << b++ << endl;
    // cout << b << endl;

    return 0;
}
