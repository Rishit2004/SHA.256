#include "Blockchain.h"
#include <iostream>

// Genesis block constructor
Blockchain::Blockchain() {
    chain.emplace_back(0, "Genesis Block", "0");
}

// Add a new block
void Blockchain::addBlock(const std::string& data) {
    Block latest = getLatestBlock();
    chain.emplace_back(latest.index + 1, data, latest.hash);
}

// Get latest block
Block Blockchain::getLatestBlock() const {
    return chain.back();
}

// Verify chain integrity
bool Blockchain::isChainValid() const {
    for (size_t i = 1; i < chain.size(); i++) {
        const Block& curr = chain[i];
        const Block& prev = chain[i - 1];

        if (curr.hash != curr.calculateHash()) {
            std::cout << "Hash mismatch at block " << curr.index << "\n";
            return false;
        }
        if (curr.prevHash != prev.hash) {
            std::cout << "PrevHash mismatch at block " << curr.index << "\n";
            return false;
        }
    }
    return true;
}

// Print full blockchain
void Blockchain::printChain() const {
    for (const auto& block : chain) {
        block.print();
    }
}