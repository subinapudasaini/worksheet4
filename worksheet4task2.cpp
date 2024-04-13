#include <iostream>
using namespace std;
class Circle {
private:
    float rad;
public:
    Circle(float radius) : rad(radius) {}
    void show() const {
        std::cout << "Radius: " << rad << std::endl;
    }

    Circle& operator-(int n) {
        rad -= n;
        if (rad < 0) {
            throw 10;
        }
        return *this;
    }

    float get() const {
        return rad;
    }


    void set(float radius) {
        rad = radius;
    }
};

class Ellipse : public Circle {
private:
    float axis;
public:

    Ellipse(float radius, float ellipseAxis) : Circle(radius), axis(ellipseAxis) {}

    void show() const {
        std::cout << "Radius: " << get() << ", Axis: " << axis << std::endl;
    }

    Ellipse& operator-(int n) {
        float ellipseRad = get();
        ellipseRad -= n;
        if (ellipseRad < 0) {
            throw 10;
        }
        axis -= n;
        if (axis < 0) {
            throw 20;
        }
        set(ellipseRad);
        return *this;
    }
};

void f(Circle& c, int n) {
    try {
        Circle tmp = c - n;
        tmp.show();
    } catch (int exceptionCode) {
        if (exceptionCode == 10) {
            std::cout << "Exception: Radius cannot be negative." << std::endl;
        } else {
            std::cout << "Exception: Unknown error occurred." << std::endl;
        }
    }
}

int main() {
        Circle cir(5);
        Ellipse ell(10, 6);
        Circle &r1 = cir, &r2 = ell;

        f(r1, 3);
        f(r2, 1);
        f(r2, 10);

    return 0;
}
