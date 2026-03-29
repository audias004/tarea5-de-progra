#include <iostream>
using namespace std;

main(){
      
	  int edad=25,*p_edad;
	  p_edad = &edad;
	  
	  cout<<"Variable Edad:"<<edad<<endl;
	  cout<<"Puntero Edad:"<<*p_edad<<endl;
	  
      cout<<"_________Cambiar Valores__________:"<<endl;  	
	  *p_edad= 40;
	  
	   cout<<"Variable Edad:"<<edad<<endl;
	  cout<<"Puntero Edad:"<<*p_edad<<endl;
	  
	    cout<<"________Otra Variable a p_edad Valores__________:"<<endl;  	
       int edad2=100;
	   p_edad= &edad2;
	   edad=400;
	  
	   cout<<"Variable Edad:"<<edad<<endl;
	  cout<<"Puntero Edad:"<<*p_edad<<endl;
	  	   cout<<"Variable Edad2:"<<edad2<<endl;


system ("pause");
}
