#include <iostream>
#include <iomanip>

#define PI 3.14159
#define NAMA_KAMPUS "Universitas Mandala"
#define MAX_SISWA 40

int main(){
	const double GRAVITASI = 9.8;
	constexpr int TAHUN_AJARAN = 2026;
	
	std::cout << "P1             : " << std::fixed << std::setprecision(5) << PI << '\n';
	std::cout << "Nama kampus    : " << NAMA_KAMPUS << '\n';
	std::cout << "GRAVITASI      : " << std::setprecision(1) << GRAVITASI << "m/s^2\n";
	std::cout << "Tahun ajaran   : " << TAHUN_AJARAN << '\n';
	
	return 0;
}