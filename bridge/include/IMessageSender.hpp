#pragma once

#include <string>

class IMessageSender
{
public:
	virtual void Send(const std::string& message) = 0;
	virtual ~IMessageSender() = default;
};
