// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Widgets/SCompoundWidget.h"

class BOIDS_API SUI : public SCompoundWidget
{
public:
	SLATE_BEGIN_ARGS(SUI)
	{}
	SLATE_END_ARGS()

	/** Constructs this widget with InArgs */
	void Construct(const FArguments& InArgs);
	void ValueChanged(float NewValue, int Selector);

	class ANewBoidManager* Manager;

private:
	TSharedPtr<FSliderStyle> SliderStyle;
	TSharedPtr<STextBlock> SepText;
	TSharedPtr<STextBlock> CohText;
	TSharedPtr<STextBlock> AliText;
};
