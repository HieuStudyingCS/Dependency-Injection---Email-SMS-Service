#pragma once
#include "IMessageServiceInjector.h"
#include "MyDIApplication.h"
#include "SMSService.h"
#include <memory>

class SMSServiceInjector : public IMessageServiceInjector
{
public:
    std::unique_ptr<IConsumer> getConsumer() override;
};