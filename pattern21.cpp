//  *               *
//  * *           * *
//  * * *       * * *
//  * * * *   * * * *
//  * * * * * * * * *
#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int star=1;
    int space=2*n-3;
    int row=1;
    while(row<=n){
        int i=1;
        while(i<=star){
           
            cout<<" *";
            i++;
        }
        int j=1;
        while(j<=space){
            cout<<"  ";
            j++;
        }
        int k=1;
        if(row==n){
            k=2;
        }
        while(k<=star){
            cout<<" *";
            k++;
        }
        cout<<endl;
        row++;
        space-=2;
        star++;
    }
}