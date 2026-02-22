#pragma once
#include "IMessageServiceInjector.h"
#include "MyDIApplication.h"
#include "EmailService.h"
#include <memory>

class EmailServiceInjector : public IMessageServiceInjector
{
public:
    std::unique_ptr<IConsumer> getConsumer() override;
};