#pragma once
#include <string>
#include <vector>
#include "Transaction.h"

class Block
{
public:
    int index;
    long timestamp;
    std::string previousHash;
    std::string merkleRoot;
    std::string hash;
    std::vector<Transaction> transactions;

    Block(int idx, const std::vector<Transaction> &txs, const std::string &prevHash);
    std::string calculateHash() const;
};