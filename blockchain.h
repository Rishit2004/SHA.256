#ifndef BLOCKCHAIN_H
#define BLOCKCHAIN_H

#include "Block.h"
#include <vector>
#include <string>

class Blockchain {
private:
    std::vector<Block> chain;

public:
    Blockchain();

    // Core functions
    void addBlock(const std::string& data);
    Block getLatestBlock() const;
    bool isChainValid() const;

    // Utility
    void printChain() const;
};

#endif
