#include <iostream>
#include <random>
#include <vector>
#include <string>
#include <fstream>


int main() {
    std::vector<std::string> adjectives;
    std::vector<std::string> materials;

    std::ifstream file1("adjectives.txt");
    std::string word1;
    while (std::getline(file1, word1)) {
        adjectives.push_back(word1);
    }
    

    std::ifstream file2("materials.txt");
    std::string word2;
    while (std::getline(file2, word2)) {
        materials.push_back(word2);
    }


    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<std::size_t> DistAdj(0, (adjectives.size() - 1));
    std::uniform_int_distribution<std::size_t> DistMat(0, (materials.size() - 1));


    do {
        std::cout << "Enter the number of names to generate (1-31999, 0 to exit): ";
        int amount = 0;
        std::cin >> amount;
        if (amount > 0 && amount < 32000) {
            for (int i = 0; i < amount; i++) {
                std::cout << adjectives[DistAdj(gen)] << "-" << materials[DistMat(gen)] << std::endl;
            }
        }
        else {
            break;
        }
    } while (true);

    return 0;
}