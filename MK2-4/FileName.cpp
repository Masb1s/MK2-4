#include <iostream>
using namespace std;

class Base {
protected:
    int n;
public:
    Base(int n = 0) : n(n) {}
    virtual long long factorial(int x) = 0;
    virtual ~Base() {}
};

class ArrayFactorial : public Base {
    int* arr;
    int size;
public:
    ArrayFactorial(int size) : size(size) {
        arr = new int[size];
    }

    long long factorial(int x) override {
        long long r = 1;
        for (int i = 2; i <= x; i++) r *= i;
        return r;
    }

    void input() {
        for (int i = 0; i < size; i++) cin >> arr[i];
    }

    void printTable() {
        for (int i = 0; i < size; i++)
            cout << arr[i] << " -> " << factorial(arr[i]) << "\n";
    }

    ~ArrayFactorial() {
        delete[] arr;
    }
};

int main() {
    int n;
    cout << "Enter array size: ";
    cin >> n;

    ArrayFactorial obj(n);

    cout << "Enter numbers: ";
    obj.input();

    cout << "\nTable:\n";
    obj.printTable();

    return 0;
}