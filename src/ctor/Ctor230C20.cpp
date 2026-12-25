// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
extern u64 G_7101822E08 __asm__("g_7101822E08");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
void Fn_7100065950(void*, void*, u64, void*) __asm__("Fn_7100065950");
u64 Fn_7100230F70(void*) __asm__("Fn_7100230F70");
u64 Fn_ResolveParamObject062890(u64, void*) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj230C20 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

u64 Fn_7100230C20(Obj230C20* self, u8* a1, u8* a2, u64 a3) __asm__("Fn_7100230C20");

// 0x7100230C20
u64 Fn_7100230C20(Obj230C20* self, u8* a1, u8* a2, u64 a3) {
    alignas(8) u8 loc8[0x1E8];
    u64 v0 = self->mUnk10;
    At<void*>(loc8, 0x130) = (loc8 + 0x138);
    At<void*>(loc8, 0x138) = G_71017BDB50;
    At<void*>(loc8, 0x178) = (loc8 + 0x110);
    u64 v1 = At<u64>((void*)v0, 0x58);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0x50);
    At<u8>(loc8, 0x198) = 0x0;
    At<u32>(loc8, 0x128) = (u32)a3;
    At<u64>(loc8, 0x1A8) = 0x0;
    At<u64>(loc8, 0x1B0) = 0x0;
    At<void*>(loc8, 0x110) = (u8*)v0 + 0x40;
    u64 t0 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x30u);
    At<void*>(loc8, 0x118) = self;
    At<void*>(loc8, 0x120) = (u8*)a1 + 0x38;
    At<u32>(loc8, 0x1A0) = 0xFFFFFFFF;
    At<u32>(loc8, 0x1C8) = 0xFFFFFFFF;
    At<u64>(loc8, 0x1B8) = 0x0;
    At<u64>(loc8, 0x1C0) = 0x0;
    At<u64>(loc8, 0x168) = v1;
    At<u64>(loc8, 0x170) = t0;
    u64 m6;
    u64 m7;
    u32 m8;
    if ((u32)v2 == 0) {
        m6 = 0x0;
        m7 = v1;
        m8 = 0x0;
    } else {
        Fn_7100065950((loc8 + 0x110), (loc8 + 0x168), t0, (loc8 + 0x180));
        u64 v3 = At<u64>(loc8, 0x110);
        u64 v4 = At<u64>((void*)v3, 0x18);
        u64 v5 = (u64)(s32)At<u32>((void*)v3, 0x10);
        u32 v6 = (u32)At<u8>(loc8, 0x198);
        m6 = v5;
        m7 = v4;
        m8 = v6;
    }
    u64 v7 = At<u64>(loc8, 0x168);
    u64 v8 = At<u64>(loc8, 0x170);
    u64 t1 = (u64)(m7 + (u64)(s64)(s32)(u32)m6 * (u64)(s64)(s32)0x30u);
    u64 v9 = At<u64>(loc8, 0x178);
    At<u64>(loc8, 0x160) = 0x0;
    At<u64>(loc8, 0x158) = 0x0;
    At<u64>(loc8, 0x150) = 0x0;
    At<u64>(loc8, 0x148) = 0x0;
    At<u8>(loc8, 0x30) = (u8)m8;
    At<u64>(loc8, 0x10) = v9;
    At<u64>(loc8, 0x0) = v7;
    At<u64>(loc8, 0x8) = v8;
    if (m8 != 0) {
        u64 v10 = At<u64>(loc8, 0x180);
        u64 v11 = At<u64>(loc8, 0x188);
        At<u64>(loc8, 0x18) = v10;
        At<u64>(loc8, 0x20) = v11;
        u64 v12 = At<u64>(loc8, 0x190);
        At<u64>(loc8, 0x28) = v12;
    }
    Fn_memcpy((loc8 + 0x38), (loc8 + 0x1A0), 0x2C);
    At<u8>(loc8, 0x98) = 0x0;
    At<void*>(loc8, 0x78) = (loc8 + 0x110);
    At<u64>(loc8, 0x68) = t1;
    At<u64>(loc8, 0x70) = t1;
    At<u32>(loc8, 0xA0) = 0xFFFFFFFF;
    Fn_memcpy((loc8 + 0xA4), (loc8 + 0x144), 0x24);
    u64 v13 = At<u64>(loc8, 0x0);
    u64 v14 = At<u64>(loc8, 0x8);
    At<u32>(loc8, 0xC8) = 0xFFFFFFFF;
    At<u64>(loc8, 0xD0) = 0x0;
    At<u64>(loc8, 0xD8) = 0x0;
    At<u64>(loc8, 0xE0) = 0x0;
    At<u64>(loc8, 0xE8) = 0x0;
    At<u64>(loc8, 0xF0) = 0x0;
    At<u64>(loc8, 0xF8) = 0x0;
    At<u64>(loc8, 0x100) = 0x0;
    At<u64>(loc8, 0x108) = 0x0;
    u64 m68;
    if ((u8*)v13 != (u8*)v14) {
        u64 v15 = At<u64>((void*)v13, 0x0);
        u64 v16 = At<u64>((void*)v13, 0x8);
        u64 v17 = At<u64>((void*)v13, 0x20);
        At<u64>(loc8, 0x1D0) = v15;
        At<u64>(loc8, 0x1D8) = v16;
        u64 v18 = At<u64>((void*)v13, 0x10);
        u64 v19 = At<u64>((void*)v13, 0x18);
        At<u64>(loc8, 0x1E0) = v18;
        __atomic_add_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u32 v20 = (u32)At<u8>((void*)v13, 0x28);
        u64 v21 = At<u64>(loc8, 0x1D0);
        u64 v22 = At<u64>(loc8, 0x1D8);
        At<u64>(loc8, 0xD0) = v21;
        At<u64>(loc8, 0xD8) = v22;
        u64 v23 = At<u64>(loc8, 0x1E0);
        u32 v24 = At<u32>(loc8, 0x60);
        At<u64>(loc8, 0xE0) = v23;
        u32 v25 = (u32)At<u8>(loc8, 0x100);
        u64 m39;
        if (v25 != 0) {
            u64 v26 = At<u64>(loc8, 0xE8);
            u64 m27;
            if (v26 == v19) {
                m27 = v17;
            } else {
                u64 v27 = At<u64>(loc8, 0xF0);
                u32 m13;
                u32 t7 = __atomic_sub_fetch((u32*)((u8*)v27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m13 = t7;
                if ((s32)m13 <= (s32)0x0u) {
                    u64 v28 = At<u64>(loc8, 0xF0);
                    u64 v29 = At<u64>((void*)v28, 0x0);
                    u64 v30 = At<u64>((void*)v29, 0x8);
                    ((void (*)(u64))v30)(v28);
                }
                At<u64>(loc8, 0xE8) = v19;
                At<u64>(loc8, 0xF0) = v17;
                __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                m27 = (u64)(u64)G_7101825338;
            }
            At<u8>(loc8, 0xF8) = (u8)v20;
            m39 = m27;
        } else {
            At<u64>(loc8, 0xE8) = v19;
            At<u64>(loc8, 0xF0) = v17;
            __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
            At<u8>(loc8, 0xF8) = (u8)v20;
            At<u8>(loc8, 0x100) = 0x1;
            u64 v31 = G_7101822E08;
            m39 = v31;
        }
        u32 v32 = (u32)At<u8>(loc8, 0x10C);
        if (!(v32 != 0)) {
            At<u8>(loc8, 0x10C) = 0x1;
        }
        At<u32>(loc8, 0x108) = v24;
        u32 m47;
        u32 t19 = __atomic_sub_fetch((u32*)((u8*)m39 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m47 = t19;
        u64 m52;
        if ((s32)m47 <= (s32)0x0u) {
            u64 v33 = At<u64>((void*)m39, 0x0);
            u64 v34 = At<u64>((void*)v33, 0x8);
            u64 r4 = ((u64 (*)(u64))v34)(m39);
            m52 = r4;
        } else {
            m52 = m39;
        }
        u64 v35 = At<u64>(loc8, 0x0);
        u64 v36 = At<u64>(loc8, 0x8);
        u64 m62;
        if (v35 == v36) {
            m62 = 0x0;
        } else {
            u64 m57;
            u64 l0 = m52;
            for (;;) {
                u32 v37 = At<u32>(loc8, 0x108);
                u64 r5 = Fn_ResolveParamObject062890((u64)v37, a1);
                if (r5 == 0) {
                    u64 r6 = Fn_7100230F70((loc8 + 0x0));
                    u64 v38 = At<u64>(loc8, 0x0);
                    u64 v39 = At<u64>(loc8, 0x8);
                    if (v38 != v39) {
                        l0 = r6;
                        continue;
                    } else {
                        m57 = 0x0;
                        break;
                    }
                } else {
                    u32 v40 = At<u32>(a2, 0x0);
                    if (v40 == 0x1344B4AAu) {
                        m57 = r5;
                        break;
                    } else {
                        u64 v41 = At<u64>(loc8, 0xE8);
                        u32 v42 = At<u32>((void*)v41, 0x8);
                        if (v40 == v42) {
                            m57 = r5;
                            break;
                        } else {
                            u64 r7 = Fn_7100230F70((loc8 + 0x0));
                            u64 v43 = At<u64>(loc8, 0x0);
                            u64 v44 = At<u64>(loc8, 0x8);
                            if (v43 != v44) {
                                l0 = r7;
                                continue;
                            } else {
                                m57 = 0x0;
                                break;
                            }
                        }
                    }
                }
            }
            m62 = m57;
        }
        m68 = m62;
    } else {
        m68 = 0x0;
    }
    u32 v45 = (u32)At<u8>(loc8, 0x100);
    if (!(v45 == 0)) {
        u64 v46 = At<u64>(loc8, 0xF0);
        u32 m73;
        u32 t23 = __atomic_sub_fetch((u32*)((u8*)v46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m73 = t23;
        if ((s32)m73 <= (s32)0x0u) {
            u64 v47 = At<u64>(loc8, 0xF0);
            u64 v48 = At<u64>((void*)v47, 0x0);
            u64 v49 = At<u64>((void*)v48, 0x8);
            ((void (*)(u64))v49)(v47);
        }
    }
    return m68;
}
