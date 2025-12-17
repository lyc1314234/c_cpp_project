#include<iostream>
#include<vector>
#define simple
using namespace std;
Struct Node{
    vector<Node*> p;
    int val;
    Node(x):p(),val(x){}
};

int main(){
    #ifdef simple
    Node*head=new Node(0);
    
    Node*A=new Node(1);
Node*B=new Node(2);
Node*C=new Node(3);
Node*D=new Node(4);
Node*E=new Node(5);
Node*F=new Node(6);
Node*G=new Node(7);
Node*H=new Node(8);
head->p.push_back(A);
head->p.push_back(B);
head->p.push_back(D);
head->p.push_back(H);
A->p.push_back(B);
B->p.push_back(C);
B->p.push_back(D);
    #endif
    #ifdef pro
    #endif
}