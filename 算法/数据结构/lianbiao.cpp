#include<iostream>
#include<vector>
using namespace std;
struct Node{
    Node*next;
    int data;
Node(x):data(x),next(){}

};//单向链表
void insertnode(Node* r){if(r=NULL)return;
Node head=r;
    while(head->next!=nullptr){ 
head=head->next;
    }
    head->next=r; 
}//单向循环链表
Node* Setarr(vector<int> arr){
    if(arr==NULL){
        return NULL;
    }else{
        Node* head=new Node(arr[0]);
        Node* crt=head;//重点：同时再复制一个地址值
        for(int i=0;i<arr.size()-1;i++){
            crt->next=new Node(arr[i+1]);
            crt=crt->next;
        }
        return head;
    }
}
int main(){
Node* A=new Node();
Node* B=new Node();
A->data=1;
A->next=B;
B->data=2;
B->next=NULL;
//遍历
Node* currentNode =A;
while(currentNode!=NULL){
    cout<<currentNode->data<<endl;
    currentNode=currentNode->next;

}
for(Node* head=A;head!=nullptr;head=head->next){
    cout<<head->data<<endl;
}
//通过下标找节点O(1)
int pos;
cin>>pos;
currentNode=A;
for(int i=2;i<=pos;++i){
    if(currentNode==NULL){
    
        break;
    }
    currentNode=currentNode->next;

}if(currentNode!=NULL)
cout<<currentNode->data<<endl;else 
cout<<"越界"<<endl;
//通过下标删除节点
int pos1;
cin>>pos1;
Node* preNode=A;
currentNode=preNode->next;
if(pos==1){
    delete A;
}else{
for(int i=2;i<pos1;i++){
     if(currentNode==NULL){
        break;
    }
    preNode=currentNode;
    currentNode=currentNode->next;

}if(currentNode==NULL){
    cout<<"越界"<<endl;
}else{
    preNode->next=currentNode->next;
delete currentNode;
}
}
//插入节点（查右边）
int pos2;
cin>>pos2;
int da;
cin>>da;
currentNode=A;
for(int i=2;i<=pos2;++i){
    if(currentNode==NULL){
    
        break;
    }
    currentNode=currentNode->next;

}if(current==NULL)cout<<"越界"<<endl;
else{
    Node* newNode=new Node();
    newNode->data=da;
    newNode->next=currentNode->next;
    currentNode->next=newNode;
    
}

}