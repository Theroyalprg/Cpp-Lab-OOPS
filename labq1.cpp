#include<iostream>
using namespace std;

const  float pi =3.14;

double area(double radius){
    float c = pi*radius*radius;
    return c;
}
double area(double L, double B,double dummy){
    
     
     float e= 0.5*L*B;
   
    return e;
}
double area(double length,double breadth){
    float d = length*breadth;
    return d;
}



int main(){
    int choice;
    double length, breadth, a, b, radius,t,dummy=1;
 
    cout<< "CHOOSE A SHAPE FORM FOLLOWING:- " ;
    cout<<"1.CIRCLE"<< endl<<"2.RECTANGLE\n"<<"3.TRIANGLE\n";
    
    cout<<"Enter choice(1/2/3)\n";
    cin>> choice;
    switch (choice)
    {
    case 1:
        cout<<"Enter radius of a circle\n";
        cin>>radius;
        cout<< "AREA OF CIRCLE IS: "<<area(radius);
        break;
    case 2:
        cout<<"Enter LENGTH & BREADTH\n";
        cin>>length>>breadth;
        cout<<"AREA OF RECTANGLE IS: "<<area( length,breadth);
        break;

    case 3:
        cout<<"ENTER LENGTH AND BREADTH\n" ;
        cin>>a>>b;
        cout<<"Area of Triangle is: "<<area(a,b,dummy);
        break;
    default:
    cout<<"invalid";
        break;
    }    


return 0;


}