#pragma once

#include "ICommand.hpp"
#include "Player.hpp"

class JumpCommand : public ICommand
{
public:
	// The receiver must outlive this command.
	explicit JumpCommand(Player& player);
	void Execute() override;

private:
	Player& player;
};
