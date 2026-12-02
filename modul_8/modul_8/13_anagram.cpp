#include <cctype>
#include <iostream>
#include <string>

bool isAnagram(const std::string& a, const std::string& b){
    int frekuensi[26]={0};

    for (char c:a){
        unsigned char u= static_cast<unsigned char>(c);

        if (std::isalpha(u)){
            ++frekuensi[std::tolower(u)-'a'];
        }
    }

    for (char c:b){
        unsigned char u= static_cast<unsigned char>(c);

        if (std::isalpha(u)){
            --frekuensi[std::tolower(u)-'a'];
        }
    }

    for (int i=0;i<26; ++i){
        if (frekuensi[i]!=0){
            return false;
        }
    }

    return true;
}

int main(){
    std::string a,b;

    std::cout<< "Kata pertama: ";
    std::getline(std::cin,a);

    std::cout<< "Kata kedua : ";
    std::getline(std::cin,b);

    std::cout<<std::boolalpha;
    std::cout<< "\"" <<a<< "\" dan \"" <<b<< "\" anagram? "
             <<isAnagram(a,b)<< '\n';

    return 0;
}
