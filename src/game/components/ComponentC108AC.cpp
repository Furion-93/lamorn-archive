// Component destructor (members from the inlined destructors; the rest is unknown). Names are
// guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"
#include "KeyedRef.h"

struct ComponentC108AC : Component {
    ~ComponentC108AC() __asm__("Fn_7100C108AC");  // 0x7100C108AC

    u8 _38[0x8];
    Callback callback40;  // 0x40
    u8 _50[0x30];
    ComponentOwnedRef owned80;  // 0x80
    ComponentOwnedRef owned90;  // 0x90
    DestroyArray<KeyedRef> refsA0;  // 0xA0
    u8 _B0[0x108];
    PodArray array1B8;  // 0x1B8
};
OFFSET_ASSERT(ComponentC108AC, array1B8, 0x1B8);

// 0x7100C108AC
ComponentC108AC::~ComponentC108AC() {
    *(u32*)((u8*)this + 0x108) = 0;
    *(u32*)((u8*)this + 0x110) = 0;
    array1B8.mCount = 0;
}
