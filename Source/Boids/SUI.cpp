// Fill out your copyright notice in the Description page of Project Settings.

#include "SUI.h"
#include "SlateOptMacros.h"
#include "Widgets/Text/STextBlock.h"
#include "Widgets/Layout/SBorder.h"
#include "Widgets/Input/SSlider.h"
#include "boidManager.h"

BEGIN_SLATE_FUNCTION_BUILD_OPTIMIZATION
void SUI::Construct(const FArguments& InArgs)
{
	SliderStyle = MakeShared<FSliderStyle>(FCoreStyle::Get().GetWidgetStyle<FSliderStyle>("Slider"));
	SliderStyle->SetBarThickness(20);

	FSlateRoundedBoxBrush RoundedBar(FLinearColor::Gray, 10);
	RoundedBar.ImageSize = FVector2D(400, 20);
	SliderStyle->SetNormalBarImage(RoundedBar);
	SliderStyle->SetHoveredBarImage(RoundedBar);
	SliderStyle->SetDisabledBarImage(RoundedBar);
	
	FSlateRoundedBoxBrush ThumbBrush(FLinearColor::White, 20);
	ThumbBrush.ImageSize = FVector2D(40, 40);
	SliderStyle->SetNormalThumbImage(ThumbBrush);
	SliderStyle->SetHoveredThumbImage(ThumbBrush);
	SliderStyle->SetDisabledThumbImage(ThumbBrush);

	ChildSlot
	[
		
		SNew(SBorder)
			.Padding(20)
			.BorderImage(FCoreStyle::Get().GetBrush("WhiteBrush"))
			.BorderBackgroundColor(FLinearColor(0, 0, 0, 0.2f))
		[
			SNew(SVerticalBox)

				//Title
				+ SVerticalBox::Slot()
					.AutoHeight()
					[
						SNew(STextBlock)
							.Text(FText::FromString("Variables"))
							.Justification(ETextJustify::Left)
							.Font(FSlateFontInfo(FCoreStyle::GetDefaultFont(), 36))
							.ColorAndOpacity(FSlateColor(FLinearColor(0, 0, 0, 1)))
							.Margin(FMargin(20, 0, 0, 0))
					]

				+ SVerticalBox::Slot()
					.AutoHeight()
					[
						SNew(SSpacer)
							.Size(FVector2D(1, 20))
					]


				//Separation Weight Slider
				+ SVerticalBox::Slot()
					.AutoHeight()
					[
						SAssignNew(SepText, STextBlock)
							.Text(FText::FromString("Separation Weight (1.0)"))
							.Justification(ETextJustify::Left)
							.Font(FSlateFontInfo(FCoreStyle::GetDefaultFont(), 24))
							.ColorAndOpacity(FSlateColor(FLinearColor(0, 0, 0, 1)))
							.Margin(FMargin(20, 0, 0, 0))
					]
			
				+ SVerticalBox::Slot()
					.AutoHeight()
					[
						SNew(SBox)
							.HeightOverride(50)
							[
								SNew(SSlider)
									.MinValue(0)
									.MaxValue(1)
									.Style(&(*SliderStyle))
									.OnValueChanged_Lambda([this](float NewValue) {
										ValueChanged(NewValue, 1);
									})
							]
					]

				+ SVerticalBox::Slot()
					.AutoHeight()
					[
						SNew(SSpacer)
							.Size(FVector2D(1, 20))
					]
				

				//Cohesion Weight Slider
				+ SVerticalBox::Slot()
					.AutoHeight()
					[
						SAssignNew(CohText, STextBlock)
							.Text(FText::FromString("Cohesion Weight (0.5)"))
							.Justification(ETextJustify::Left)
							.Font(FSlateFontInfo(FCoreStyle::GetDefaultFont(), 24))
							.ColorAndOpacity(FSlateColor(FLinearColor(0, 0, 0, 1)))
							.Margin(FMargin(20, 0, 0, 0))
					]

				+ SVerticalBox::Slot()
					.AutoHeight()
					[
						SNew(SBox)
							.HeightOverride(50)
							[
								SNew(SSlider)
									.MinValue(0)
									.MaxValue(1)
									.Style(&(*SliderStyle))
									.Value(0.5)
									.OnValueChanged_Lambda([this](float NewValue) {
										ValueChanged(NewValue, 2);
									})
							]
					]

				+ SVerticalBox::Slot()
					.AutoHeight()
					[
						SNew(SSpacer)
							.Size(FVector2D(1, 20))
					]


				//Alignment Weight Slider
				+SVerticalBox::Slot()
					.AutoHeight()
					[
						SAssignNew(AliText, STextBlock)
							.Text(FText::FromString("Alignment Weight (0.5)"))
							.Justification(ETextJustify::Left)
							.Font(FSlateFontInfo(FCoreStyle::GetDefaultFont(), 24))
							.ColorAndOpacity(FSlateColor(FLinearColor(0, 0, 0, 1)))
							.Margin(FMargin(20, 0, 0, 0))
					]

				+ SVerticalBox::Slot()
					.AutoHeight()
					[
						SNew(SBox)
							.HeightOverride(50)
							[
								SNew(SSlider)
									.MinValue(0)
									.MaxValue(1)
									.Style(&(*SliderStyle))
									.OnValueChanged_Lambda([this](float NewValue) {
										ValueChanged(NewValue, 3);
									})
							]
					]
		]
	];
}
END_SLATE_FUNCTION_BUILD_OPTIMIZATION

void SUI::ValueChanged(float NewValue, int Selector) {
	if (Selector == 1) {
		SepText->SetText(FText::FromString(FString::Printf(TEXT("Separation Weight (%.1f)"), NewValue)));
		Manager->SeparationWeight = NewValue;
	}
	else if (Selector == 2) {
		CohText->SetText(FText::FromString(FString::Printf(TEXT("Cohesion Weight (%.1f)"), NewValue)));
		Manager->CohesionWeight = NewValue;
	}
	else if (Selector == 3) {
		AliText->SetText(FText::FromString(FString::Printf(TEXT("Alignment Weight (%.1f)"), NewValue)));
		Manager->AlignmentWeight = NewValue;
	}
}