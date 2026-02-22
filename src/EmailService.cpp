#include "EmailService.h"
#include <iostream>

using namespace std;

void EmailServiceImpl::sendMessage(string msg, string receiver)
{
    cout << "Email sent to " << receiver << " with Message: " << msg << endl;
}