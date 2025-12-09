#include "../include/Block.h"
#include "../include/MerkleTree.h"
#include "../include/Hash.h"
#include <chrono>

Block::Block(int idx, const std::vector<Transaction> &txs, const std::string &prevHash)
    : index(idx), transactions(txs), previousHash(prevHash)
{
    timestamp = std::chrono::system_clock::to_time_t(std::chrono::system_clock::now());
    this->merkleRoot = ::merkleRoot(txs);
    hash = calculateHash();
}

std::string Block::calculateHash() const
{
    return sha256(
        std::to_string(index) +
        std::to_string(timestamp) +
        previousHash +
        merkleRoot);
}