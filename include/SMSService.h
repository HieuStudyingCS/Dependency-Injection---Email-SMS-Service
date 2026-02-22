#pragma once
#include "IMessageService.h"
#include <string>

class SMSServiceImpl : public IMessageService
{
public:
    void sendMessage(std::string msg, std::string receiver) override;
};