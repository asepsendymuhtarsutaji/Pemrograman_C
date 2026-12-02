#include <cctype>
#include <iostream>
#include <string>

std::string keBesar(std::string teks){
    for (char& c:teks){
        c= static_cast<char>(std::toupper(static_cast<unsigned char>(c)));
    }
    return teks;
}

std::string keKecil(std::string teks){
    for (char& c:teks){
        c= static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
    }
    return teks;
}

std::string keJudul(std::string teks){
    bool awalKata= true;

    for (char& c:teks){
        unsigned char u= static_cast<unsigned char>(c);

        if (std::isspace(u)){
            awalKata= true;
        } else if (awalKata){
            c= static_cast<char>(std::toupper(u));
            awalKata= false;
        } else {
            c= static_cast<char>(std::tolower(u));
        }
    }

    return teks;
}

int main(){
    std::string judul= "pemrograman string di c++";

    std::cout<< "Asli : " <<judul<< '\n';
    std::cout<< "Ke besar : " <<keBesar(judul)<< '\n';
    std::cout<< "Ke kecil : " <<keKecil(judul)<< '\n';
    std::cout<< "Title : " <<keJudul(judul)<< '\n';
    std::cout<< "isalpha('A') = " <<std::isalpha('A')<< '\n';
    std::cout<< "isdigit('7') = " <<std::isdigit('7')<< '\n';

    return 0;
}
