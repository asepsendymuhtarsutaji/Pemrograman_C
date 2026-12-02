#include <iostream>
#include <sstream>
#include <string>

int main(){
    std::string baris;

    std::cout<< "Masukkan kalimat: ";
    std::getline(std::cin,baris);

    std::istringstream ss(baris);
    std::string kata;
    int nomor=0;

    std::cout<< "Kata-kata:\n";

    while (ss>>kata){
        ++nomor;
        std::cout<< " " <<nomor<< ". [" <<kata<< "]"
                 << " panjang=" <<kata.size()<< '\n';
    }

    std::cout<< "Jumlah kata: " <<nomor<< '\n';

    std::string csv= "Budi,85,Jakarta";
    std::istringstream csvStream(csv);
    std::string field;

    std::cout<< "\nField CSV:\n";

    while (std::getline(csvStream,field, ',')){
        std::cout<< " [" <<field<< "]\n";
    }

    return 0;
}
