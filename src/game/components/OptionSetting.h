#pragma once
// The OptionSetting component (kTypeOption): reads and writes a setting of the game for a menu. Names are
// guesses.
#include "game/ComponentParts.h"

struct alignas(64) OptionSetting : Component {
    struct ArrayPair {
        [[gnu::always_inline]] ArrayPair() {}
        [[gnu::always_inline]] ~ArrayPair() {}

        PodArray mA;  // 0x00
        PodArray mB;  // 0x10
        u64 mUnk20;
    };

    explicit OptionSetting(ComponentCreateDesc* desc);
    ~OptionSetting() __asm__("Fn_7100BDF8BC");  // 0x7100BDF8BC

    u8 _038[0x40 - 0x38];
    ComponentListener mListener;  // 0x040
    bool mUnk80 = false;          // 0x080
    u8 _081[0x88 - 0x81];
    ComponentUnique mObjects[4] = {};  // 0x088
    ArrayPair mArrays[4];              // 0x0A8
    u8 _148[0x180 - 0x148];
};
SIZE_ASSERT(OptionSetting, 0x180);
