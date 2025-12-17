#include <iostream>
#include <typeinfo>

/*class Base {
public:
    virtual ~Base() = default;
};

class Derived : public Base {};*/

int main() {
    int a = 10;
    double b = 3.14;
    char c[] = "a";
    
    std::cout << "a type: " << typeid(a).name() << std::endl;
    std::cout << "b type: " << typeid(b).name() << std::endl;
    std::cout << "c type: " << typeid(c).name() << std::endl;
    
    // 多态类型判断
   /*Base* base_ptr = new Derived();
    std::cout << "Actual type: " << typeid(*base_ptr).name() << std::endl;
    
    delete base_ptr;*/
    return 0;
}