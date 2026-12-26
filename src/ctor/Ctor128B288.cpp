// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 EntryContains(u64, u64, void*) __asm__("Fn_71000F43E0");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj128B288 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x18];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x2C];
    u64 mUnk70;  // 0x70
};

u32 Fn_710128B288(Obj128B288* self, u64 a1) __asm__("Fn_710128B288");

// 0x710128B288
u32 Fn_710128B288(Obj128B288* self, u64 a1) {
    alignas(8) u8 loc8[0x48];
    u64 v1 = At<u64>(self->mUnk20, 0x38);
    RawMemcpy(loc8, v1, 0x30);
    u32 v2 = At<u32>(v1, 0x38);
    u64 v3 = At<u64>(v1, 0x30);
    At<u64>(loc8, 0x3C) = 0;
    At<u32>(loc8, 0x44) = 0;
    At<u32>(loc8, 0x38) = v2;
    u64 v4 = (u64)(s32)self->mUnk40;
    At<u64>(loc8, 0x30) = v3;
    u64 m11;
    if ((u32)v4 == 0) {
        m11 = 0;
    } else {
        u64 v5 = self->mUnk70;
        u64 m4;
        u64 l0 = v5;
        u64 l1 = (v4 << 4) - 0x10ull;
        for (;;) {  // warm
            u64 r1 = EntryContains(a1, At<u64>(l0, 0), loc8);  // cold
            if ((((u32)r1 >> 0) & 1) != 0) {  // cold
                m4 = r1;  // cold
                break;  // cold
            }
            if (l1 != 0) {  // cold
                l0 = (u64)l0 + 0x10;  // cold
                l1 = (u64)l1 - 0x10;  // cold
                continue;  // cold
            }
            m4 = r1;  // cold
            break;  // cold
        }
        m11 = m4;
    }
    return (u32)m11 & 1;
}
