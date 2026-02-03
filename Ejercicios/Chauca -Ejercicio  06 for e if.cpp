#include <iostream>
using namespace std;

int main () {
	
	for (int i=1 ; i<=20; i++){
		if (i %2 == 0){
			cout<< i << ": "<< "Numero par "<<endl;
		}
		else {
			cout<< i <<": " << "Numero impar "<<endl;
		}
	}
	
	return 0;
}

