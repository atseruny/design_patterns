#pragma once

#include "ICommand.hpp"
#include "Player.hpp"

class AttackCommand : public ICommand
{
public:
	// The receiver must outlive this command.
	explicit AttackCommand(Player& player);
	void Execute() override;

private:
	Player& player;
};
