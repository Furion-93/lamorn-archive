// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kEmptyText[] __asm__("g_71013A57F2");
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017F2690[] __asm__("g_71017F2690");
extern u8 Vtable_71017F2738[] __asm__("g_71017F2738");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjC72D90 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

struct RetC72D90 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC72D90 InitC72D90(ObjC72D90* self);

// 0x7100C72D90
RetC72D90 InitC72D90(ObjC72D90* self) {
    RetC72D90 ret;
    u64 m3;
    void* m5;
    u64 m6;
    if ((u64)self == 0) {
        u64 r0 = AllocArrayTagged(0xC0, kAllocTag, 0);  // cold
        m3 = r0;  // cold
        m5 = self;  // cold
        m6 = 0;  // cold
    } else {
        u64 v0 = self->mUnk10;
        u64 v1 = self->mUnk18;
        u64 m0;
        u64 m2;
        if ((v0 - v1) < 0xC0ull) {
            u64 r1 = AllocArrayTagged(0xC0, kAllocTag, 0);  // cold
            m0 = r1;  // cold
            m2 = 0;  // cold
        } else {
            u64 v2 = self->mUnk08;
            u64 t1 = v2 + v1;
            u64 t4 = (t1 + 7) & 0xFFFFFFFFFFFFFFF8ull;
            self->mUnk18 = (t4 + (v1 - t1)) + 0xC0ull;
            m0 = t4;
            m2 = t4;
        }
        m3 = m0;
        m5 = self;
        m6 = m2;
    }
    At<void*>((void*)m3, 0x10) = m5;
    At<u64>((void*)m3, 0x18) = m6;
    At<u64>((void*)m3, 0x48) = 0x7F7FFFFFFF7FFFFF;
    At<void*>((void*)m3, 0x58) = kEmptyText;
    At<u64>((void*)m3, 0x60) = 0;
    At<void*>((void*)m3, 0x20) = G_71017F2690;
    At<u32>((void*)m3, 0x8) = 1;
    At<u64>((void*)m3, 0x68) = 0;
    At<u64>((void*)m3, 0x70) = FloatBits(50.0f);
    At<void*>((void*)m3, 0) = Vtable_71017F2738;
    At<u16>((void*)m3, 0x50) = 0;
    At<u8>((void*)m3, 0x52) = 0;
    At<u8>((void*)m3, 0x98) = 0;
    At<u8>((void*)m3, 0xB8) = 0;
    At<u64>((void*)m3, 0x78) = FloatBits(720.0f);
    At<u64>((void*)m3, 0x80) = FloatPair(360.0f, 0.25f);
    At<u64>((void*)m3, 0x88) = FloatPair(75.0f, 0.25f);
    At<u64>((void*)m3, 0x90) = 0x7F7FFFFF7F7FFFFF;
    At<u64>((void*)m3, 0x9C) = FloatPair(1000.0f, 1.0f);
    At<u64>((void*)m3, 0xA4) = FloatBits(1.0f);
    At<u64>((void*)m3, 0xAC) = FloatPair(50.0f, 0.25f);
    At<u32>((void*)m3, 0xB4) = 0x10000;
    At<u64>((void*)m3, 0x28) = 0;
    At<u64>((void*)m3, 0x30) = 0;
    At<u64>((void*)m3, 0x38) = 0;
    At<u64>((void*)m3, 0x40) = 0;
    u64 v3 = (u64)Got_7101822E08;
    ret.mUnk00 = (u8*)m3 + 0x20;
    ret.mUnk08 = m3;
    ADD_REF_COUNT(v3);
    if ((s32)DROP_REF_COUNT(v3) <= 0) {
        u64 v5 = (u64)VtableEntry(v3, 0x8);  // cold
        ((void (*)(u64, u64))v5)(v3, v5);  // cold
        return ret;  // cold
    }
    return ret;
}
