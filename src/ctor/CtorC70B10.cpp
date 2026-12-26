// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

extern u8 G_71013AC522[] __asm__("g_71013AC522");  // "Misc/Game Options"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 kNoRef[] __asm__("g_71013CB294");
extern u8 G_71013CB2A4[] __asm__("g_71013CB2A4");
extern u8 G_71017F1230[] __asm__("g_71017F1230");  // "pHh"
extern u8 Vtable_71017F1298[] __asm__("g_71017F1298");
extern u8 gNullOwner[] __asm__("g_7101822E08");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjC70B10 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

struct RetC70B10 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC70B10 InitC70B10(ObjC70B10* self);

// 0x7100C70B10
RetC70B10 InitC70B10(ObjC70B10* self) {
    RetC70B10 ret;
    u64 m3;
    void* m5;
    u64 m6;
    if ((u64)self == 0) {
        u64 r0 = AllocArrayTagged(0x68, kAllocTag, 0);  // cold
        m3 = r0;  // cold
        m5 = self;  // cold
        m6 = 0;  // cold
    } else {
        u64 v0 = self->mUnk10;
        u64 v1 = self->mUnk18;
        u64 m0;
        u64 m2;
        if ((v0 - v1) < 0x68ull) {
            u64 r1 = AllocArrayTagged(0x68, kAllocTag, 0);  // cold
            m0 = r1;  // cold
            m2 = 0;  // cold
        } else {
            u64 v2 = self->mUnk08;
            u64 t1 = v2 + v1;
            u64 t4 = (t1 + 7) & 0xFFFFFFFFFFFFFFF8ull;
            self->mUnk18 = (t4 + (v1 - t1)) + 0x68ull;
            m0 = t4;
            m2 = t4;
        }
        m3 = m0;
        m5 = self;
        m6 = m2;
    }
    At<u32>((void*)m3, 0x8) = 1;
    At<void*>((void*)m3, 0x10) = m5;
    At<u64>((void*)m3, 0x18) = m6;
    At<void*>((void*)m3, 0x20) = G_71017F1230;
    At<void*>((void*)m3, 0x40) = G_71013AC522;
    At<u64>((void*)m3, 0x48) = 0;
    At<void*>((void*)m3, 0) = Vtable_71017F1298;
    At<Copy8<16>>((void*)m3, 0x28) = At<Copy8<16>>(kNoRef, 0);
    At<u32>((void*)m3, 0x38) = At<u32>(G_71013CB2A4, 0);
    At<u64>((void*)m3, 0x50) = 0x11;
    At<u64>((void*)m3, 0x58) = 0;
    At<u64>((void*)m3, 0x60) = FloatPair(1.0f, 0.01f);
    u64 v6 = At<u64>(gNullOwner, 0);
    ret.mUnk00 = (u8*)m3 + 0x20;
    ret.mUnk08 = m3;
    ADD_REF_COUNT(v6);
    if ((s32)DROP_REF_COUNT(v6) <= 0) {
        u64 v8 = (u64)VtableEntry(v6, 0x8);  // cold
        ((void (*)(u64, u64))v8)(v6, v8);  // cold
        return ret;  // cold
    }
    return ret;
}
