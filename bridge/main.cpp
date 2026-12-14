#include "include/AlertNotification.hpp"
#include "include/EmailSender.hpp"
#include "include/ReportNotification.hpp"
#include "include/SMSSender.hpp"

int main()
{
	EmailSender email;
	SMSSender sms;

	AlertNotification emailAlert(email);
	AlertNotification smsAlert(sms);
	ReportNotification emailReport(email);
	ReportNotification smsReport(sms);

	emailAlert.Notify("Server disconnected");
	smsAlert.Notify("Server disconnected");
	emailReport.Notify("Daily report is ready");
	smsReport.Notify("Daily report is ready");
}
