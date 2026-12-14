#pragma once

#include "IMessageSender.hpp"

class SMSSender : public IMessageSender
{
public:
	void Send(const std::string& message) override;
};
