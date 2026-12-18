#include "../Headers/InputHandler_GameController.h"

// Default constructor initializes button commands to nullptr
InputHandler_GameController::InputHandler_GameController() : 
	buttonA(nullptr), 
	buttonB(nullptr), 
	buttonX(nullptr), 
	buttonY(nullptr)
{
}

// Use this constructor to initialize with default commands
InputHandler_GameController::InputHandler_GameController(
	Command* commandA, 
	Command* commandB, 
	Command* commandX, 
	Command* commandY) :
	buttonA(commandA),
	buttonB(commandB),
	buttonX(commandX),
	buttonY(commandY)
{
}

bool InputHandler_GameController::isButtonPressed(const unsigned int button)
{
	return true; // For testing purposes, always return true
	//return sf::Joystick::isConnected(CONTROLLER_ID) && 
	//	sf::Joystick::isButtonPressed(CONTROLLER_ID, button);
}

void InputHandler_GameController::handleInput()
{
	if (isButtonPressed(BUTTON_A) && buttonA != nullptr)
		buttonA->execute();

	if (isButtonPressed(BUTTON_B) && buttonB != nullptr)
		buttonB->execute();

	if (isButtonPressed(BUTTON_X) && buttonX != nullptr)
		buttonX->execute();

	if (isButtonPressed(BUTTON_Y) && buttonY != nullptr)
		buttonY->execute();
}

void InputHandler_GameController::mapButtonA(Command* command)
{
	buttonA = command;
}

void InputHandler_GameController::mapButtonB(Command* command)
{
	buttonB = command;
}

void InputHandler_GameController::mapButtonX(Command* command)
{
	buttonX = command;
}

void InputHandler_GameController::mapButtonY(Command* command)
{
	buttonY = command;
}