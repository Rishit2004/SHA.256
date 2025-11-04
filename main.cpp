#include "Blockchain.h"
#include <iostream>

void showMenu() {
    std::cout << "\n==== Simple Blockchain CLI ====\n";
    std::cout << "1. Add Block\n";
    std::cout << "2. Print Blockchain\n";
    std::cout << "3. Check Validity\n";
    std::cout << "4. Exit\n";
    std::cout << "Choose option: ";
}

int main() {
    Blockchain bchain;
    int choice;
    std::string data;

    while (true) {
        showMenu();
        std::cin >> choice;

        switch (choice) {
            case 1:
                std::cout << "Enter block data: ";
                std::cin.ignore();
                std::getline(std::cin, data);
                bchain.addBlock(data);
                std::cout << "✅ Block added!\n";
                break;

            case 2:
                bchain.printChain();
                break;

            case 3:
                if (bchain.isChainValid()) {
                    std::cout << "✅ Blockchain is valid.\n";
                } else {
                    std::cout << "❌ Blockchain is invalid.\n";
                }
                break;

            case 4:
                std::cout << "Exiting...\n";
                return 0;

            default:
                std::cout << "Invalid choice!\n";
        }
    }
}