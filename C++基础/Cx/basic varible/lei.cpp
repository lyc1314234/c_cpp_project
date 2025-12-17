#include <iostream>
#include <string>
#include<cmath>
using namespace std;

// ==================== 类的用法展示 ====================

class Student {
private:
    string id;          // 私有成员
    double gpa;

public:
    // 公有成员
    string name;
    int age;
    
    // 默认构造函数
    Student() : name("未知"), age(0), id("未设置"), gpa(0.0) {
        cout << "调用了Student默认构造函数" << endl;
    }
    
    // 带参数构造函数
    Student(string n, int a, string i, double g) 
        : name(n), age(a), id(i), gpa(g) {
        cout << "调用了Student参数化构造函数" << endl;
    }
    
    // 拷贝构造函数
    Student(const Student& other) //穿地址
        : name(other.name), age(other.age), id(other.id), gpa(other.gpa) {
        cout << "调用了Student拷贝构造函数" << endl;
    }
    
    // 析构函数
    ~Student() {
        cout << "Student " << name << " 被销毁" << endl;
    }
    
    // 成员方法
    void displayInfo() const {
        cout << "学生信息 - 姓名:" << name << ", 年龄:" << age 
             << ", ID:" << id << ", GPA:" << gpa << endl;
    }
    
    void study(string subject) {
        cout << name << " 正在学习 " << subject << endl;
    }
    
    // Getter和Setter
    string getId() const { return id; }
    void setId(string newId) { id = newId; }
    
    double getGpa() const { return gpa; }
    void setGpa(double newGpa) { 
        if(newGpa >= 0.0 && newGpa <= 4.0) {
            gpa = newGpa; 
        }
    }
    
    // 静态成员
    static string school;
    static void displaySchool() {
        cout << "学校: " << school << endl;
    }
};

// 静态成员初始化
// 静态成员必须在类外定义和初始化
//可通过方法改变
string Student::school = "清华大学";

// ==================== 结构体的用法展示 ====================

// 结构体默认所有成员都是public的
struct Point {
    // 成员变量
    int x;
    int y;
    
    // 结构体也可以有构造函数
    Point() : x(0), y(0) {}
    Point(int xVal, int yVal) : x(xVal), y(yVal) {}
    
    // 结构体也可以有方法
    void display() const {
        cout << "点坐标: (" << x << ", " << y << ")" << endl;
    }
    
    void move(int dx, int dy) {
        x += dx;
        y += dy;
        cout << "移动到: (" << x << ", " << y << ")" << endl;
    }
    
    // 计算到原点的距离
    double distanceFromOrigin() const {
        return sqrt(x*x + y*y);
    }
};

// 更复杂的数据结构体
struct Rectangle {
    Point topLeft;
    int width;
    int height;
    
    Rectangle() : width(0), height(0) {}
    Rectangle(Point tl, int w, int h) : topLeft(tl), width(w), height(h) {}
    
    int area() const {
        return width * height;
    }
    
    void display() const {
        cout << "矩形 - 位置: (" << topLeft.x << ", " << topLeft.y 
             << "), 大小: " << width << "x" << height 
             << ", 面积: " << area() << endl;
    }
};

// ==================== 演示函数 ====================

void demonstrateClassUsage() {
    cout << "\n========== 类的用法演示 ==========" << endl;
    
    // 1. 栈上创建对象
    cout << "\n1. 栈上对象创建:" << endl;
    Student stu1;
    stu1.name = "张三";
    stu1.age = 20;
    stu1.setId("2023001");
    stu1.setGpa(3.8);
    stu1.displayInfo();
    stu1.study("C++编程");
    
    // 2. 使用构造函数创建对象
    cout << "\n2. 使用构造函数创建对象:" << endl;
    Student stu2("李四", 22, "2023002", 3.9);//位置传参
    stu2.displayInfo();
    
    // 3. 拷贝构造函数
    cout << "\n3. 拷贝构造函数演示:" << endl;
    Student stu3 = stu2;  // 调用拷贝构造函数
    stu3.name = "王五";
    stu3.setId("2023003");
    stu3.displayInfo();
    
    // 4. 动态创建对象
    cout << "\n4. 动态创建对象:" << endl;
    Student* pStu = new Student("赵六", 21, "2023004", 3.7);
    pStu->displayInfo();
    pStu->study("数据结构");
    delete pStu;  // 记得释放内存
    
    // 5. 静态成员使用
    cout << "\n5. 静态成员使用:" << endl;
    cout << "通过对象访问: " << stu1.school << endl;
    cout << "通过类名访问: " << Student::school << endl;
    Student::displaySchool();
}

void demonstrateStructUsage() {
    cout << "\n========== 结构体的用法演示 ==========" << endl;
    
    // 1. 创建结构体实例
    cout << "\n1. 结构体实例创建:" << endl;
    Point p1;  // 使用默认构造函数
    p1.x = 10;
    p1.y = 20;
    p1.display();
    
    Point p2(30, 40);  // 使用参数化构造函数
    p2.display();
    
    // 2. 结构体方法调用
    cout << "\n2. 结构体方法调用:" << endl;
    p1.move(5, 5);
    cout << "到原点的距离: " << p1.distanceFromOrigin() << endl;
    
    // 3. 结构体数组
    cout << "\n3. 结构体数组:" << endl;
    Point points[3] = {Point(1,1), Point(2,2), Point(3,3)};
    for(int i = 0; i < 3; i++) {
        points[i].display();
    }
    
    // 4. 嵌套结构体
    cout << "\n4. 嵌套结构体:" << endl;
    Rectangle rect(p1, 100, 50);
    rect.display();
    
    // 5. 结构体指针
    cout << "\n5. 结构体指针:" << endl;
    Point* pPtr = &p2;
    cout << "通过指针访问: (" << pPtr->x << ", " << pPtr->y << ")" << endl;
    pPtr->move(10, 10);
}

void demonstrateDifferences() {
    cout << "\n========== 类和结构体的主要区别 ==========" << endl;
    
    // 类默认private，结构体默认public
    Student stu;
    // stu.id = "123";  // 错误：id是private成员
    stu.name = "测试";  // 正确：name是public成员
    
    Point pt;
    pt.x = 100;  // 正确：结构体成员默认public
    pt.y = 200;
    
    cout << "类需要getter/setter访问私有成员，结构体可以直接访问成员" << endl;
    cout << "学生姓名: " << stu.name << endl;
    cout << "点坐标: (" << pt.x << ", " << pt.y << ")" << endl;
}

int main() {
    cout << "C++ 类和结构体基本用法演示" << endl;
    cout << "============================" << endl;
    
    demonstrateClassUsage();      // 演示类的用法
    demonstrateStructUsage();     // 演示结构体的用法  
    demonstrateDifferences();     // 演示主要区别
    
    cout << "\n程序结束，自动调用析构函数..." << endl;
    return 0;
}