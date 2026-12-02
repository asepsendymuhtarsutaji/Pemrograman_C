#include <cctype>
#include <iostream>
#include <string>

std::string normalisasi(const std::string& teks){
    std::string hasil;

    for (char c:teks){
        unsigned char u= static_cast<unsigned char>(c);

        if (std::isalnum(u)){
            hasil+= static_cast<char>(std::tolower(u));
        }
    }

    return hasil;
}

bool isPalindrom(const std::string& teks){
    std::string t=normalisasi(teks);
    std::size_t kiri=0;
    std::size_t kanan=t.size();

    while (kiri<kanan){
        --kanan;

        if (t[kiri]!=t[kanan]){
            return false;
        }

        ++kiri;
    }

    return true;
}

int main(){
    std::string contoh[]={
        "Kasur ini rusak",
        "A man, a plan, a canal: Panama",
        "Budi belajar string",
        "12321"
    };

    std::cout<<std::boolalpha;

    for (const std::string& s:contoh){
        std::cout<< "\"" <<s<< "\"-> " <<isPalindrom(s)<< '\n';
    }

    std::string input;

    std::cout<< "\nMasukkan teks: ";
    std::getline(std::cin,input);

    std::cout<< "Palindrom? " <<isPalindrom(input)<< '\n';
    std::cout<< "Bentuk normal: " << normalisasi(input)<< '\n';

    return 0;
}
