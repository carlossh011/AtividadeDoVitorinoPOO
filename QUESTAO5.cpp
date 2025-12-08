#include <iostream>

int main() {
    int numeros[5];
    int soma = 0;
    float media;
    
    std::cout << "Digite 5 numeros inteiros:\n";
    for(int i = 0; i < 5; i++) {
        std::cout << "Numero " << (i+1) << ": ";
        std::cin >> numeros[i];
        soma += numeros[i];
    }
    
    media = (float)soma / 5;   //nao jogar fora os pedaços
    
    std::cout << "RESULTADOS";
    std::cout << "A soma total: " << soma << std::endl;
    std::cout << "A media aritmetica: " << media << std::endl;
    
    return 0;
}