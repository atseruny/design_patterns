#include "../include/AlertNotification.hpp"

AlertNotification::AlertNotification(IMessageSender& sender) : Notification(sender) { }

void AlertNotification::Notify(const std::string& message)
{
	sender.Send("ALERT: " + message);
}
