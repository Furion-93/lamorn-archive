#pragma once
// A component of type 0x10ADEA75. Names are guesses.
#include "game/ComponentParts.h"
#include "util/RefCounted.h"

extern const u8 kComponent10ADEA75Vtable[] __asm__("g_71017C5E60");  // 0x71017C5E60

// the original sets the vtable before the members, so a base of its own does it here
struct Component10ADEA75Base : Component {
    [[gnu::always_inline]] explicit Component10ADEA75Base(ComponentCreateDesc* desc) : Component(desc) {
        vtable = kComponent10ADEA75Vtable;
    }
};

struct alignas(64) Component10ADEA75 : Component10ADEA75Base {
    struct Entry {
        [[gnu::always_inline]] ~Entry() {}

        u64 mKey;
        TRef<RefCounted> mRef;  // 0x08
        u64 mUnk10;
    };

    explicit Component10ADEA75(ComponentCreateDesc* desc);
    ~Component10ADEA75() __asm__("Fn_7100BE5040");  // 0x7100BE5040

    s8 mUnk38 = -1;  // 0x38
    u8 _39[0x40 - 0x39];
    u32 mUnk40 = 0;       // 0x40
    bool mUnk44 = false;  // 0x44
    u8 _45[0x48 - 0x45];
    ComponentInlineObjects<Entry, 4> mEntries;  // 0x48
    TSharedPtr<void> mUnkC8;                    // 0xC8
    u64 mUnkD8[2] = {};                         // 0xD8
};
SIZE_ASSERT(Component10ADEA75, 0x100);
