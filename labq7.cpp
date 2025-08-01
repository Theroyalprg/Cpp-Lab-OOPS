#include <iostream>
using namespace std;

class Sample {
private:
    int value;
public:
    void setValue(int v) { value = v; }
    friend int addValues(Sample obj1, Sample obj2);  // Friend declaration
};

// Friend function defined AFTER class
int addValues(Sample obj1, Sample obj2) {
    return obj1.value + obj2.value;
}

int main() {
    Sample obj1, obj2;
    obj1.setValue(5);
    obj2.setValue(10);
    cout << "Sum: " << addValues(obj1, obj2) << endl;
    return 0;
}