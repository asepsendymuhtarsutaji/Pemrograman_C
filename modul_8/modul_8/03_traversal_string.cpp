#include <iostream>
#include <string>

int main(){
std::string teks= "Pemrograman";
std::cout<< "Dengan indeks:\n";
for (std::size_t i=0;i<teks.size();++i){
std::cout<< " [" <<i<< "] = " <<teks[i] << '\n';
}
std::cout<< "Dengan range-based for: ";
for (char c:teks){
std::cout<<c<< '-';
}
std::cout<< '\n';
std::cout<< "Dibalik: ";
for (std::size_t i=teks.size();i-->0;){
std::cout<<teks[i];
}
std::cout<< '\n';
return 0;
}
