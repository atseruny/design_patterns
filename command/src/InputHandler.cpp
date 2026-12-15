#include "../include/InputHandler.hpp"

#include <utility>

void InputHandler::SetCommand(std::unique_ptr<ICommand> newCommand)
{
	command = std::move(newCommand);
}

void InputHandler::PressButton()
{
	if (command)
	{
		command->Execute();
	}
}
