#include <iostream>

int main() {
    int numeros[8];
    int maior, menor;
    int posMaior = 0, posMenor = 0;
    
    std::cout << "Digite 8 numeros inteiros:\n";
    for(int i = 0; i < 8; i++) {
        std::cout << "numero " << (i+1) << ": ";
        std::cin >> numeros[i];
    }
    
    maior = numeros[0];
    menor = numeros[0];
    
    for(int i = 1; i < 8; i++) {
        if(numeros[i] > maior) {
            maior = numeros[i];
            posMaior = i;
        }
        if(numeros[i] < menor) {
            menor = numeros[i];
            posMenor = i;
        }
    }
    
    std::cout << "\nRESULTADO\n";
    std::cout << "O maior valor e: " << maior << " posicao : " << posMaior << std::endl;
    std::cout << "O menor valor e: " << menor << " posicao : " << posMenor << std::endl;
    
    return 0;
}