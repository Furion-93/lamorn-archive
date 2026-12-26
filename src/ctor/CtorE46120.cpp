// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 RawMemcpy(u64, u64, u64) __asm__("memcpy");

struct ObjE46120 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_7100E46120(ObjE46120* self, u64 a1, u64 a2) __asm__("Fn_7100E46120");

// 0x7100E46120
void Fn_7100E46120(ObjE46120* self, u64 a1, u64 a2) {
    self->mUnk08 = 0;
    u64 t1 = (s64)((u64)a2 - (u64)a1) >> 2;
    u64 t2 = t1 * 0xEEEEEEEEEEEEEEEFull;
    self->mUnk00 = (u32)t2;
    self->mUnk04 = (u32)t2;
    if (!((s32)(u32)t2 < (s32)1)) {
        u64 t5 = (u64)(((t2 & 0xFFFFFFFFull) << 6) - ((u64)(u32)t2 << 2));
        u64 r0 = AllocTagged(t5, 2, 1, 8, kAllocTag, G_710139F555);
        self->mUnk08 = r0;
        if (!((u8*)a1 == (u8*)a2)) {
            u64 l0 = a1;
            u64 l1 = r0;
            for (;;) {
                RawMemcpy(l1, l0, 0x38);
                At<u32>(l1, 0x38) = At<u32>(l0, 0x38);
                if ((u8*)((u64)l0 + 0x3C) != (u8*)a2) {
                    l0 = (u64)l0 + 0x3C;
                    l1 = (u64)l1 + 0x3C;
                    continue;
                }
                break;
            }
        }
    }
}
