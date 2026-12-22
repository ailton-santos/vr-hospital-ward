#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MedicalDevice.generated.h"

class UStaticMeshComponent;

DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnDevicePowerChanged, bool, bPoweredOn);

/** Bedside medical device with a display name and an on/off state. */
UCLASS(Blueprintable)
class VR_HOSP_API AMedicalDevice : public AActor
{
	GENERATED_BODY()

public:
	AMedicalDevice();

	/** Turns the device on or off and notifies listeners when the state changes. */
	UFUNCTION(BlueprintCallable, Category = "Medical Device")
	void SetPower(bool bNewPoweredOn);

	/** Switches the device to the opposite power state. */
	UFUNCTION(BlueprintCallable, Category = "Medical Device")
	void TogglePower();

	UFUNCTION(BlueprintPure, Category = "Medical Device")
	bool IsPoweredOn() const { return bIsPoweredOn; }

	/** Returns the device name and state, ready to show on a label. */
	UFUNCTION(BlueprintPure, Category = "Medical Device")
	FText GetStatusText() const;

	/** Bind in Blueprint to update screens, lights or sounds. */
	UPROPERTY(BlueprintAssignable, Category = "Medical Device")
	FOnDevicePowerChanged OnPowerChanged;

protected:
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Medical Device")
	TObjectPtr<UStaticMeshComponent> DeviceMesh;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Medical Device")
	FText DeviceName;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Medical Device")
	bool bIsPoweredOn = false;
};
