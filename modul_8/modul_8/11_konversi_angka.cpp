#include <iostream>
#include <stdexcept>
#include <string>

int main(){
    std::string teks;

    std::cout<< "Masukkan bilangan bulat: ";
    std::getline(std::cin,teks);

    try {
        std::size_t pos= 0;
        int nilai=std::stoi(teks,&pos);

        if (pos!=teks.size()){
            std::cout<< "Angka terbaca: " <<nilai<< '\n';
            std::cout<< "Sisa karakter: [" <<teks.substr(pos)<< "]\n";
        } else {
            std::cout<< "Nilai valid: " <<nilai<< '\n';
        }
    } catch (const std::invalid_argument&){
        std::cout<< "Bukan angka yang sah.\n";
    } catch (const std::out_of_range&) {
        std::cout<< "Angka terlalu besar untuk int.\n";
    }

    try {
        std::string desimal = "3.75";
        double d=std::stod(desimal);

        std::cout<< "stod(\"" <<desimal<< "\") = " <<d<< '\n';
    } catch (const std::exception& e){
        std::cout<< "Gagal: " <<e.what()<< '\n';
    }

    int nilai=42;
    double harga=12500.5;

    std::string s1=std::to_string(nilai);
    std::string s2=std::to_string(harga);

    std::cout<< "to_string(42) = " <<s1<< '\n';
    std::cout<< "to_string(12500.5) = " <<s2<< '\n';

    return 0;
}
