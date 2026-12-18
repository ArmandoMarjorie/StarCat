#ifndef COMMAND_H
#define COMMAND_H

class Command
{
public:
	virtual ~Command() {};
	virtual void execute() = 0;

	// later we will add a parameter to the execute function
	// so that we can pass in the Character that we want to
	// execute the command on (player or NPC)
	//virtual void execute(Character& character) = 0;
};

#endif // COMMAND_H