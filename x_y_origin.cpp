#include<iostream>
using namespace std;
int main(){
    int x , y;
    cout<<"Enter x co-ordinate: ";
    cin>>x;
    cout<<"Enter y co-ordinate: ";
    cin>>y;
    if(x==0 and y==0){
        cout<<"The point is at the origin";
    }
    else if(x==0){
        cout<<"The point lies on the y-axis";
    }
    else if(y==0){
        cout<<"The point lies on the x-axis";
    }
    else if(x>0 and y>0){
        cout<<"The point lies in the 1st quadrant";
    }
    else if(x<0 and y>0){
        cout<<"The point lies in the 2nd quadrant";
    }
    else if(x<0 and y<0){
        cout<<"The point lies in the 3rd quadrant";
    }
    else{
        cout<<"The point lies in the 4th quadrant";
    }
    return 0;
}