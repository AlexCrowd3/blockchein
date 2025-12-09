#include <iostream>
#include <fstream>
#include <nlohmann/json.hpp>
#include "../include/Blockchain.h"

using json = nlohmann::json;

Blockchain::Blockchain()
{
    chain.push_back(Block(0, {}, "0"));
}

void Blockchain::addBlock(const std::vector<Transaction> &txs)
{
    chain.push_back(Block(chain.size(), txs, chain.back().hash));
}

void Blockchain::loadFromJson(const std::string &file)
{
    std::ifstream f(file);
    try
    {
        nlohmann::json data;
        f >> data;

        std::vector<Transaction> txs;

        for (auto &t : data)
        {
            Transaction tx{
                t["sender"],
                t["receiver"],
                t["price"],
                t["date"]};
            txs.push_back(tx);
        }

        addBlock(txs);
    }
    catch (std::exception &e)
    {
        std::cerr << "❌ JSON parse error: " << e.what() << std::endl;
        exit(1);
    }
}

void Blockchain::saveBlocks(const std::string &file) const
{
    json jBlocks = json::array();

    for (const auto &block : chain)
    {
        json j;
        j["index"] = block.index;
        j["timestamp"] = block.timestamp;
        j["previousHash"] = block.previousHash;
        j["merkleRoot"] = block.merkleRoot;
        j["hash"] = block.hash;
        jBlocks.push_back(j);
    }

    std::ofstream out(file);
    out << jBlocks.dump(4);
}