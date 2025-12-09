#include "../include/MerkleTree.h"
#include "../include/Hash.h"

std::string merkleRoot(const std::vector<Transaction> &txs)
{
    if (txs.empty())
        return "";

    std::vector<std::string> layer;

    for (auto &t : txs)
        layer.push_back(sha256(t.sender + t.receiver + std::to_string(t.price) + t.date));

    while (layer.size() > 1)
    {
        std::vector<std::string> next;

        for (size_t i = 0; i < layer.size(); i += 2)
        {
            std::string left = layer[i];
            std::string right = (i + 1 < layer.size()) ? layer[i + 1] : left;
            next.push_back(sha256(left + right));
        }

        layer = next;
    }

    return layer[0];
}