#include <iostream>
#include <iomanip>  // 用于控制输出格式
#include <cmath>    // 数学函数
#include <limits>   // 数值极限

using namespace std;

int main() {
    cout << "=== C++ 浮点数基本用法 ===" << endl;
    
    // 1. 浮点数的声明和初始化
    cout << "\n1. 声明和初始化:" << endl;
    float f1 = 3.14f;           // float 类型，后缀 f 或 F
    double d1 = 3.1415926535;   // double 类型（默认）
    long double ld1 = 3.141592653589793238L; // long double 类型，后缀 l 或 L
    
    cout << "float: " << f1 << endl;
    cout << "double: " << d1 << endl;
    cout << "long double: " << ld1 << endl;
    
    // 科学计数法表示
    double sci1 = 1.23e4;      // 1.23 × 10^4 = 12300
    double sci2 = 5.67e-3;     // 5.67 × 10^-3 = 0.00567
    cout << "科学计数法 1.23e4: " << sci1 << endl;
    cout << "科学计数法 5.67e-3: " << sci2 << endl;
    
    // 2. 浮点数的精度控制
    cout << "\n2. 精度控制:" << endl;
    double pi = 3.141592653589793;
    
    cout << "默认输出: " << pi << endl;
    cout << "固定小数点格式: " << fixed << pi << endl;
    cout << "科学计数法格式: " << scientific << pi << endl;
    
    // 设置精度
    cout << fixed << setprecision(2) << "保留2位小数: " << pi << endl;
    cout << setprecision(5) << "保留5位小数: " << pi << endl;
    cout << setprecision(10) << "保留10位小数: " << pi << endl;
    
    // 恢复默认格式
    cout << defaultfloat;
    
    // 3. 浮点数运算
    cout << "\n3. 基本运算:" << endl;
    double a = 10.5, b = 3.2;
    
    cout << a << " + " << b << " = " << a + b << endl;
    cout << a << " - " << b << " = " << a - b << endl;
    cout << a << " * " << b << " = " << a * b << endl;
    cout << a << " / " << b << " = " << a / b << endl;
    
    // 整数与浮点数混合运算
    int x = 5;
    double y = 2.5;
    double result = x + y;  // int 自动提升为 double
    cout << x << " (int) + " << y << " (double) = " << result << endl;
    
    // 4. 数学函数
    cout << "\n4. 数学函数:" << endl;
    double num = 16.0;
    
    cout << "sqrt(" << num << ") = " << sqrt(num) << endl;
    cout << "pow(" << num << ", 2) = " << pow(num, 2) << endl;
    cout << "sin(30°) = " << sin(30 * M_PI / 180) << endl;  // 角度转弧度
    cout << "cos(60°) = " << cos(60 * M_PI / 180) << endl;
    cout << "log(100) = " << log(100) << endl;      // 自然对数
    cout << "log10(100) = " << log10(100) << endl;  // 常用对数
    cout << "fabs(-3.14) = " << fabs(-3.14) << endl; // 绝对值
    
    // 5. 浮点数比较的注意事项
    cout << "\n5. 浮点数比较:" << endl;
    double d2 = 0.1 + 0.2;
    double d3 = 0.3;
    
    cout << "0.1 + 0.2 = " << setprecision(20) << d2 << endl;
    cout << "0.3 = " << d3 << endl;
    
    // 错误的比较方式（由于精度问题）
    if (d2 == d3) {
        cout << "d2 == d3 (精确相等)" << endl;
    } else {
        cout << "d2 != d3 (由于浮点精度)" << endl;
    }
    
    // 正确的比较方式（使用容差）
    double epsilon = 1e-10;
    if (fabs(d2 - d3) < epsilon) {
        cout << "d2 ≈ d3 (在容差范围内)" << endl;
    }
    
    // 6. 特殊浮点值
    cout << "\n6. 特殊浮点值:" << endl;
    double zero = 0.0;
    double inf = 1.0 / zero;      // 无穷大
    double neg_inf = -1.0 / zero; // 负无穷大
    double nan_val = zero / zero; // 非数字
    
    cout << "无穷大: " << inf << endl;
    cout << "负无穷大: " << neg_inf << endl;
    cout << "非数字: " << nan_val << endl;
    
    // 检查特殊值
    cout << "isinf(inf): " << isinf(inf) << endl;
    cout << "isnan(nan_val): " << isnan(nan_val) << endl;
    
    // 7. 类型转换
    cout << "\n7. 类型转换:" << endl;
    double d4 = 3.99;
    int i1 = d4;                   // 隐式转换，小数部分被截断
    int i2 = static_cast<int>(d4); // 显式转换（C++风格）
    int i3 = (int)d4;              // C风格强制转换
    
    cout << "double: " << d4 << endl;
    cout << "隐式转换 int: " << i1 << endl;
    cout << "static_cast<int>: " << i2 << endl;
    cout << "(int) 强制转换: " << i3 << endl;
    
    // 四舍五入转换
    int rounded = round(d4);        // 四舍五入
    int ceil_val = ceil(d4);        // 向上取整
    int floor_val = floor(d4);      // 向下取整
    
    cout << "四舍五入: " << rounded << endl;
    cout << "向上取整: " << ceil_val << endl;
    cout << "向下取整: " << floor_val << endl;
    
    // 8. 数值极限
    cout << "\n8. 数值极限:" << endl;
    cout << "float 最小值: " << numeric_limits<float>::min() << endl;
    cout << "float 最大值: " << numeric_limits<float>::max() << endl;
    cout << "double 最小值: " << numeric_limits<double>::min() << endl;
    cout << "double 最大值: " << numeric_limits<double>::max() << endl;
    cout << "float 精度位数: " << numeric_limits<float>::digits10 << endl;
    cout << "double 精度位数: " << numeric_limits<double>::digits10 << endl;
    
    // 9. 实际应用示例
    cout << "\n9. 实际应用示例:" << endl;
    
    // 示例1：计算圆的面积
    double radius = 5.0;
    double area = M_PI * pow(radius, 2);
    cout << "半径为 " << radius << " 的圆面积: " 
         << fixed << setprecision(2) << area << endl;
    
    // 示例2：温度转换（摄氏转华氏）
    double celsius = 25.0;
    double fahrenheit = celsius * 9.0 / 5.0 + 32.0;
    cout << celsius << "°C = " << fahrenheit << "°F" << endl;
    
    // 示例3：求二次方程根
    double A = 1.0, B = -3.0, C = 2.0;
    double discriminant = B * B - 4 * A * C;
    
    if (discriminant >= 0) {
        double root1 = (-B + sqrt(discriminant)) / (2 * A);
        double root2 = (-B - sqrt(discriminant)) / (2 * A);
        cout << "二次方程 " << A << "x² + " << B << "x + " << C << " = 0 的根:" << endl;
        cout << "根1: " << root1 << ", 根2: " << root2 << endl;
    } else {
        cout << "无实数根" << endl;
    }
    
    // 恢复默认精度
    cout << defaultfloat;
    
    return 0;
}