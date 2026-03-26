// Copyright Epic Games, Inc. All Rights Reserved.

#include "NBC_CH4_HW10GameMode.h"
#include "NBC_CH4_HW10Character.h"
#include "UObject/ConstructorHelpers.h"

ANBC_CH4_HW10GameMode::ANBC_CH4_HW10GameMode()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPerson/Blueprints/BP_ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}
