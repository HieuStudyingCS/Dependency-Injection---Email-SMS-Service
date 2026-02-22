#include "SMSService.h"
#include <iostream>

using namespace std;

void SMSServiceImpl::sendMessage(string msg, string receiver)
{
    cout << "SMS sent to " << receiver << " with Message: " << msg << endl;
}