#include <iostream>
using namespace std;
class two; // Forward declaration of class two
class one {
    int a;
public:
    void input() {
        cout << "Enter the value of a: ";
        cin >> a;
    }
    friend class two; // Class one declares class two as a friend
};

class two {
private:
    int b, s;
public:
    void input() {
        cout << "Enter b: ";
        cin >> b;
    }
    void add(one o1) {
        s = o1.a + b; // 'a' is private data of class one, accessible due to friendship
    }
    void display() {
        cout << "The sum is = " << s << endl;
    }
};
int main() {
    one o1;
    two t1;
    o1.input();
    t1.input();
    t1.add(o1);
    t1.display();
    return 0;
}
