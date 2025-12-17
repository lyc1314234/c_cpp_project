#include<iostream>
int main(){
    int b=3,a=2;
    int *pa=&a;
    //int **pa=&a;
    int *pb=&b;

    *pa=10;
        std::cout<<b<<"  "<<*pb<<"  "<<*pa<<"  "<<a<<std::endl;

    a=20;
    std::cout<<b<<"  "<<*pb<<"  "<<*pa<<"  "<<a<<std::endl;
    //*pa=*pb;//非指针赋值
        std::cout<<b<<"  "<<*pb<<"  "<<*pa<<"  "<<a<<std::endl;
        delete pa,pb;//new 时需要释放内存

pa=pb;//指针赋值的优势：空间复杂度小
    std::cout<<b<<"  "<<*pb<<"  "<<*pa<<"  "<<a<<std::endl;

    return 0 ;

}