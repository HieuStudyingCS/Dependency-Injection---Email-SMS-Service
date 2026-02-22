#include "EmailServiceInjector.h"
#include "SMSServiceInjector.h"
#include "IConsumer.h"
#include <memory>

using namespace std;

int main()
{
    unique_ptr<IMessageServiceInjector> emailInjector = make_unique<EmailServiceInjector>();
    unique_ptr<IConsumer> app1 = emailInjector->getConsumer();
    app1->processMessages("Xin chao qua Email!", "admin@domain.com");

    unique_ptr<IMessageServiceInjector> smsInjector = make_unique<SMSServiceInjector>();
    unique_ptr<IConsumer> app2 = smsInjector->getConsumer();
    app2->processMessages("Xin chao qua SMS!", "0987654321");

    unique_ptr<IMessageServiceInjector> emailInjector_1 = make_unique<EmailServiceInjector>();
    unique_ptr<IConsumer> app3 = emailInjector_1->getConsumer();
    app3->processMessages("Hello!", "hieule@gmail.com");

    return 0;
}