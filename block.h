#ifndef BLOCK_H
#define BLOCK_H

#include <string>

// Simple, descriptive block with public fields for easy learning/tamper demos.
class Block {
public:
    int index;               // position in chain
    std::string data;        // payload
    std::string timestamp;   // human-readable time
    std::string prevHash;    // link to previous block
    std::string hash;        // this block's hash

    Block(int idx, const std::string& d, const std::string& prev);

    // Recompute hash from current fields (data + timestamp + prevHash + index)
    std::string calculateHash() const;

    // Convenience
    void print() const;
};

#endif
