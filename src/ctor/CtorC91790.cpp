// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kEmptyText[] __asm__("g_71013A57F2");
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kNoRef[] __asm__("g_71013CB294");
extern u8 G_71013CB29C[] __asm__("g_71013CB29C");
extern u8 G_71013CB2A4[] __asm__("g_71013CB2A4");
extern u8 G_7101801370[] __asm__("g_7101801370");
extern u8 Vtable_71018014A8[] __asm__("g_71018014A8");
extern ENGINE_API u8 gNullOwner[] __asm__("g_7101822E08");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjC91790 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

struct RetC91790 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC91790 InitC91790(ObjC91790* self);

// 0x7100C91790
RetC91790 InitC91790(ObjC91790* self) {
    RetC91790 ret;
    u64 m3;
    void* m5;
    u64 m6;
    if ((u64)self == 0) {
        u64 r0 = AllocArrayTagged(0xA0, kAllocTag, 0);  // cold
        m3 = r0;  // cold
        m5 = self;  // cold
        m6 = 0;  // cold
    } else {
        u64 v0 = self->mUnk10;
        u64 v1 = self->mUnk18;
        u64 m0;
        u64 m2;
        if ((v0 - v1) < 0xA0ull) {
            u64 r1 = AllocArrayTagged(0xA0, kAllocTag, 0);  // cold
            m0 = r1;  // cold
            m2 = 0;  // cold
        } else {
            u64 v2 = self->mUnk08;
            u64 t1 = v2 + v1;
            u64 t4 = (t1 + 7) & 0xFFFFFFFFFFFFFFF8ull;
            self->mUnk18 = (t4 + (v1 - t1)) + 0xA0ull;
            m0 = t4;
            m2 = t4;
        }
        m3 = m0;
        m5 = self;
        m6 = m2;
    }
    At<u16>((void*)m3, 0x44) = 0;
    At<void*>((void*)m3, 0x10) = m5;
    At<u64>((void*)m3, 0x18) = m6;
    At<u32>((void*)m3, 0x8) = 1;
    At<void*>((void*)m3, 0x20) = G_7101801370;
    At<void*>((void*)m3, 0) = Vtable_71018014A8;
    At<u8>((void*)m3, 0x46) = 1;
    u64 v3 = At<u64>(kNoRef, 0);
    u64 v4 = At<u64>(G_71013CB29C, 0);
    u32 v5 = At<u32>(G_71013CB2A4, 0);
    At<u64>((void*)m3, 0x28) = v3;
    At<u64>((void*)m3, 0x30) = v4;
    At<u32>((void*)m3, 0x38) = v5;
    At<u64>((void*)m3, 0x3C) = FloatPair(0.0f, 1.0f);
    At<u32>((void*)m3, 0x47) = 0;
    At<u64>((void*)m3, 0x50) = v3;
    At<u64>((void*)m3, 0x58) = v4;
    At<u32>((void*)m3, 0x60) = v5;
    At<void*>((void*)m3, 0x68) = kEmptyText;
    At<u64>((void*)m3, 0x70) = 0;
    At<u64>((void*)m3, 0x78) = 0;
    At<u64>((void*)m3, 0x80) = 0;
    At<u64>((void*)m3, 0x88) = 0;
    At<u32>((void*)m3, 0x90) = 2;
    At<u8>((void*)m3, 0x94) = 0;
    At<u32>((void*)m3, 0x98) = 0;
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
