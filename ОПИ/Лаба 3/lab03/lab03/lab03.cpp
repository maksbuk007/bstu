#include <iostream>

//16-ое представление в кодировке Windows - 1251, UTF - 8 и UTF - 16


// BukatsinMaksimilian2007
// 
// 42 75 6B 61 74 73 69 6E 4D 61
// 6B 73 69 6D 69 6C 69 61 6E 32
// 30 30 37
// 
// --| |--
// 
// 4200 7500 6B00 6100 7400 7300 6900 6E00 4D00 6100
// 6B00 7300 6900 6D00 6900 6C00 6900 6100 6E00 3200
// 3000 3000 3700

//БукатинМаксимилианМаксимович2007
// 
// C1 F3 E0 E0 F2 E8 ED CC E0 EA
// F1 E8 EC E8 EB E8 E0 ED CC E0
// EA F1 E8 EC EE E2 E8 F7 32 30
// 30 37
// 
// 
// D0 91 D1 83 D0 BA D0 B0 D1 82 
// D0 B8 D0 BD D0 9C D0 B0 D0 BA 
// D1 81 D0 B8 D0 BC D0 B8 D0 BB 
// D0 B8 D0 B0 D0 BD D0 9C D0 B0 
// D0 BA D1 81 D0 B8 D0 BC D0 BE 
// D0 B2 D0 B8 D1 87 32 30 30 37
// 
// 
// 1104 4304 3A04 3004 4204 3804 
// 3D04 3C04 3004 3A04 4104 3804 
// 3C04 3804 3B04 3804 3004 3D04 
// 3C04 3004 3A04 4104 3804 3C04 
// 3E04 3204 3804 4704 3200 3000 
// 3000 3700

//Букатин2007Maksimilian
// 
// C1 F3 E0 E0 F2 E8 ED 32 30 30
// 37 4D 61 6B 73 69 6D 69 6C 69 
// 61 6E
// 
// D0 91 D1 83 D0 BA D0 B0 D1 82
// D0 B8 D0 BD 32 30 30 37 4D 61 
// 6B 73 69 6D 69 6C 69 61 6E
// 
// 1104 4304 3A04 3004 4204 3804 
// 3D04 3200 3000 3000 3700 4D00 
// 6100 6B00 7300 6900 6D00 6900 
// 6C00 6900 6100 6E00
//


int main()
{
    int number = 0x12345678;
    char hello[] = "Hello, ";
    char lfie[] = "BukatsinMaksimilian2007";
    char rfie[] = "БукатинМаксимилиан2007";
    char lr[] = "Букатин2007Maksimilian";

    wchar_t Lfie[] = L"BukatsinMaksimilian2007";
    wchar_t Rfie[] = L"БукатинМаксимилиан2007";
    wchar_t LR[] = L"Букатин2007Maksimilian";

    std::cout << hello << lfie << std::endl;
    return 0;
}