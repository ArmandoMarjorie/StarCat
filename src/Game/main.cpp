#include <SFML/Graphics.hpp>
#include <iostream>

#include "../Input_Handling/Headers/InputHandler_GameController.h"
#include "../Commands/JumpCommand.h"

int main()
{
    InputHandler_GameController inputHandler;

	JumpCommand jumpCommand;

	inputHandler.mapButtonA(&jumpCommand);
	inputHandler.handleInput();

    return 0;
}