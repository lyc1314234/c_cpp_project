#include<iostream>//1064
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;

    int x0[m+1][2],x1[m+1][2],x2[m+1][2];
    int y[m+1];//索引
    for(int k=0;k<m+1;k++){
        y[k]=0;
    }
    int s=0;
    for(int i=0;i<m+1;i++)
        for(int j=0;j<2;j++)
            {x0[i][j]=x1[i][j]=x2[i][j]=0;}//初始化

    for(int i=1;i<1+m;i++){
        int v,p,q;
      cin>>v>>p>>q;
        if(q==0){
            y[s]=i;
            s++;
            x0[i][0]=v,x0[i][1]=p*v;
        }else{
            if(x1[q][0]!=0){
                x2[q][0]=v;
                x2[q][1]=p*v;
            }else{
                x1[q][0]=v;
                x1[q][1]=p*v;
            }
        }
    }//输入

 int p[n+1];//rong'liang
    for(int j=0;j<n+1;j++){
        p[j]=0;
    }
    for(int i=0;i<m+1;i++){
if(y[i]==0){
    break;
}int op;//第几层
op=y[i];
if(x0[op][0]==0)continue;

        int l[4][n+1];
        for(int h=0;h<n+1;h++){
          for(int w=0;w<4;w++){
              l[w][h]=p[h];
          }
        }
        for(int j=n;j>=x0[op][0];j--){
            l[0][j]=max(l[0][j],l[0][j-x0[op][0]]+x0[op][1]);
        }
      for(int j=n;j>=x0[op][0]+x1[op][0];j--){
            l[1][j]=max(l[1][j],l[1][j-x0[op][0]-x1[op][0]]+x0[op][1]+x1[op][1]);
        }
     for(int j=n;j>=x0[op][0]+x2[op][0];j--){
            l[2][j]=max(l[2][j],l[2][j-x0[op][0]-x2[op][0]]+x0[op][1]+x2[op][1]);
     }for(int j=n;j>=x0[op][0]+x1[op][0]+x2[op][0];j--){
            l[3][j]=max(l[3][j],l[3][j-x0[op][0]-x1[op][0]-x2[op][0]]+x1[op][1]+x0[op][1]+x2[op][1]);
    }
     for(int j=0;j<n+1;j++){
        int maax=l[3][j];
        for(int r=0;r<3;r++){
            maax=max(maax,l[r][j]);
        }
        p[j]=maax;
     }

}
    cout<<p[n];
}//修改要全改 多变量实意化
