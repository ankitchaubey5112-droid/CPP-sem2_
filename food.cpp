#include <iostream>
using namespace std;

class Food {
public:
    virtual void type() {
        cout << "Food type" << endl;
    }
};

class Veg : public Food {
public:
    void type() override {
        cout << "Vegetarian Food" << endl;
    }
};

class NonVeg : public Food {
public:
    void type() override {
        cout << "Non-Vegetarian Food" << endl;
    }
};

template <typename T>
double average(T a, T b) {
    if (a < 0 || b < 0)
        throw "Negative values are not allowed";
    return (a + b) / 2.0;
}

int main() {
    Food* f;
    Veg v;
    NonVeg nv;

    f = &v;
    f->type();

    f = &nv;
    f->type();

    try {
        int intResult = average(10, 20);
        cout << "Average (int): " << intResult << endl;

        double doubleResult = average(15.5, 24.5);
        cout << "Average (double): " << doubleResult << endl;

        double negativeTest = average(-5, 10);
        cout << negativeTest << endl;
    }
    catch (const char* msg) {
        cout << msg << endl;
    }

    return 0;
}