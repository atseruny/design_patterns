#include "../include/JumpCommand.hpp"

JumpCommand::JumpCommand(Player& player) : player(player) { }

void JumpCommand::Execute()
{
	player.Jump();
}
