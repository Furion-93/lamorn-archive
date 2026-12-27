// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"

extern u8 Vtable_71017CB848[] __asm__("g_71017CB848");
void RawMemset(void*, int, u64) __asm__("memset");

struct Obj660168 {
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
    u32 mUnk110;  // 0x110
    f32 mUnk114;  // 0x114
    f32 mUnk118;  // 0x118
    f32 mUnk11C;  // 0x11C
    f32 mUnk120;  // 0x120
    u32 mUnk124;  // 0x124
    u8 mUnk128;  // 0x128
};

void Fn_7100660168(Obj660168* self) __asm__("Fn_7100660168");

// 0x7100660168
void Fn_7100660168(Obj660168* self) {
    auto* keep = Opaque(self);
    self->mVtable = Vtable_71017CB848;
    u8* early1 = (u8*)keep + 0x14;
    RawMemset((u8*)self + 0x8, 0, 0xF8);
    keep->mUnkA8 = early1;
    keep->mUnkE0 = 0;
    keep->mUnkE8 = 0;
    keep->mUnkF0 = (u8*)keep + 0xBC;
    keep->mUnk100 = 0;
    keep->mUnk108 = 0;
    keep->mUnk110 = 0;
    keep->mUnk114 = 10.0f;
    keep->mUnk118 = 100.0f;
    keep->mUnk11C = 0.5f;
    keep->mUnk120 = 100.0f;
    keep->mUnk124 = 0x10101;
    keep->mUnk128 = 0;
}
