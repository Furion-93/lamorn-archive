// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kIdentityQuat[] __asm__("g_71013CE3CC");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjDDCF68 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_7100DDCF68(ObjDDCF68* self, u64 a1, u64 a2) __asm__("Fn_7100DDCF68");

// 0x7100DDCF68
void Fn_7100DDCF68(ObjDDCF68* self, u64 a1, u64 a2) {
    self->mUnk08 = 0;
    u64 t1 = (s64)((u64)a2 - (u64)a1) >> 2;
    u64 t2 = t1 * 0xAAAAAAAAAAAAAAABull;
    self->mUnk00 = (u32)t2;
    self->mUnk04 = (u32)t2;
    if (!((s32)(u32)t2 < (s32)1)) {
        u64 t5 = ((t2 & 0xFFFFFFFFull) << 4) + (u64)(u32)t2;
        u64 r0 = AllocArrayTagged(t5 << 2, kAllocTag, 0);
        self->mUnk08 = r0;
        if (!((u8*)a1 == (u8*)a2)) {
            u64 v0 = At<u64>(kIdentityQuat, 0);
            u64 v1 = At<u64>(kIdentityQuat, 0x8);
            u64 l0 = r0;
            u64 l1 = a1;
            for (;;) {
                At<u64>(l0, 0) = v0;
                At<u64>(l0, 0x8) = v1;
                u64 v2 = At<u64>(l1, 0);
                u32 v3 = At<u32>(l1, 0x8);
                At<u64>(l0, 0x20) = FloatPair(1.0f, 1.0f);
                At<u64>(l0, 0x28) = FloatPair(1.0f, 1.0f);
                At<u64>(l0, 0x10) = v2;
                u32 v4 = At<u8>(l0, 0x40);
                At<u32>(l0, 0x18) = v3;
                At<u32>(l0, 0x1C) = FloatBits(1.0f);
                At<u64>(l0, 0x30) = FloatPair(0.5f, 0.5f);
                At<u64>(l0, 0x38) = 0;
                At<u8>(l0, 0x40) = (u8)(v4 | 1);
                if ((u8*)((u64)l1 + 0xC) != (u8*)a2) {
                    l0 = (u64)l0 + 0x44;
                    l1 = (u64)l1 + 0xC;
                    continue;
                }
                break;
            }
        }
    }
}
