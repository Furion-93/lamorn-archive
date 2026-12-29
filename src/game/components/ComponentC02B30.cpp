// Component of type 0xDB0310B9; what it does is not known.
// Component with a callback, an embedded polymorphic object and a heap array (only the destructor
// is known). Names are guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"

extern u8 vt_BufferOwner[] __asm__("g_71017C4320");  // vtable of the embedded object

struct EmbeddedList {
    [[gnu::always_inline]] ~EmbeddedList() { vtable = vt_BufferOwner; }
    void* vtable;    // 0x00
    u8 _08[0x18];
    PodArray array;  // 0x20
};

struct ComponentC02B30 : Component {
    ~ComponentC02B30();  // 0x7100C02B30

    u64 _38;
    Callback callback;        // 0x40
    u8 _50[0x80 - 0x50];
    EmbeddedList embedded;   // 0x80
    u8 _B0[0x190 - 0xB0];
    PodArray array;           // 0x190
};
OFFSET_ASSERT(ComponentC02B30, array, 0x190);

// 0x7100C02B30
ComponentC02B30::~ComponentC02B30() {}
