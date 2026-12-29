// The HudEntryList component (kTypeHudEntryList): a list of entries on the HUD, one of which is applied by its number.
// Names are guesses.
#include "game/ComponentParts.h"

extern const u8 kHudEntryListVtable[] __asm__("g_71017D1830");  // 0x71017D1830
void OnSignal() __asm__("Fn_710029C738");                       // 0x710029C738

struct alignas(64) HudEntryList : Component {
    explicit HudEntryList(ComponentCreateDesc* desc) : Component(desc, kHudEntryListVtable), mListener(this, OnSignal) {}

    u8 _38[0x40 - 0x38];
    ComponentListener mListener;  // 0x40
    ComponentArray mUnk80;        // 0x80
    ComponentArray mUnk90;        // 0x90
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

HudEntryList* CreateHudEntryList(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBBCF00P19ComponentCreateDesc");

// 0x7100BBCF00
HudEntryList* CreateHudEntryList(ComponentCreateDesc* desc) {
    return new (ComponentAlloc(desc->arena, sizeof(HudEntryList))) HudEntryList(desc);  // count 100000 // inline ComponentAlloc
}
