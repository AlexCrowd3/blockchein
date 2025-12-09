#pragma once
#include <string>

struct Transaction
{
    std::string sender;
    std::string receiver;
    double price;
    std::string date;
};
