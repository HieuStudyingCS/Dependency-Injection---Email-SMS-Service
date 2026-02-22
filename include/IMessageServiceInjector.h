#pragma once
#include "IConsumer.h"
#include <memory>

class IMessageServiceInjector
{
public:
    virtual ~IMessageServiceInjector() = default;
    virtual std::unique_ptr<IConsumer> getConsumer() = 0;
};