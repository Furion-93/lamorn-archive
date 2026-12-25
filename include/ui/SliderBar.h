#pragma once
// The SliderBar component (type ad2098fa) as far as other components use it: a bar in the layout that shows a value.
// Names are guesses.
#include "ui/Component.h"
#include "util/FastMath.h"

static constexpr u32 kTypeSliderBar = 0xAD2098FA;

struct SliderBar : CEntityComponent {
    // SetSliderValue without the states, inline
    [[gnu::always_inline]] void SetQuietly(f32 value, f32 max) {
        SetTarget(value, max);
        f32 fraction = max > 0.0f ? value * FastRecip(max) : 0.0f;
        mFraction = fraction;
        if (mShownFraction != fraction)
            mShownFraction = fraction;
    }

    // where the bar moves to; it gets there by itself
    [[gnu::always_inline]] void SetTarget(f32 value, f32 max) {
        mValue = value;
        mMax = max;
        mMax2 = max;
    }

    u8 _28[0x9C - 0x28];
    f32 mValue;          // 0x9C
    f32 mMax;            // 0xA0
    f32 mMax2;           // 0xA4, another one that the properties can choose
    f32 mFraction;       // 0xA8
    u8 _AC[4];
    f32 mShownFraction;  // 0xB0
};
