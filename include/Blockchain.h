#pragma once
#include <vector>
#include "Block.h"

class Blockchain
{
private:
    std::vector<Block> chain;

public:
    Blockchain();
    void addBlock(const std::vector<Transaction> &txs);
    void loadFromJson(const std::string &file);
    void saveBlocks(const std::string &folder) const;
};