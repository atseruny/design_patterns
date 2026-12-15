#include "../include/AttackCommand.hpp"

AttackCommand::AttackCommand(Player& player) : player(player) { }

void AttackCommand::Execute()
{
	player.Attack();
}
