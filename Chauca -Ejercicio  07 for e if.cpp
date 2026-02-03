#include <iostream>
using namespace std;

int main () {
	
	int multiplos =0;
	int noMultiplos =0;
	
	for (int i=1 ; i<=50 ; i++){
		if (i %3 ==0){
			multiplos ++;
		} 
		else {
			noMultiplos ++;
		}
	}
	
	cout<<"Los numeros multiplos de 3 son :"<<multiplos <<endl;
	cout<<"Los numeros que no son multiplos de 3 son: "<<noMultiplos <<endl;
	
	return 0;
}

