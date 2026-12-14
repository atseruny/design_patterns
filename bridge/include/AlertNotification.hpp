#pragma once

#include "Notification.hpp"

class AlertNotification : public Notification
{
public:
	explicit AlertNotification(IMessageSender& sender);
	void Notify(const std::string& message) override;
};
