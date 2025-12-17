#include<iostream>
#include<cmath>
#include<cstring>
#include<sstream>

using namespace std;
int main(){
    double a,b,c,d;
    string src;
    cout<<"type your equation"<<endl;
    cin>>src;
    
    istringstream is(src);
    
    char x_1,x_2,y,z_1,z_2;
    is>>a>>x_1>>x_2>>d>>y>>b>>z_1>>z_2>>c;
    cout<<x_2<<endl;
    cout<<a<<" "<<b<<" "<<c<<endl;
    
    
   //cout<<a<<endl;
    if(a==0){
        if(b==0){
            if(c==0)
            cout<<"任意解"<<endl;
            else
            cout<<"无解"<<endl;
        }
        else{
            float x=-c/b;
            cout<<"有解"<<endl;
            cout<<"x="<<x<<endl;

        }
       
    } 
    else{signed int y =b*b-4*a*c;
        //cout<<-4*a*c<<endl;
         if(y>0){
        cout<<"有解"<<endl;
        double x_1=(-b+sqrt(y))/(2*a);
           double x_2=(-b-sqrt(y))/(2*a);
           //cout<<y<<endl;
           cout<<"x_1="<<x_1<<" "<<"x_2="<<x_2<<endl;
          }else if (y==0)
                     {
                     cout<<"有解"<<endl;
                     float x=-b/(2*a);
                     cout<<"x="<<x<<endl;
                    }
                        else{
                          cout<<"无解"<<endl;
                           }

}
return 0;}