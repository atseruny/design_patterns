#pragma once

#include "IMessageSender.hpp"

class Notification
{
public:
	explicit Notification(IMessageSender& sender);
	virtual void Notify(const std::string& message) = 0;
	virtual ~Notification() = default;

protected:
	// The sender must outlive the notification.
	IMessageSender& sender;
};
