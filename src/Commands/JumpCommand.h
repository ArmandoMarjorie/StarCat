#ifndef JUMP_COMMAND_H
#define JUMP_COMMAND_H

#include <iostream>
#include "Command.h"

class JumpCommand : public Command
{
public:
	virtual void execute() override // virtual void execute(Character& character) override
	{
		std::cout << "Jump command executed!" << std::endl;
		// Implementation of the jump command
		// character.jump();
	}
};

#endif // JUMP_COMMAND_H