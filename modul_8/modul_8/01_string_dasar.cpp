#include <cstring>
#include <iostream>
#include <string>
int main(){
//
char namaC[]= "Budi";
std::string namaCpp= "Budi"; 
std::cout<< "Array char : " <<namaC<< '\n';
std::cout<< "std::string: " <<namaCpp<< '\n';
std::cout<< "strlen(namaC) = " <<std::strlen(namaC)<< '\n';
std::cout<< "sizeof(namaC) = " << sizeof(namaC) << '\n';
std::cout<< "namaCpp.size() = " << namaCpp.size()<< '\n';

namaC[0]= 'D';
namaCpp[0]= 'D';
std::cout<< "Setelah diubah: " <<namaC<< " | " <<namaCpp<< '\n';

std::string sapaan= "Halo, " +namaCpp+ "!";
std::cout<<sapaan<< '\n';
if (namaCpp== "Dudi"){
std::cout<< "Perbandingan std::string memakai ==\n";
}
return 0;
}