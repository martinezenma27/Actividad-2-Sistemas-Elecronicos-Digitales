#include<iostream>
using namespace std;

int main(){
	
	int a,b,c,m;
	
	cout<<"MAYOR DE 3 NUMEROS\n\n"<<"Ingrese un numero entero:"<<endl;
	cin>>a;
	m=a;
	cout<<"Ingrese un numero entero:"<<endl;
	cin>>b;
	if(b>m) m=b;
	cout<<"Ingrese un numero entero:"<<endl;
	cin>>c;
	if(c>m) m=c;
	cout<<"El numero mayor es "<<m;
	return 27;
}
