#include "SMSServiceInjector.h"

using namespace std;

unique_ptr<IConsumer> SMSServiceInjector::getConsumer()
{
    return make_unique<MyDIApplication>(make_unique<SMSServiceImpl>());
}