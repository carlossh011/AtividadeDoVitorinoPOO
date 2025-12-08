#include <iostream>

int main() {
    int numeros[5];
    
    std::cout << "Digite 5 numeros inteiros:\n";
    for(int i = 0; i < 5; i++) {
        std::cout << "Numero " << (i+1) << ": ";
        std::cin >> numeros[i];
    }
    
    std::cout << "\nvalores digitados:\n";
    for(int i = 0; i < 5; i++) {
        std::cout << "Posicao [" << i << "]: " << numeros[i] << std::endl;
    }
    
    return 0;
}