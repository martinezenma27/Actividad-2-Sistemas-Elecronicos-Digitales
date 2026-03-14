#include<iostream>
using namespace std;

int main(){
	
	int c1,c2,c3,p;
	
	cout<<"APROBACION SEGUN PROMEDIO\n\n"<<"Ingrese la nota del parcial 1:"<<endl;
	cin>>c1;
	cout<<"Ingrese la nota del parcial 2: "<<endl;
	cin>>c2;
	cout<<"Ingrese la nota del parcial 3: "<<endl;
	cin>>c3;
	p=(c1+c2+c3)/3;
	if(p<10) cout<<"usted esta reprobado";
	else cout<<"usted esta aprobado";
	return 27;
}
