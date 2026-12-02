#include <cctype>
#include <iostream>
#include <sstream>
#include <string>

std::string keKecil(std::string teks){
    for (char& c:teks){
        c= static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
    }
    return teks;
}

std::string trim(const std::string& teks){
    const char* spasi= " \t\r\n";
    std::size_t awal=teks.find_first_not_of(spasi);

    if (awal==std::string::npos){
        return "";
    }

    std::size_t akhir=teks.find_last_not_of(spasi);
    return teks.substr(awal,akhir-awal+1);
}

std::string rapikanSpasi(const std::string& teks){
    std::string hasil;
    bool spasiSebelumnya = false;

    for (char c:teks){
        if (std::isspace(static_cast<unsigned char>(c))){
            if (!hasil.empty()&&!spasiSebelumnya){
                hasil+= ' ';
                spasiSebelumnya= true;
            }
        } else {
            hasil+=c;
            spasiSebelumnya= false;
        }
    }

    return trim(hasil);
}

int hitungKata(const std::string& teks) {
    std::istringstream ss(teks);
    std::string kata;
    int jumlah=0;

    while (ss>>kata){
        ++jumlah;
    }

    return jumlah;
}

int hitungVokal(const std::string& teks){
    int jumlah=0;

    for (char c:teks){
        char k= static_cast<char>(std::tolower(static_cast<unsigned char>(c)));

        if (k== 'a' ||k== 'i' ||k == 'u' ||k== 'e' ||k== 'o'){
            ++jumlah;
        }
    }

    return jumlah;
}

int hitungDigit(const std::string& teks){
    int jumlah=0;

    for (char c:teks){
        if (std::isdigit(static_cast<unsigned char>(c))){
            ++jumlah;
        }
    }

    return jumlah;
}

std::string kataTerpanjang(const std::string& teks){
    std::istringstream ss(teks);
    std::string kata,terpanjang;

    while (ss>>kata){
        if (kata.size()>terpanjang.size()){
            terpanjang=kata;
        }
    }

    return terpanjang;
}

bool isPalindrom(const std::string& teks){
    std::string bersih;

    for (char c:teks){
        unsigned char u= static_cast<unsigned char>(c);

        if (std::isalnum(u)){
            bersih+= static_cast<char>(std::tolower(u));
        }
    }

    if (bersih.empty()){
        return false;
    }

    std::size_t kiri=0;
    std::size_t kanan=bersih.size();

    while (kiri<kanan){
        --kanan;

        if (bersih[kiri]!=bersih[kanan]){
            return false;
        }

        ++kiri;
    }

    return true;
}

int hitungKemunculan(const std::string& teks,
                     const std::string& kataKunci){
    if (kataKunci.empty()){
        return 0;
    }

    int jumlah=0;
    std::size_t pos=0;

    while ((pos=teks.find(kataKunci,pos))!=std::string::npos){
        ++jumlah;
        pos+=kataKunci.size();
    }

    return jumlah;
}

void cetakGaris(int panjang, char karakter= '-'){
    for (int i=0;i<panjang;++i) {
        std::cout<<karakter;
    }

    std::cout<< '\n';
}

int main(){
    std::string ulasan;

    std::cout<< "Tulis ulasan: ";
    std::getline(std::cin,ulasan);

    std::string kataKunci;

    std::cout<< "Kata kunci : ";
    std::getline(std::cin,kataKunci);

    std::string normal=rapikanSpasi(keKecil(ulasan));
    std::string kunci=keKecil(trim(kataKunci));

    cetakGaris(42, '=');

    std::cout<< "ANALISIS ULASAN\n";

    cetakGaris(42, '=');

    std::cout<< "Asli : " <<ulasan<< '\n';
    std::cout<< "Ternormalisasi: " << normal<< '\n';
    std::cout<< "Jumlah kata : " <<hitungKata(normal)<< '\n';
    std::cout<< "Jumlah vokal : " <<hitungVokal(normal)<< '\n';
    std::cout<< "Jumlah digit : " <<hitungDigit(normal)<< '\n';

    std::string terpanjang=kataTerpanjang(normal);

    std::cout<< "Kata terpanjang: " << terpanjang
             << " (" <<terpanjang.size()<< " huruf)\n";

    std::cout<< "Palindrom? : " <<(isPalindrom(normal)? "ya" : "tidak")<< '\n';

    std::cout<< "Kemunculan \"" <<kunci<< "\": "
             <<hitungKemunculan(normal,kunci)<< '\n';

    cetakGaris(42, '=');

    return 0;
}
