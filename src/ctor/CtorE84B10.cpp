// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");

struct ObjE84B10 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void InitE84B10(ObjE84B10* self, u64 a1, u64 a2);

// 0x7100E84B10
[[gnu::cold]] void InitE84B10(ObjE84B10* self, u64 a1, u64 a2) {
    u64 t0 = (u64)((u64)a2 - (u64)a1);
    self->mUnk08 = 0;
    u64 t1 = (u64)(t0 >> 4);
    self->mUnk00 = (u32)t1;
    self->mUnk04 = (u32)t1;
    if (!((s32)(u32)t1 < (s32)1)) {
        u64 t2 = (u64)(t0 & 0xFFFFFFFF0ull);
        u64 r0 = AllocTagged(t2, 2, 1, 8, kAllocTag, G_710139F555);
        self->mUnk08 = r0;
        u64 l0 = r0;
        u64 l1 = a1;
        for (;;) {
            asm("" : "+r"(l1));
            if (l1 == (u64)a2) {
                break;
            }
            u64 v0 = At<u64>((void*)l1, 0);
            u64 v1 = At<u64>((void*)l1, 0x8);
            At<u64>((void*)l0, 0) = v0;
            At<u64>((void*)l0, 0x8) = v1;
            l0 = (u64)(u64)(u8*)l0 + 0x10;
            l1 = (u64)(u64)(u8*)l1 + 0x10;
        }
    }
}
