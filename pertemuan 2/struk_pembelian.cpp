#include <iostream>
#include <iomanip>

int main() {
	std::string nama;
	int    jumlahBeli;
	double hargaSatuan, persentaseDiskon;
	
	std::cout << "\n======== STRUK PEMBELIAN ========\n";
	std::cout << "Nama barang (tanpa spasi)  : "; std::cin >> nama;
	std::cout << "Jumlah Beli                : "; std::cin >> jumlahBeli;
	std::cout << "Harga satuan               : "; std::cin >> hargaSatuan;
	std::cout << "Persentase diskon          : "; std::cin >> persentaseDiskon;
	
	double subtotal = hargaSatuan * jumlahBeli;
	double potongan_diskon = subtotal * persentaseDiskon / 100;
	double nilai_setelah_diskon = subtotal - potongan_diskon;
	double ppn = 11 % 100 * nilai_setelah_diskon;
	double total_bayar = nilai_setelah_diskon + ppn;
	
	std::cout << std::fixed << std::setprecision(2);
	std::cout << "\nSubtotal                 : " << std::setw(10) << " Rp " << subtotal << '\n'  ;
	std::cout << "Diskon                     : " << std::setw(10) << " Rp " << potongan_diskon << '\n'  ;
	std::cout << "Setelah diskon             : " << std::setw(10) << " Rp " << nilai_setelah_diskon << '\n'  ;
	std::cout << "PPN 11%                    : " << std::setw(10) << " Rp " << ppn << '\n'  ;
	std::cout << "Total bayar                : " << std::setw(10) << " Rp " << total_bayar << '\n'  ;
	std::cout << "\n================================\n";
	
	return 0;    		
}