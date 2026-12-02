#include <iostream>
#include <stdexcept>
#include <string>

int main(){
std::string s= "Halo";
std::cout<< "s = " <<s<< '\n';
std::cout<< "size = " <<s.size()<< '\n';
std::cout<< "length = " <<s.length()<< '\n';
std::cout<< "empty = " <<(s.empty()? "true" : "false")<< '\n';
std::cout<< "front = " <<s.front()<< '\n';
std::cout<< "back = " <<s.back()<< '\n';
std::cout<< "s.at(1) = " <<s.at(1)<< '\n';
try {
std::cout<<s.at(10)<< '\n'; 
} catch (const std::out_of_range& e){
std::cout<< "Akses tidak sah: " <<e.what()<< '\n';
}

std::cout<< "Indeks sah: 0 sampai " <<s.size()-1<< '\n';
return 0;
}
