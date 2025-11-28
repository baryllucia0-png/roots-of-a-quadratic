#include<iostream>
#include<math.h>
using namespace std;
int main(){
	int a,b,c,d,root1,root2;
	
	//input coefficients
	cout<<"enter coefficients a,b and c for the quadratic equation ax^2+bx+c=0:\n";
	cout<<"a: ";
	cin>> a;
	cout<<"b: ";
	cin>> b;
	cout<<"c: ";
	cin>> c;
	
	//calculating determinant
	d=(b*b)-(4*a*c);
	
	//performing mathematical operations to find x
	root1=(-b+sqrt(d))/(2*a);
	root2=(-b-sqrt(d))/(2*a);
	
	//determining the nature of roots
	if(d>0){
		cout<<"the equation has two distinct real roots:\n";
		cout<<root1<<endl;
		cout<<root2;
	}
	else if(d==0){
		cout<<"the equation has two equal real roots:\n";
		root1=-b/(2*a);
		cout<<root1<<endl;
	}
	else{
		cout<<"the equation has two complex roots:\n";
		root1=-b/(2*a);
		root2=sqrt(-d)/(2*a);
		cout<<root1<<endl;
	}
	return 0;
}

