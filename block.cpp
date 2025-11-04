#include "block.h"
#include "sha256.h"
#include <ctime>
#include <sstream>
#include <iostream>

static std::string now_human_readable() {
    time_t now = time(nullptr);
    std::string t = ctime(&now);      // e.g., "Sat Aug 30 22:14:03 2025\n"
    if (!t.empty() && t.back() == '\n') t.pop_back();
    return t;
}

Block::Block(int idx, const std::string& d, const std::string& prev)
    : index(idx), data(d), prevHash(prev)
{
    timestamp = now_human_readable();
    hash = calculateHash();
}

std::string Block::calculateHash() const {
    std::stringstream ss;
    ss << index << timestamp << data << prevHash;
    return sha256(ss.str());
}

void Block::print() const {
    std::cout << "Block " << index << " [\n"
              << "  Data: " << data << "\n"
              << "  Timestamp: " << timestamp << "\n"
              << "  PrevHash: " << prevHash << "\n"
              << "  Hash: " << hash << "\n"
              << "]\n\n";
}
