#include <iostream>
#include "include/Blockchain.h"

int main()
{
    Blockchain chain;

    chain.loadFromJson("../data/transactions.json");

    chain.saveBlocks("../data/Blocks.json");

    std::cout << "✅ Blockchain created successfully! All blocks saved in data/Blocks.json" << std::endl;
    return 0;
}
