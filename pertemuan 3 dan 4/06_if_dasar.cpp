#include <iostream>

int main ( ) {
	int suhu = 38;
	
	if (suhu > 37) {
		std::cout << "Suhu tubuh diatas normal (demam).\n";
	}
	
	int stok = 0;
	if(stok == 0) {
		std::cout << "Stok habis, harap laukkan pemesanan ulang.\n";
	}
	
	return 0;
}