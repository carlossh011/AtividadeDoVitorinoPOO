#include <iostream>

int main() {
    int numeros[10];
    int x;
    bool encontrado = false;
    int posicao = -1;
    
    
    std::cout << "Digite 10 numeros inteiros:\n";
    for(int i = 0; i < 10; i++) {
        std::cout << "Numero " << (i+1) << ": ";
        std::cin >> numeros[i];
    }
    
    
    std::cout << "\nDigite um numero X para buscar: ";
    std::cin >> x;
    
    // busca  no vetor
    for(int i = 0; i < 10; i++) {
        if(numeros[i] == x) {
            encontrado = true;
            posicao = i;
            break; // Para na primeira ocorrência
        }
    }
    
    
    if(encontrado) {
        std::cout << "\nO numero " << x << " esta no vetor!" << std::endl;
        std::cout << "aparece pela primeira vez: " << posicao << std::endl;
    } else {
        std::cout << "\nO numero " << x << " nAo esta no vetor!" << std::endl;
    }
    
    return 0;
}