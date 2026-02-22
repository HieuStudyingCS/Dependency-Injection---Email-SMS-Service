#include "MyDIApplication.h"
#include <iostream>

using namespace std;

MyDIApplication::MyDIApplication(unique_ptr<IMessageService> svc) : service(std::move(svc)) {}

void MyDIApplication::processMessages(string msg, string receiver)
{
    if (service != nullptr)
    {
        service->sendMessage(msg, receiver);
    }
    else
    {
        cout << "Lỗi: Dịch vụ chưa được khởi tạo!\n";
    }
}