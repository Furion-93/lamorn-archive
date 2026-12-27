// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "util/RawMemory.h"

extern u8 Vtable_7101817B20[] __asm__("g_7101817B20");
void RawMemset(void*, int, u64) __asm__("memset");

struct Obj951A18 {
    void* mVtable;  // 0x00
    u8 mPad08[0xA0];
    void* mUnkA8;  // 0xA8
    u8 mPadB0[0x30];
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    void* mUnkF0;  // 0xF0
    u8 mPadF8[0x8];
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u16 mUnk118;  // 0x118
};

void Fn_7100951A18(Obj951A18* self) __asm__("Fn_7100951A18");

// 0x7100951A18
void Fn_7100951A18(Obj951A18* self) {
    auto* keep = Opaque(self);
    self->mVtable = Vtable_7101817B20;
    u8* early1 = (u8*)keep + 0x14;
    RawMemset((u8*)self + 0x8, 0, 0xF8);
    keep->mUnkA8 = early1;
    keep->mUnkE0 = 0;
    keep->mUnkE8 = 0;
    keep->mUnkF0 = (u8*)keep + 0xBC;
    keep->mUnk100 = 0;
    keep->mUnk108 = 0;
    keep->mUnk110 = FloatPair(200.0f, 50.0f);
    keep->mUnk118 = 0;
}
