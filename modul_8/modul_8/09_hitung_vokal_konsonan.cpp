#include <cctype>
#include <iostream>
#include <string>

bool isVokal(char c){
    char k= static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
    return k== 'a' ||k== 'i' ||k== 'u' ||k== 'e' ||k== 'o';
}

int main(){
    std::string baris;

    std::cout<< "Masukkan satu kalimat: ";
    std::getline(std::cin,baris);

    int vokal=0,konsonan=0,digit=0,spasi=0;
    int tandaBaca=0,lainnya=0;

    for (char c:baris){
        unsigned char u= static_cast<unsigned char>(c);

        if (std::isalpha(u)){
            if (isVokal(c)){
                ++vokal;
            } else {
                ++konsonan;
            }
        } else if (std::isdigit(u)){
            ++digit;
        } else if (std::isspace(u)){
            ++spasi;
        } else if (std::ispunct(u)){
            ++tandaBaca;
        } else {
            ++lainnya;
        }
    }

    std::cout<< "\nPanjang string : " <<baris.size()<< " byte\n";
    std::cout<< "Vokal : " <<vokal<< '\n';
    std::cout<< "Konsonan : " <<konsonan<< '\n';
    std::cout<< "Digit : " <<digit<< '\n';
    std::cout<< "Spasi : " <<spasi<< '\n';
    std::cout<< "Tanda baca : " <<tandaBaca<< '\n';
    std::cout<< "Lainnya : " <<lainnya<< '\n';

    return 0;
}
