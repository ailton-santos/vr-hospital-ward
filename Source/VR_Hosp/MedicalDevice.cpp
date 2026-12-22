#include "MedicalDevice.h"

#include "Components/StaticMeshComponent.h"

#define LOCTEXT_NAMESPACE "MedicalDevice"

AMedicalDevice::AMedicalDevice()
{
	PrimaryActorTick.bCanEverTick = false;

	DeviceMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("DeviceMesh"));
	SetRootComponent(DeviceMesh);

	DeviceName = LOCTEXT("DefaultName", "Medical Device");
}

void AMedicalDevice::SetPower(bool bNewPoweredOn)
{
	if (bIsPoweredOn == bNewPoweredOn)
	{
		return;
	}

	bIsPoweredOn = bNewPoweredOn;
	OnPowerChanged.Broadcast(bIsPoweredOn);
}

void AMedicalDevice::TogglePower()
{
	SetPower(!bIsPoweredOn);
}

FText AMedicalDevice::GetStatusText() const
{
	const FText State = bIsPoweredOn ? LOCTEXT("On", "On") : LOCTEXT("Off", "Off");
	return FText::Format(LOCTEXT("Status", "{0}: {1}"), DeviceName, State);
}

#undef LOCTEXT_NAMESPACE
