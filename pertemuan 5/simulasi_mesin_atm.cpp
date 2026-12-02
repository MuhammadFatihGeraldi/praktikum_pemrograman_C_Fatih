#include <iostream>
#include <iomanip>

int main () {
	
	int pinBenar = 1234;
	int pin;
	bool login_berhasil = false;
	  
	for (int i = 0; i <= 3; ++i) {
		if (i == 3) break;
		
	std::cout << "Masukkan PIN anda: ";
	std::cin >> pin;
	
	if (pin == pinBenar) {
		login_berhasil = true;
		break;
	} else {
		std::cout << "PIN SALAH!";
		if (i < 3) {
			std::cout << "Coba lagi.\n";
		}
	}
}

	if (login_berhasil) {
		std::cout << " |AKSES DITERIMA| Selamat datang.\n";
	} else {
		std::cout << " Kartu diblokir, program berhenti.\n";
	}
	
	int pilihan;
	int saldo = 500000;
	int jumlah;
	
	do{
		std::cout << "\nSilahkan pilih menu transaksi anda ";
		std::cout << "\n1. Cek Saldo";
		std::cout << "\n2. Setor Tunai   ";
		std::cout << "\n3. Tarik Tunai";
		std::cout << "\n4. Keluar     ";
		
		std::cout << "\nMasukkan nomor: ";
		std::cin >> pilihan;
		
		switch (pilihan) {
			case 1: 
			std::cout << std::fixed << std::setprecision(2);
			std::cout << "\nSaldo anda saat ini: " << std::setw(10) << " Rp " << saldo << '\n';
			break;
			
			case 2: 
			std::cout << std::fixed << std::setprecision(2);
			std::cout << "\nMasukkan jumlah setor tunai (Kelipatan Rp 10.000): Rp ";
			std::cin >> jumlah;
				if (jumlah <= 0 || jumlah % 10000 !=0){
					std::cout << "GAGAL. Nominal harus diatas 0 dan kelipatan Rp 10.000!\n";
				} else {
					saldo -= jumlah;
					std::cout << "Setor tunai berhasil, saldo anda saat ini: " << std::setw(10) << " Rp " << saldo << '\n';
				}
				break;
				
			case 3:
			std::cout << std::fixed << std::setprecision(2);
			std::cout << "\nMasukkan jumlah tunai yang ingin ditarik (kelipatan Rp 50.000): Rp "; 
			std::cin >> jumlah;
			
				if (jumlah <= 0 || jumlah % 50000 != 0){
					std::cout << "GAGAL. nominal harus diatas 0 dan kelipatan Rp 50.000!\n";
				} else if (jumlah > saldo) {
					std::cout << "Saldo tidak cukup.\n";
				} else{
					saldo -= (jumlah + 2500);
					std::cout << "Penarikan berhasil, saldo anda saat ini: " << std::setw(10) << " Rp " << saldo << '\n';
				}
				break;
					
			case 4:
				std::cout << "\nTerima kasih telah memakai ATM ini.";
				break;
				
				default:
					std::cout << "\nPilihan tidak valid, coba lagi.";			 
		}
	} while (pilihan != 4);                  
	
	return 0;
}