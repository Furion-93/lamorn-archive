// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 G_71017FB720[] __asm__("g_71017FB720");
extern u8 Vtable_71017FB798[] __asm__("g_71017FB798");
extern ENGINE_API u8 gNullOwner[] __asm__("g_7101822E08");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjC88E40 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

struct RetC88E40 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC88E40 InitC88E40(ObjC88E40* self);

// 0x7100C88E40
RetC88E40 InitC88E40(ObjC88E40* self) {
    RetC88E40 ret;
    u64 m3;
    void* m5;
    u64 m6;
    if ((u64)self != 0) {
        u64 v0 = self->mUnk10;  // cold
        u64 v1 = self->mUnk18;  // cold
        u64 m0;  // cold
        u64 m2;  // cold
        if ((v0 - v1) < 0x48ull) {  // cold
            u64 r0 = AllocArrayTagged(0x48, kAllocTag, 0);  // cold
            m0 = r0;  // cold
            m2 = 0;  // cold
        } else {
            u64 v2 = self->mUnk08;  // cold
            u64 t1 = v2 + v1;  // cold
            u64 t4 = (t1 + 7) & 0xFFFFFFFFFFFFFFF8ull;  // cold
            self->mUnk18 = (t4 + (v1 - t1)) + 0x48ull;  // cold
            m0 = t4;  // cold
            m2 = t4;  // cold
        }
        m3 = m0;  // cold
        m5 = self;  // cold
        m6 = m2;  // cold
    } else {
        u64 r1 = AllocArrayTagged(0x48, kAllocTag, 0);
        m3 = r1;
        m5 = self;
        m6 = 0;
    }
    At<u8>((void*)m3, 0x40) = 1;
    At<void*>((void*)m3, 0) = Vtable_71017FB798;
    At<u32>((void*)m3, 0x8) = 1;
    At<void*>((void*)m3, 0x10) = m5;
    At<u64>((void*)m3, 0x18) = m6;
    At<void*>((void*)m3, 0x20) = G_71017FB720;
    At<u64>((void*)m3, 0x28) = 0;
    At<u64>((void*)m3, 0x30) = 0;
    At<u64>((void*)m3, 0x38) = 0;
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
