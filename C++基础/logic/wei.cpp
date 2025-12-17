//&:两个对应位为1才为1；|：有1就1；^不同为1且逆运算是他本身
//取反（单目）和补码 num<<i num>>i 二进制移位
#include<iostream>
#define chu
using namespace std;
int mulPowerOfTwo(int n,int m){
    return n<<m;
}
int divPowerOfTwo(int n,int m){
    return n>>m;
}
int Abs(int n){
    return (n^(n>>31))-(n>>31);//判定符号
}
int Samesign(int n,int m){
return (n^m)>=0;
}//非零
int GetBit(int n,int m){
    return n>>(m-1)&1;
}
int ClearBit(int n,int m){
    return n&~(1<<m);
}
int BitClear(int n,int m){
    return n&~(1<<m)+(1<<m);
}
int popcount(int n){
    int count=0;
    while(n){
count+=n&1;
n>>=1;

    }
    return count;
}
#ifdef chu 
int main(){
cout<<ClearBit(8,2)<<endl;
cout<<popcount(8)<<endl;
}
#endif


//补码的神奇应用
//to be continued
/*int main(){
    std::cout<<mulPowerOfTwo(2,3)<<std::endl;
        std::cout<<divPowerOfTwo(20,3)<<std::endl;
    std::cout<<Abs(-2)<<std::endl;

}*/