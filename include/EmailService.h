#pragma once
#include "IMessageService.h"
#include <string>

class EmailServiceImpl : public IMessageService
{
public:
    void sendMessage(std::string msg, std::string receiver) override;
};