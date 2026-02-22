#include "EmailServiceInjector.h"

using namespace std;

unique_ptr<IConsumer> EmailServiceInjector::getConsumer()
{
    return make_unique<MyDIApplication>(make_unique<EmailServiceImpl>());
}