#include <cstdio>
#include <cstring>
#include <iostream>

int main(){
    char nama[32]= "Budi";
    char gelar[]= "S.Kom.";

    std::cout<< "strlen(nama) = " <<std::strlen(nama)<< '\n';

    char salinan[64];

    std::strncpy(salinan,nama, sizeof(salinan)-1);
    salinan[sizeof(salinan)-1]= '\0'; 

    std::size_t ruang= sizeof(salinan)-std::strlen(salinan)-1;

    std::strncat(salinan, " Santoso",ruang);

    std::cout<< "salinan = " <<salinan<< '\n';
    std::cout<< "strcmp(apel, apel) = " <<std::strcmp("apel", "apel")<< '\n';
    std::cout<< "strcmp(apel, jeruk) = " <<std::strcmp("apel", "jeruk")<< '\n';
    std::cout<< "strcmp(jeruk, apel) = " <<std::strcmp("jeruk", "apel")<< '\n';

    const char* kalimat= "Belajar string di C++";
    const char* huruf=std::strchr(kalimat, 's');
    const char* kata=std::strstr(kalimat, "string");

    std::cout<< "strchr('s')-> " <<(huruf?huruf: "(tidak ada)")<< '\n';
    std::cout<< "strstr(string)-> " <<(kata?kata: "(tidak ada)")<< '\n';

    char buffer[128];

    std::snprintf(buffer, sizeof(buffer), "%s, %s",salinan,gelar);

    std::cout<< "snprintf: " <<buffer<< '\n';

    return 0;
}
