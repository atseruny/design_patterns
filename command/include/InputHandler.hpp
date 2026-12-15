#pragma once

#include "ICommand.hpp"

#include <memory>

// Invoker: owns a button binding and knows only the command interface.
class InputHandler
{
public:
	void SetCommand(std::unique_ptr<ICommand> newCommand);
	void PressButton();

private:
	std::unique_ptr<ICommand> command;
};
