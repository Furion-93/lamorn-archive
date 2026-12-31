// Makes a HudEntryList (HudEntryList.h). Names are guesses.
#include "HudEntryList.h"

extern const u8 kHudEntryListVtable[] __asm__("g_71017D1830");  // 0x71017D1830
void OnSignal() __asm__("Fn_710029C738");                       // 0x710029C738

inline HudEntryList::HudEntryList(ComponentCreateDesc* desc)
    : Component(desc, kHudEntryListVtable), mListener(this, OnSignal) {}

HudEntryList* CreateHudEntryList(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBBCF00P19ComponentCreateDesc");

// 0x7100BBCF00
HudEntryList* CreateHudEntryList(ComponentCreateDesc* desc) {
    return new (ComponentAlloc(desc->arena, sizeof(HudEntryList))) HudEntryList(desc);  // count 100000 // inline ComponentAlloc
}
