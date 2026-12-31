#pragma once
// The HudEntryList component (kTypeHudEntryList): a list of entries on the HUD, one of which is applied by its number.
// Names are guesses.
#include "game/ComponentParts.h"

struct alignas(64) HudEntryList : Component {
    explicit HudEntryList(ComponentCreateDesc* desc);
    ~HudEntryList() __asm__("_ZN15ComponentC26690D1Ev");  // 0x7100C26690

    u8 _38[0x40 - 0x38];
    ComponentListener mListener;  // 0x40
    PodArray mUnk80;              // 0x80
    PodArray mUnk90;              // 0x90
    u32 mUnkA0 = kNullHandle;     // 0xA0
    u32 mUnkA4 = 0;               // 0xA4
    bool mUnkA8 = false;          // 0xA8
    bool mUnkA9 = false;          // 0xA9, an entry was applied
    bool mUnkAA = false;          // 0xAA
    u8 _AB;
    f32 mValue = 0.0f;  // 0xAC, from the message that applies the entry
    u8 _B0[0xE8 - 0xB0];
    bool mUnkE8 = false;  // 0xE8
    u8 _E9[0xF0 - 0xE9];
    bool mUnkF0 = false;  // 0xF0
};
SIZE_ASSERT(HudEntryList, 0x100);
