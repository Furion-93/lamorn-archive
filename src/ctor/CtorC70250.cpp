// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 G_71013AC522[] __asm__("g_71013AC522");  // "Misc/Game Options"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kNoRef[] __asm__("g_71013CB294");
extern u8 G_71013CB2A4[] __asm__("g_71013CB2A4");
extern u8 G_71017F10A0[] __asm__("g_71017F10A0");
extern u8 Vtable_71017F1108[] __asm__("g_71017F1108");
extern u8 gNullOwner[] __asm__("g_7101822E08");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjC70250 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

struct RetC70250 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC70250 InitC70250(ObjC70250* self);

// 0x7100C70250
RetC70250 InitC70250(ObjC70250* self) {
    RetC70250 ret;
    u64 m3;
    void* m5;
    u64 m6;
    if ((u64)self == 0) {
        u64 r0 = AllocArrayTagged(0x70, kAllocTag, 0);  // cold
        m3 = r0;  // cold
        m5 = self;  // cold
        m6 = 0;  // cold
    } else {
        u64 v0 = self->mUnk10;
        u64 v1 = self->mUnk18;
        u64 m0;
        u64 m2;
        if ((v0 - v1) < 0x70ull) {
            u64 r1 = AllocArrayTagged(0x70, kAllocTag, 0);  // cold
            m0 = r1;  // cold
            m2 = 0;  // cold
        } else {
            u64 v2 = self->mUnk08;
            u64 t1 = v2 + v1;
            u64 t4 = (t1 + 7) & 0xFFFFFFFFFFFFFFF8ull;
            self->mUnk18 = (t4 + (v1 - t1)) + 0x70ull;
            m0 = t4;
            m2 = t4;
        }
        m3 = m0;
        m5 = self;
        m6 = m2;
    }
    At<void*>((void*)m3, 0x20) = G_71017F10A0;
    At<void*>((void*)m3, 0x10) = m5;
    At<u64>((void*)m3, 0x18) = m6;
    At<u32>((void*)m3, 0x8) = 1;
    At<void*>((void*)m3, 0) = Vtable_71017F1108;
    u64 v3 = At<u64>(kNoRef, 0);
    u64 v4 = At<u64>(kNoRef, 0x8);
    u32 v5 = At<u32>(G_71013CB2A4, 0);
    At<u8>((void*)m3, 0x68) = 1;
    At<u32>((void*)m3, 0x38) = v5;
    At<u32>((void*)m3, 0x4C) = v5;
    At<void*>((void*)m3, 0x50) = G_71013AC522;
    At<u64>((void*)m3, 0x58) = 0;
    At<u64>((void*)m3, 0x3C) = v3;
    At<u64>((void*)m3, 0x44) = v4;
    At<u64>((void*)m3, 0x60) = 0x11;
    At<u64>((void*)m3, 0x28) = v3;
    At<u64>((void*)m3, 0x30) = v4;
    u8* v6 = At<u8*>(gNullOwner, 0);
    ret.mUnk00 = (u8*)m3 + 0x20;
    ret.mUnk08 = m3;
    ADD_REF_COUNT(v6);
    ReleaseRef(v6);
    return ret;
}
