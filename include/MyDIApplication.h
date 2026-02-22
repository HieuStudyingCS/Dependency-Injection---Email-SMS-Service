#pragma once
#include "IConsumer.h"
#include "IMessageService.h"
#include <memory>
#include <string>

class MyDIApplication : public IConsumer
{
private:
    std::unique_ptr<IMessageService> service;

public:
    MyDIApplication(std::unique_ptr<IMessageService> svc);
    void processMessages(std::string msg, std::string receiver) override;
};