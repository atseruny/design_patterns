#include "include/AttackCommand.hpp"
#include "include/InputHandler.hpp"
#include "include/JumpCommand.hpp"

#include <iostream>
#include <memory>

int main()
{
	Player player;
	InputHandler input;

	std::cout << "Bind button to jump:\n";
	input.SetCommand(std::make_unique<JumpCommand>(player));
	input.PressButton();

	std::cout << "Rebind the same button to attack:\n";
	input.SetCommand(std::make_unique<AttackCommand>(player));
	input.PressButton();

	std::cout << "Unbind button (no action):\n";
	input.SetCommand(nullptr);
	input.PressButton();
}
