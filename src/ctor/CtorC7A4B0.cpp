// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kEmptyText[] __asm__("g_71013A57F2");
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 G_71017F4E20[] __asm__("g_71017F4E20");
extern u8 Vtable_71017F4EB0[] __asm__("g_71017F4EB0");
extern u8 gNullOwner[] __asm__("g_7101822E08");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjC7A4B0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

struct RetC7A4B0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC7A4B0 InitC7A4B0(ObjC7A4B0* self);

// 0x7100C7A4B0
RetC7A4B0 InitC7A4B0(ObjC7A4B0* self) {
    RetC7A4B0 ret;
    u64 m3;
    void* m5;
    u64 m6;
    if ((u64)self == 0) {
        u64 r0 = AllocArrayTagged(0x58, kAllocTag, 0);  // cold
        m3 = r0;  // cold
        m5 = self;  // cold
        m6 = 0;  // cold
    } else {
        u64 v0 = self->mUnk10;
        u64 v1 = self->mUnk18;
        u64 m0;
        u64 m2;
        if ((v0 - v1) < 0x58ull) {
            u64 r1 = AllocArrayTagged(0x58, kAllocTag, 0);  // cold
            m0 = r1;  // cold
            m2 = 0;  // cold
        } else {
            u64 v2 = self->mUnk08;
            u64 t1 = v2 + v1;
            u64 t4 = (t1 + 7) & 0xFFFFFFFFFFFFFFF8ull;
            self->mUnk18 = (t4 + (v1 - t1)) + 0x58ull;
            m0 = t4;
            m2 = t4;
        }
        m3 = m0;
        m5 = self;
        m6 = m2;
    }
    At<u64>((void*)m3, 0x48) = 0;
    At<void*>((void*)m3, 0x10) = m5;
    At<u64>((void*)m3, 0x18) = m6;
    At<void*>((void*)m3, 0x28) = kEmptyText;
    At<u64>((void*)m3, 0x30) = 0;
    At<void*>((void*)m3, 0) = Vtable_71017F4EB0;
    At<u32>((void*)m3, 0x50) = FloatBits(1.0f);
    At<u64>((void*)m3, 0x38) = 0;
    At<u64>((void*)m3, 0x40) = 0;
    At<void*>((void*)m3, 0x20) = G_71017F4E20;
    At<u32>((void*)m3, 0x8) = 1;
    u64 v3 = At<u64>(gNullOwner, 0);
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
