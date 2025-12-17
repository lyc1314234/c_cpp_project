#include<iostream>
#include<vector>
using namespace std;
struct Node{
    Node* next;
    Node* prev;
    int data;
    Node(x):next(),prev(NULL),data(x){};
};
Node* Init(vector<int> arr){
if(arr.empty()){
    return NULL;
}
Node* head=new Node(arr[0]);
Node*crt=head;

for(int i=1;i<arr.size();i++){
    Node* g=crt;
    crt->next=new Node(arr[i]);
    crt=crt->next;
    crt->prev=g;
}
return head;
}
int main(){
Node*A=new Node();
Node*B=new Node();
Node*C=new Node();
A->next=B;
B->next=C;
C->next=nullptr;
A->prev=nullptr;
B->prev=A;
C->prev=B;
A->data=1;
B->data=2;
C->data=3;
//遍历
for(Node* head=A;head!=nullptr;head=head->next){
    cout<<head->data<<endl;
}
//尾遍历
for(Node* head=C;head!=nullptr;head=head->prev){
    cout<<head->data<<endl;
}
//删除
int pos;
cin>>pos;
Node*head=A;
for(int i=1;i<pos;i++){
    if(head==NULL){
        
        break;

    }
head=head->next;
}    if(head==NULL){
        
        cout<<"越界"<<endl;
    }
head->prev->next=head->next;
head->next->prev=head->prev;
delete head;
for(Node* head=A;head!=nullptr;head=head->next){
    cout<<head->data<<endl;
}
//插入(插右边)
int pos1;
cin>>pos1;
int dat;
cin>>dat;
Node* newNode=new Node(dat);
head=A;
for(int i=1;i<pos1;i++){
    if(head==NULL){
        break;

    }
head=head->next;
} 
if(head=NULL){
    cout<<"越界"<<endl;
}
newNode->next=head->next;
head->next=newNode;
newNode->prev=head;
//
}