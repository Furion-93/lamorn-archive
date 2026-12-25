// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/InlineRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
void Fn_7100065950(void*, void*, u64, void*) __asm__("Fn_7100065950");
u64 Fn_7100230F70(void*) __asm__("Fn_7100230F70");
void Fn_710032B150(void*, u64, u64, u64) __asm__("Fn_710032B150");
u64 Fn_Get54BB7C(void*, void*) __asm__("_Z9Get54BB7CP9Obj54BB7Cm");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj54B7C4 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

void Fn_710054B7C4(Obj54B7C4* self, u8* a1, u8* a2) __asm__("Fn_710054B7C4");

// 0x710054B7C4
void Fn_710054B7C4(Obj54B7C4* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x1E8];
    u64 v0 = At<u64>(a2, 0x0);
    if (!(v0 == 0)) {
        u32 v1 = At<u32>((void*)v0, 0x8);
        if (!(v1 != 0x8DAC8AE3u)) {
            u64 v2 = self->mUnk10;
            At<void*>(loc8, 0x120) = (u8*)a1 + 0x38;
            At<u32>(loc8, 0x128) = 0x4C537739;
            At<void*>(loc8, 0x130) = (loc8 + 0x138);
            At<void*>(loc8, 0x138) = G_71017BDB50;
            u64 v3 = At<u64>((void*)v2, 0x58);
            u64 v4 = (u64)(s32)At<u32>((void*)v2, 0x50);
            At<void*>(loc8, 0x178) = (loc8 + 0x110);
            At<u8>(loc8, 0x198) = 0x0;
            u64 t0 = (u64)(v3 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x30u);
            At<u32>(loc8, 0x1A0) = 0xFFFFFFFF;
            At<u32>(loc8, 0x1C8) = 0xFFFFFFFF;
            At<void*>(loc8, 0x110) = (u8*)v2 + 0x40;
            At<void*>(loc8, 0x118) = self;
            At<u64>(loc8, 0x1A8) = 0x0;
            At<u64>(loc8, 0x1B0) = 0x0;
            At<u64>(loc8, 0x168) = v3;
            At<u64>(loc8, 0x170) = t0;
            At<u64>(loc8, 0x1B8) = 0x0;
            At<u64>(loc8, 0x1C0) = 0x0;
            u64 m10;
            u64 m20;
            u32 m21;
            if ((u32)v4 == 0) {
                m10 = 0x0;
                m20 = v3;
                m21 = 0x0;
            } else {
                Fn_7100065950((loc8 + 0x110), (loc8 + 0x168), t0, (loc8 + 0x180));
                u64 v5 = At<u64>(loc8, 0x110);
                u64 v6 = At<u64>((void*)v5, 0x18);
                u64 v7 = (u64)(s32)At<u32>((void*)v5, 0x10);
                u32 v8 = (u32)At<u8>(loc8, 0x198);
                m10 = v7;
                m20 = v6;
                m21 = v8;
            }
            u64 v9 = At<u64>(loc8, 0x168);
            u64 v10 = At<u64>(loc8, 0x170);
            u64 t1 = (u64)(m20 + (u64)(s64)(s32)(u32)m10 * (u64)(s64)(s32)0x30u);
            u64 v11 = At<u64>(loc8, 0x178);
            At<u64>(loc8, 0x160) = 0x0;
            At<u64>(loc8, 0x158) = 0x0;
            At<u64>(loc8, 0x150) = 0x0;
            At<u64>(loc8, 0x148) = 0x0;
            At<u8>(loc8, 0x30) = (u8)m21;
            At<u64>(loc8, 0x10) = v11;
            At<u64>(loc8, 0x0) = v9;
            At<u64>(loc8, 0x8) = v10;
            if (m21 != 0) {
                u64 v12 = At<u64>(loc8, 0x180);
                u64 v13 = At<u64>(loc8, 0x188);
                At<u64>(loc8, 0x18) = v12;
                At<u64>(loc8, 0x20) = v13;
                u64 v14 = At<u64>(loc8, 0x190);
                At<u64>(loc8, 0x28) = v14;
            }
            Fn_memcpy((loc8 + 0x38), (loc8 + 0x1A0), 0x2C);
            At<u8>(loc8, 0x98) = 0x0;
            At<void*>(loc8, 0x78) = (loc8 + 0x110);
            At<u64>(loc8, 0x68) = t1;
            At<u64>(loc8, 0x70) = t1;
            At<u32>(loc8, 0xA0) = 0xFFFFFFFF;
            Fn_memcpy((loc8 + 0xA4), (loc8 + 0x144), 0x24);
            u64 v15 = At<u64>(loc8, 0x0);
            u64 v16 = At<u64>(loc8, 0x8);
            At<u32>(loc8, 0xC8) = 0xFFFFFFFF;
            At<u64>(loc8, 0xD0) = 0x0;
            At<u64>(loc8, 0xD8) = 0x0;
            At<u64>(loc8, 0xE0) = 0x0;
            At<u64>(loc8, 0xE8) = 0x0;
            At<u64>(loc8, 0xF0) = 0x0;
            At<u64>(loc8, 0xF8) = 0x0;
            At<u64>(loc8, 0x100) = 0x0;
            At<u64>(loc8, 0x108) = 0x0;
            if (v15 != v16) {
                u64 v17 = At<u64>((void*)v15, 0x0);
                u64 v18 = At<u64>((void*)v15, 0x8);
                u64 v19 = At<u64>((void*)v15, 0x20);
                At<u64>(loc8, 0x1D0) = v17;
                At<u64>(loc8, 0x1D8) = v18;
                u64 v20 = At<u64>((void*)v15, 0x10);
                u64 v21 = At<u64>((void*)v15, 0x18);
                At<u64>(loc8, 0x1E0) = v20;
                __atomic_add_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u32 v22 = (u32)At<u8>((void*)v15, 0x28);
                u64 v23 = At<u64>(loc8, 0x1D0);
                u64 v24 = At<u64>(loc8, 0x1D8);
                At<u64>(loc8, 0xD0) = v23;
                At<u64>(loc8, 0xD8) = v24;
                u64 v25 = At<u64>(loc8, 0x1E0);
                u32 v26 = At<u32>(loc8, 0x60);
                At<u64>(loc8, 0xE0) = v25;
                u32 v27 = (u32)At<u8>(loc8, 0x100);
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
                        __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                        m46 = (u64)(u64)G_7101825338;
                    }
                    At<u8>(loc8, 0xF8) = (u8)v22;  // warm 1
                    m62 = m46;  // warm 1
                } else {
                    At<u64>(loc8, 0xE8) = v21;
                    At<u64>(loc8, 0xF0) = v19;
                    __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                    At<u8>(loc8, 0xF8) = (u8)v22;
                    At<u8>(loc8, 0x100) = 0x1;
                    u64 v33 = (u64)Got_7101822E08;
                    m62 = v33;
                }
                u32 v34 = (u32)At<u8>(loc8, 0x10C);
                if (!(v34 != 0)) {
                    At<u8>(loc8, 0x10C) = 0x1;
                }
                At<u32>(loc8, 0x108) = v26;
                ReleaseRefWarm1((void*)m62);
                u64 v37 = At<u64>(loc8, 0x0);
                u64 v38 = At<u64>(loc8, 0x8);
                if (!(v37 == v38)) {
                    for (;;) {
                        u64 v39 = At<u64>(loc8, 0xE8);
                        u32 v40 = At<u32>((void*)v0, 0xC);
                        u32 v41 = At<u32>((void*)v39, 0x8);
                        if (!(v41 != v40)) {
                            u32 v42 = At<u32>(loc8, 0x108);
                            EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v42);
                            if (ent0) {
                                u64 v43 = (u64)ent0;
                                u64 v46 = At<u64>((void*)v43, 0x20);
                                if (!(v46 == 0)) {
                                    u64 r5 = Fn_Get54BB7C(self, a1);
                                    u32 v47 = At<u32>((void*)v0, 0x20);
                                    u64 t26 = (u64)((r5 == 0x0ull) ? 0x0ull : (u64)((u64)r5 + 0x3F8));
                                    Fn_710032B150(a1, v46, t26, (u64)v47);
                                }
                            }
                        }
                        Fn_7100230F70((loc8 + 0x0));
                        u64 v48 = At<u64>(loc8, 0x0);
                        u64 v49 = At<u64>(loc8, 0x8);
                        if (v48 != v49) {
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            u32 v50 = (u32)At<u8>(loc8, 0x100);
            if (!(v50 == 0)) {
                ReleaseRefAtWarm1((u8*)loc8 + 0xF0);
            }
        }
    }
}
