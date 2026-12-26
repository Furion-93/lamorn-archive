// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 Vtable_71017CB348[] __asm__("g_71017CB348");
extern ENGINE_API u8 gNullOwner[] __asm__("g_7101822E08") __attribute__((aligned(8)));
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjBC3CA0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
};

u64 InitBC3CA0(ObjBC3CA0* self);

// 0x7100BC3CA0
u64 InitBC3CA0(ObjBC3CA0* self) {
    u64 m2;
    if ((u64)self == 0) {
        u64 r0 = AllocTagged(0x268, kAllocTag, 0);  // cold
        m2 = r0;  // cold
    } else {
        u64 v0 = self->mUnk08;
        u64 v1 = self->mUnk18;
        u64 t0 = v0 + v1;
        u64 t3 = (t0 + 7) & 0xFFFFFFFFFFFFFFF8ull;
        self->mUnk18 = (t3 + (v1 - t0)) + 0x268ull;
        m2 = t3;
    }
    At<void*>((void*)m2, 0) = Vtable_71017CB348;
    At<u64>((void*)m2, 0x8) = 0;
    At<u64>((void*)m2, 0x10) = 0;
    At<u64>((void*)m2, 0x18) = 0;
    At<u64>((void*)m2, 0x20) = 0;
    At<u64>((void*)m2, 0x28) = 0;
    u64 v2 = At<u64>(gNullOwner, 0);
    At<u64>((void*)m2, 0x30) = v2;
    ADD_REF_COUNT(v2);
    RawMemset((u8*)m2 + 0x38, 0, 0xF8);
    At<void*>((void*)m2, 0xD8) = (u8*)m2 + 0x44;
    At<u64>((void*)m2, 0x118) = 0;
    At<void*>((void*)m2, 0x120) = (u8*)m2 + 0xEC;
    u64 v3 = At<u64>(kNoRef, 0);
    u64 v4 = At<u64>(kNoRef, 0x8);
    u32 v5 = At<u32>(kNoRef, 0x10);
    At<u64>((void*)m2, 0x110) = 0;
    At<u64>((void*)m2, 0x140) = v3;
    At<u64>((void*)m2, 0x148) = v4;
    At<u32>((void*)m2, 0x150) = v5;
    At<u64>((void*)m2, 0x130) = 0;
    At<u64>((void*)m2, 0x138) = 0;
    RawMemset((u8*)m2 + 0x158, 0, 0xF8);
    At<void*>((void*)m2, 0x1F8) = (u8*)m2 + 0x164;
    At<void*>((void*)m2, 0x240) = (u8*)m2 + 0x20C;
    At<u64>((void*)m2, 0x230) = 0;
    At<u64>((void*)m2, 0x238) = 0;
    At<u64>((void*)m2, 0x250) = 0;
    At<u64>((void*)m2, 0x258) = 0;
    At<u32>((void*)m2, 0x260) = 0x10000;
    return m2;
}
