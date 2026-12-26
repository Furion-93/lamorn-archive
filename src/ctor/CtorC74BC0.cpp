// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013A1EDE[] __asm__("g_71013A1EDE");  // "AimYaw"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71017F2FD0[] __asm__("g_71017F2FD0");
extern u8 Vtable_71017F30A0[] __asm__("g_71017F30A0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjC74BC0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

struct RetC74BC0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC74BC0 InitC74BC0(ObjC74BC0* self);

// 0x7100C74BC0
RetC74BC0 InitC74BC0(ObjC74BC0* self) {
    alignas(16) u8 frame[0x10];
    RetC74BC0 ret;
    At<void*>(frame, 0) = self;
    At<u64>(frame, 0x8) = 0;
    u64 m2;
    if ((u64)self == 0) {
        u64 r0 = AllocArrayTagged(0x1C8, kAllocTag, 0);  // cold
        m2 = r0;  // cold
    } else {
        u64 v0 = self->mUnk10;
        u64 v1 = self->mUnk18;
        u64 m0;
        if ((v0 - v1) < 0x1C8ull) {
            u64 r1 = AllocArrayTagged(0x1C8, kAllocTag, 0);  // warm 1
            m0 = r1;  // warm 1
        } else {
            u64 v2 = self->mUnk08;
            u64 t1 = v2 + v1;
            u64 t4 = (t1 + 7) & 0xFFFFFFFFFFFFFFF8ull;
            At<u64>(frame, 0x8) = t4;
            self->mUnk18 = (t4 + (v1 - t1)) + 0x1C8ull;
            m0 = t4;
        }
        m2 = m0;
    }
    At<u32>((void*)m2, 0x8) = 1;
    At<void*>((void*)m2, 0) = Vtable_71017F30A0;
    u64 v3 = At<u64>(frame, 0);
    u64 v4 = At<u64>(frame, 0x8);
    At<u64>((void*)m2, 0x10) = v3;
    At<u64>((void*)m2, 0x18) = 0;
    if (v4 != 0) {
        if (v4 == (u64)((frame + 0))) {  // warm 2
            At<void*>((void*)m2, 0x18) = (u8*)m2 + 0x10;  // warm 2
        } else {
            At<void*>(frame, 0x8) = (frame + 0);  // warm 3
            At<u64>((void*)m2, 0x18) = v4;  // warm 3
        }
    } else {
        At<void*>(frame, 0x8) = (frame + 0);
    }
    At<void*>((void*)m2, 0x20) = G_71017F2FD0;
    u32 v5 = At<u32>(kNoRef, 0x10);
    u64 v6 = At<u64>(kNoRef, 0);
    u64 v7 = At<u64>(kNoRef, 0x8);
    At<u64>((void*)m2, 0x28) = v6;
    At<u64>((void*)m2, 0x30) = v7;
    At<u32>((void*)m2, 0x38) = v5;
    At<u64>((void*)m2, 0x3C) = v6;
    At<u64>((void*)m2, 0x44) = v7;
    At<u32>((void*)m2, 0x4C) = v5;
    At<u64>((void*)m2, 0x50) = v6;
    At<u64>((void*)m2, 0x58) = v7;
    u64 v8 = (u64)Got_7101822E08;
    At<u32>((void*)m2, 0x60) = v5;
    At<u64>((void*)m2, 0x68) = 0;
    At<u64>((void*)m2, 0x70) = v8;
    ADD_REF_COUNT(v8);
    At<u64>((void*)m2, 0x78) = 0;
    At<u64>((void*)m2, 0x80) = v8;
    ADD_REF_COUNT(v8);
    At<u64>((void*)m2, 0x88) = 0;
    At<u64>((void*)m2, 0x90) = v8;
    ADD_REF_COUNT(v8);
    At<u64>((void*)m2, 0xC8) = 0;
    At<u64>((void*)m2, 0xD0) = 0;
    At<u8>((void*)m2, 0xD8) = 1;
    At<u64>((void*)m2, 0xB8) = 0;
    At<u64>((void*)m2, 0xC0) = 0;
    At<u64>((void*)m2, 0xA8) = 0;
    At<u64>((void*)m2, 0xB0) = 0;
    At<u64>((void*)m2, 0x98) = 0;
    At<u64>((void*)m2, 0xA0) = 0;
    At<u64>((void*)m2, 0xE0) = 0;
    At<u64>((void*)m2, 0xE8) = v8;
    ADD_REF_COUNT(v8);
    At<u64>((void*)m2, 0xF0) = 0;
    At<u64>((void*)m2, 0xF8) = v8;
    ADD_REF_COUNT(v8);
    At<u64>((void*)m2, 0x100) = 0;
    At<u64>((void*)m2, 0x108) = v8;
    ADD_REF_COUNT(v8);
    At<u8>((void*)m2, 0x150) = 1;
    At<u64>((void*)m2, 0x158) = 0x100000000;
    At<void*>((void*)m2, 0x160) = G_71013A1EDE;
    At<u64>((void*)m2, 0x140) = 0;
    At<u64>((void*)m2, 0x148) = 0;
    At<u64>((void*)m2, 0x130) = 0;
    At<u64>((void*)m2, 0x138) = 0;
    At<u64>((void*)m2, 0x120) = 0;
    At<u64>((void*)m2, 0x128) = 0;
    At<u64>((void*)m2, 0x110) = 0;
    At<u64>((void*)m2, 0x118) = 0;
    At<u64>((void*)m2, 0x168) = 0;
    At<u64>((void*)m2, 0x170) = 6;
    At<u64>((void*)m2, 0x178) = 0;
    At<void*>((void*)m2, 0x180) = G_71013A1EDE;
    At<u64>((void*)m2, 0x188) = 0;
    At<u64>((void*)m2, 0x190) = 6;
    At<u64>((void*)m2, 0x198) = 0;
    At<u64>((void*)m2, 0x1A0) = v8;
    ADD_REF_COUNT(v8);
    At<u8>((void*)m2, 0x1C0) = 0;
    At<u64>((void*)m2, 0x1A8) = 0x4387000000000002;
    At<u64>((void*)m2, 0x1B0) = FloatPair(2.25f, 10.0f);
    At<u64>((void*)m2, 0x1B8) = 0x10100000000;
    ret.mUnk00 = (u8*)m2 + 0x20;
    ret.mUnk08 = m2;
    ADD_REF_COUNT(v8);
    if ((s32)DROP_REF_COUNT(v8) <= 0) {
        u64 r2 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v8, 0), 0x8)))(v8);  // warm 4
    }
    return ret;
}
