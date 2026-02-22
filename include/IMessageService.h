#pragma once
#include <string>

class IMessageService
{
public:
    virtual ~IMessageService() = default;
    virtual void sendMessage(std::string msg, std::string receiver) = 0;
};