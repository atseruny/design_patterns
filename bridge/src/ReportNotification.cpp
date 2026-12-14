#include "../include/ReportNotification.hpp"

ReportNotification::ReportNotification(IMessageSender& sender) : Notification(sender) { }

void ReportNotification::Notify(const std::string& message)
{
	sender.Send("REPORT: " + message);
}
