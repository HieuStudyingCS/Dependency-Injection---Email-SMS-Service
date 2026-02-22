#pragma once
#include <string>

class IConsumer
{
public:
    virtual ~IConsumer() = default;
    virtual void processMessages(std::string msg, std::string receiver) = 0;
};