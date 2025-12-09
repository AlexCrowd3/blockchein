#pragma once
#include <vector>
#include <string>
#include "Transaction.h"

std::string merkleRoot(const std::vector<Transaction> &txs);