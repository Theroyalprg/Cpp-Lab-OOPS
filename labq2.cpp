#include <iostream>
using namespace std;
int LN(int a,int b,int c){
if (a>=b&&a>=c) 
return a;

    else if(b>=c&&b>=a)
    return b;

else return c;
}

int main(){
int a,b,c;
cout<<"ENTER 3 NUMBERS\n";
cin>>a>>b>>c;
cout<< "LARGEST NUMBER IS: "<<LN( a , b, c);
 

}
