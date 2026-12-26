// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013D1604[] __asm__("g_71013D1604") __attribute__((aligned(4)));
extern u8 Vtable_71017C3980[] __asm__("g_71017C3980");
extern u8 gEventVtD_CF[] __asm__("g_71017DEED8");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
u64 RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct ObjC2ACD0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x30];
    u8 mUnk3C;  // 0x3C
    u8 mPad3D[0x3];
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    void* mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

struct Arg2_C2ACD0 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x30];
    u8 mUnk34;  // 0x34
};

void Fn_7100C2ACD0(ObjC2ACD0* self, u64 a1, Arg2_C2ACD0* a2, u8* a3) __asm__("Fn_7100C2ACD0");

// 0x7100C2ACD0
void Fn_7100C2ACD0(ObjC2ACD0* self, u64 a1, Arg2_C2ACD0* a2, u8* a3) {
    u8* early1 = (u8*)a2 + 0x4;
    u64 r0 = AllocTagged(0x30, kAllocTag, 0);
    At<void*>((void*)r0, 0) = Vtable_71017C3980;
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0x10) = gEventVtD_CF;
    u64 v0 = At<u64>(kNoRef, 0);
    u64 v1 = At<u64>(kNoRef, 0x8);
    u32 v2 = At<u32>(kNoRef, 0x10);
    At<u64>((void*)r0, 0x18) = v0;
    At<u64>((void*)r0, 0x20) = v1;
    At<u32>((void*)r0, 0x28) = v2;
    At<Copy4<20>>((void*)r0, 0x18) = At<Copy4<20>>(a3, 0);
    u32 v6 = At<u32>(G_71013D1604, 0);
    ADD_REF_COUNT(r0);
    self->mUnk00 = (u32)a1;
    self->mUnk04 = 0xFFFFFFFF;
    self->mUnk08 = a2->mUnk00;
    u32 v8 = (u32)a2->mUnk34;
    self->mUnk3C = (u8)v8;
    if (v8 != 0) {
        RawMemcpy((u8*)self + 0xC, early1, 0x30);
    }
    self->mUnk40 = v6;
    self->mUnk44 = 0xBDD75738;
    self->mUnk48 = (u8*)r0 + 0x10;
    self->mUnk50 = r0;
    ADD_REF_COUNT(r0);
    ReleaseRefCold((void*)r0);
    if ((s32)DROP_REF_COUNT(r0) <= 0) {
        ((void (*)(u64))(At<u64>(At<u8*>((void*)r0, 0), 0x8)))(r0);  // cold
        return;  // cold
    }
}
