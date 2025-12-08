#include <iostream>
#include <string>

int main() {
    std::string nomes[6];
    std::string nomeBusca;
    bool encontrado = false;
    
    std::cout << "Digite 6 nomes:\n";
    for(int i = 0; i < 6; i++) {
        std::cout << "nome " << (i+1) << ": ";
        std::getline(std::cin, nomes[i]);
    }
    
    std::cout << "\nDigite um nome para buscar: ";
    std::getline(std::cin, nomeBusca);
    
    for(int i = 0; i < 6; i++) {
        if(nomes[i] == nomeBusca) {
            encontrado = true;
            break;
        }
    }
    
    if(encontrado) {
        std::cout << "\nO nome '" << nomeBusca << "' existe no vetor" << std::endl;
    } else {
        std::cout << "\nO nome '" << nomeBusca << "' Nao existe no vetor!" << std::endl;
    }
    
    return 0;
}