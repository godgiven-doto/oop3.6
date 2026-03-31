#include <iostream>
#include "D3.h"

int main() {
    std::cout << "--- Creating B1 ---" << std::endl;
    B1 obB1(1);
    std::cout << "Size: " << sizeof(obB1) << "\n";
    obB1.show();

    std::cout << "\n--- Creating D1 ---" << std::endl;
    D1 obD1(10, 11, 12);
    std::cout << "Size: " << sizeof(obD1) << "\n";
    obD1.show();

    std::cout << "\n--- Creating D3 (The full hierarchy) ---" << std::endl;
    // Параметри: d3, d1_val, b1_d1, b2_d1, d2_val, b1_d2, b2_d2
    D3 obD3(100, 20, 21, 22, 30, 31, 32);
    std::cout << "Size: " << sizeof(obD3) << "\n";
    obD3.show();

    std::cout << "\n--- Destruction process ---" << std::endl;
    return 0;
}