#ifndef INPUTHANDLER_GAMECONTROLLER_H
#define INPUTHANDLER_GAMECONTROLLER_H

#include <memory>
#include <SFML/Window.hpp>
#include "../../Commands/Command.h"

#define CONTROLLER_ID 0

class InputHandler_GameController
{
public:
	InputHandler_GameController();
	InputHandler_GameController(
		Command* commandA,
		Command* commandB,
		Command* commandX,
		Command* commandY);

	void handleInput();
	void mapButtonA(Command* command);
	void mapButtonB(Command* command);
	void mapButtonX(Command* command);
	void mapButtonY(Command* command);

private:
	const unsigned int BUTTON_A = 0;
	const unsigned int BUTTON_B = 1;
	const unsigned int BUTTON_X = 2;
	const unsigned int BUTTON_Y = 3;

	Command* buttonA;
	Command* buttonB;
	Command* buttonX;
	Command* buttonY;

	bool isButtonPressed(const unsigned int button);
};

#endif // INPUTHANDLER_GAMECONTROLLER_H