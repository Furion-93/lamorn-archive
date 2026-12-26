// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
void Advance(void*, void*, u64, void*) __asm__("Fn_7100065950");
u64 Fn_7100230F70(void*) __asm__("Fn_7100230F70");
void Fn_710032B150(void*, u64, u64, u64) __asm__("Fn_710032B150");
u64 Get54BB7C(void*, void*) __asm__("_Z9Get54BB7CP9Obj54BB7Cm");
u64 RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj54B7C4 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

struct Arg2_54B7C4 {
    u64 mUnk00;  // 0x00
};

void Fn_710054B7C4(Obj54B7C4* self, u8* a1, Arg2_54B7C4* a2) __asm__("Fn_710054B7C4");

// 0x710054B7C4
void Fn_710054B7C4(Obj54B7C4* self, u8* a1, Arg2_54B7C4* a2) {
    alignas(8) u8 loc8[0x1E8];
    u8* v0 = (u8*)a2->mUnk00;
    if (v0 != 0) {
        if (At<u32>(v0, 0x8) == 0x8DAC8AE3u) {
            u8* v2 = (u8*)self->mUnk10;
            At<void*>(loc8, 0x120) = (u8*)a1 + 0x38;
            At<u32>(loc8, 0x128) = 0x4C537739;
            At<void*>(loc8, 0x130) = (loc8 + 0x138);
            At<void*>(loc8, 0x138) = G_71017BDB50;
            u64 v3 = At<u64>(v2, 0x58);
            u64 v4 = (u64)(s32)At<u32>(v2, 0x50);
            At<void*>(loc8, 0x178) = (loc8 + 0x110);
            At<u8>(loc8, 0x198) = 0;
            u64 t0 = v3 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x30u;
            At<u32>(loc8, 0x1A0) = 0xFFFFFFFF;
            At<u32>(loc8, 0x1C8) = 0xFFFFFFFF;
            At<void*>(loc8, 0x110) = v2 + 0x40;
            At<void*>(loc8, 0x118) = self;
            At<u64>(loc8, 0x1A8) = 0;
            At<u64>(loc8, 0x1B0) = 0;
            At<u64>(loc8, 0x168) = v3;
            At<u64>(loc8, 0x170) = t0;
            At<u64>(loc8, 0x1B8) = 0;
            At<u64>(loc8, 0x1C0) = 0;
            u64 m10;
            u64 m20;
            u32 m21;
            if ((u32)v4 == 0) {
                m10 = 0;
                m20 = v3;
                m21 = 0;
            } else {
                Advance(loc8 + 0x110, loc8 + 0x168, t0, loc8 + 0x180);
                u8* v5 = At<u8*>(loc8, 0x110);
                u64 v6 = At<u64>(v5, 0x18);
                u64 v7 = (u64)(s32)At<u32>(v5, 0x10);
                u32 v8 = At<u8>(loc8, 0x198);
                m10 = v7;
                m20 = v6;
                m21 = v8;
            }
            u64 v9 = At<u64>(loc8, 0x168);
            u64 v10 = At<u64>(loc8, 0x170);
            u64 t1 = m20 + (u64)(s64)(s32)(u32)m10 * (u64)(s64)(s32)0x30u;
            u64 v11 = At<u64>(loc8, 0x178);
            At<u64>(loc8, 0x160) = 0;
            At<u64>(loc8, 0x158) = 0;
            At<u64>(loc8, 0x150) = 0;
            At<u64>(loc8, 0x148) = 0;
            At<u8>(loc8, 0x30) = (u8)m21;
            At<u64>(loc8, 0x10) = v11;
            At<u64>(loc8, 0) = v9;
            At<u64>(loc8, 0x8) = v10;
            if (m21 != 0) {
                u64 v12 = At<u64>(loc8, 0x180);
                u64 v13 = At<u64>(loc8, 0x188);
                At<u64>(loc8, 0x18) = v12;
                At<u64>(loc8, 0x20) = v13;
                At<u64>(loc8, 0x28) = At<u64>(loc8, 0x190);
            }
            RawMemcpy(loc8 + 0x38, loc8 + 0x1A0, 0x2C);
            At<u8>(loc8, 0x98) = 0;
            At<void*>(loc8, 0x78) = (loc8 + 0x110);
            At<u64>(loc8, 0x68) = t1;
            At<u64>(loc8, 0x70) = t1;
            At<u32>(loc8, 0xA0) = 0xFFFFFFFF;
            RawMemcpy(loc8 + 0xA4, loc8 + 0x144, 0x24);
            u64 v15 = At<u64>(loc8, 0);
            u64 v16 = At<u64>(loc8, 0x8);
            At<u32>(loc8, 0xC8) = 0xFFFFFFFF;
            At<u64>(loc8, 0xD0) = 0;
            At<u64>(loc8, 0xD8) = 0;
            At<u64>(loc8, 0xE0) = 0;
            At<u64>(loc8, 0xE8) = 0;
            At<u64>(loc8, 0xF0) = 0;
            At<u64>(loc8, 0xF8) = 0;
            At<u64>(loc8, 0x100) = 0;
            At<u64>(loc8, 0x108) = 0;
            if (v15 != v16) {
                u64 v17 = At<u64>(v15, 0);
                u64 v18 = At<u64>(v15, 0x8);
                u64 v19 = At<u64>(v15, 0x20);
                At<u64>(loc8, 0x1D0) = v17;
                At<u64>(loc8, 0x1D8) = v18;
                u64 v20 = At<u64>(v15, 0x10);
                u64 v21 = At<u64>(v15, 0x18);
                At<u64>(loc8, 0x1E0) = v20;
                ADD_REF_COUNT(v19);
                u32 v22 = At<u8>(v15, 0x28);
                u64 v23 = At<u64>(loc8, 0x1D0);
                u64 v24 = At<u64>(loc8, 0x1D8);
                At<u64>(loc8, 0xD0) = v23;
                At<u64>(loc8, 0xD8) = v24;
                u64 v25 = At<u64>(loc8, 0x1E0);
                u32 v26 = At<u32>(loc8, 0x60);
                At<u64>(loc8, 0xE0) = v25;
                u32 v27 = At<u8>(loc8, 0x100);
                u64 m62;
                if (v27 != 0) {
                    u64 v28 = At<u64>(loc8, 0xE8);  // warm 1
                    u64 m46;  // warm 1
                    if (v28 == v21) {  // warm 1
                        m46 = v19;
                    } else {  // warm 1
                        ReleaseRefAtWarm1((u8*)loc8 + 0xF0);
                        At<u64>(loc8, 0xE8) = v21;
                        At<u64>(loc8, 0xF0) = v19;
                        __atomic_add_fetch((u32*)(G_7101825340), 1, __ATOMIC_ACQ_REL);
                        m46 = (u64)kEmptyOwner;
                    }
                    At<u8>(loc8, 0xF8) = (u8)v22;  // warm 1
                    m62 = m46;  // warm 1
                } else {
                    At<u64>(loc8, 0xE8) = v21;
                    At<u64>(loc8, 0xF0) = v19;
                    __atomic_add_fetch((u32*)(G_7101825340), 1, __ATOMIC_ACQ_REL);
                    At<u8>(loc8, 0xF8) = (u8)v22;
                    At<u8>(loc8, 0x100) = 1;
                    m62 = (u64)Got_7101822E08;
                }
                if (At<u8>(loc8, 0x10C) == 0) {
                    At<u8>(loc8, 0x10C) = 1;
                }
                At<u32>(loc8, 0x108) = v26;
                ReleaseRefWarm1((void*)m62);
                if (At<u64>(loc8, 0) != At<u64>(loc8, 0x8)) {
                    for (;;) {
                        if (At<u32>(At<u8*>(loc8, 0xE8), 0x8) == At<u32>(v0, 0xC)) {
                            EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, At<u32>(loc8, 0x108));
                            if (ent0) {
                                u64 v46 = At<u64>((u8*)((u64)ent0), 0x20);
                                if (v46 != 0) {
                                    u64 r5 = Get54BB7C(self, a1);
                                    u32 v47 = At<u32>(v0, 0x20);
                                    u64 t26 = (u64)((r5 == 0) ? 0 : (u64)((u64)r5 + 0x3F8));
                                    Fn_710032B150(a1, v46, t26, (u64)v47);
                                }
                            }
                        }
                        Fn_7100230F70(loc8);
                        if (At<u64>(loc8, 0) == At<u64>(loc8, 0x8)) {
                            break;
                        }
                    }
                }
            }
            if (At<u8>(loc8, 0x100) != 0) {
                ReleaseRefAtWarm1((u8*)loc8 + 0xF0);
            }
        }
    }
}
