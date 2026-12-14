#pragma once

#include "Notification.hpp"

class ReportNotification : public Notification
{
public:
	explicit ReportNotification(IMessageSender& sender);
	void Notify(const std::string& message) override;
};
