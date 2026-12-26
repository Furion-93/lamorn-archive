// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

extern ENGINE_API u8 G_71013AC522[] __asm__("g_71013AC522");  // "Misc/Game Options"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kNoRef[] __asm__("g_71013CB294");
extern u8 G_71017F0F10[] __asm__("g_71017F0F10");  // "H"^"
extern u8 Vtable_71017F0F78[] __asm__("g_71017F0F78");
extern u64 G_7101822E08 __asm__("g_7101822E08");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjC6FE80 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

struct RetC6FE80 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC6FE80 InitC6FE80(ObjC6FE80* self);

// 0x7100C6FE80
RetC6FE80 InitC6FE80(ObjC6FE80* self) {
    RetC6FE80 ret;
    u64 m3;
    void* m5;
    u64 m6;
    if ((u64)self == 0) {
        u64 r0 = AllocArrayTagged(0x60, kAllocTag, 0);  // cold
        m3 = r0;  // cold
        m5 = self;  // cold
        m6 = 0;  // cold
    } else {
        u64 v0 = self->mUnk10;
        u64 v1 = self->mUnk18;
        u64 m0;
        u64 m2;
        if ((v0 - v1) < 0x60ull) {
            u64 r1 = AllocArrayTagged(0x60, kAllocTag, 0);  // cold
            m0 = r1;  // cold
            m2 = 0;  // cold
        } else {
            u64 v2 = self->mUnk08;
            u64 t1 = v2 + v1;
            u64 t4 = (t1 + 7) & 0xFFFFFFFFFFFFFFF8ull;
            self->mUnk18 = (t4 + (v1 - t1)) + 0x60ull;
            m0 = t4;
            m2 = t4;
        }
        m3 = m0;
        m5 = self;
        m6 = m2;
    }
    At<void*>((void*)m3, 0x10) = m5;
    At<u64>((void*)m3, 0x18) = m6;
    At<u32>((void*)m3, 0x8) = 1;
    At<void*>((void*)m3, 0) = Vtable_71017F0F78;
    At<void*>((void*)m3, 0x20) = G_71017F0F10;
    At<Copy4<20>>((void*)m3, 0x28) = At<Copy4<20>>(kNoRef, 0);
    At<u8>((void*)m3, 0x58) = 0;
    At<void*>((void*)m3, 0x40) = G_71013AC522;
    At<u64>((void*)m3, 0x48) = 0;
    At<u64>((void*)m3, 0x50) = 0x11;
    u64 v6 = G_7101822E08;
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
