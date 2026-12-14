#pragma once

#include "IMessageSender.hpp"

class EmailSender : public IMessageSender
{
public:
	void Send(const std::string& message) override;
};
