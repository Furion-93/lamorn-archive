// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013D1758[] __asm__("g_71013D1758");
extern u8 G_71017D3EA0[] __asm__("g_71017D3EA0");
extern u8 G_71017DE918[] __asm__("g_71017DE918");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_7100719340(u64, void*, void*) __asm__("Fn_7100719340");
u64 Fn_SendStateArgs(void*, u64, u64, void*) __asm__("_Z13SendStateArgsP16CEntityComponent7StateIdP12StateContextP14ConnectionArgs") NOCAPTURE;
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj7191A8 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

u64 Fn_71007191A8(Obj7191A8* self, u64 a1) __asm__("Fn_71007191A8");

// 0x71007191A8
u64 Fn_71007191A8(Obj7191A8* self, u64 a1) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk10;
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x30);
    u64 m31;
    u64 m29;
    if ((u32)v1 == 0) {
        m31 = v0;
        m29 = (u64)(u64)self;
    } else {
        u64 v2 = At<u64>((void*)v0, 0x38);
        u64 t0 = (u64)(v1 << 6);
        u64 m24;
        u64 m22;
        u64 l0 = t0;
        u64 l1 = v2;
        for (;;) {
            u32 v3 = At<u32>((void*)l1, 0x0);
            if (v3 == 0x94E6C262u) {
                u64 r0 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                At<u32>((void*)r0, 0x8) = 0x1;
                At<void*>((void*)r0, 0x0) = G_71017D3EA0;
                At<u64>((void*)r0, 0x18) = 0x3F8000003F800000;
                At<u64>((void*)r0, 0x20) = 0x3F8000003F800000;
                At<void*>((void*)r0, 0x10) = G_71017DE918;
                At<void*>(frame, 0x0) = (u8*)r0 + 0x10;
                At<u64>(frame, 0x8) = r0;
                for (;;) {
                    u32 t1 = __atomic_load_n((u32*)((G_7101825338 + 0x8)), __ATOMIC_ACQUIRE);
                    u32 t2 = (u32)(t1 + 0x1u);
                    u32 t3 = t1;
                    u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((G_7101825338 + 0x8)), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t4 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u32 m3;
                for (;;) {
                    u32 t5 = __atomic_load_n((u32*)((G_7101825338 + 0x8)), __ATOMIC_ACQUIRE);
                    u32 t6 = (u32)(t5 - 0x1u);
                    u32 t7 = t5;
                    u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((G_7101825338 + 0x8)), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t8 != 0) {
                        continue;
                    } else {
                        m3 = t6;
                        break;
                    }
                }
                if ((s32)m3 <= (s32)0x0u) {
                    u64 v4 = At<u64>(G_7101825338, 0);
                    u64 v5 = At<u64>((void*)v4, 0x8);
                    ((void (*)(void*))v5)(G_7101825338);
                }
                u64 r2 = Fn_SendStateArgs(self, 0x94E6C262, a1, (frame + 0x0));
                u64 v6 = At<u64>(frame, 0x8);
                u32 m11;
                for (;;) {
                    u32 t9 = __atomic_load_n((u32*)((u8*)v6 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t10 = (u32)(t9 - 0x1u);
                    u32 t11 = t9;
                    u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v6 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t12 != 0) {
                        continue;
                    } else {
                        m11 = t10;
                        break;
                    }
                }
                u64 m16;
                if ((s32)m11 <= (s32)0x0u) {
                    u64 v7 = At<u64>(frame, 0x8);
                    u64 v8 = At<u64>((void*)v7, 0x0);
                    u64 v9 = At<u64>((void*)v8, 0x8);
                    u64 r3 = ((u64 (*)(u64))v9)(v7);
                    m16 = r3;
                } else {
                    m16 = r2;
                }
                u64 v10 = self->mUnk10;
                m24 = v10;
                m22 = m16;
                break;
            } else {
                u64 t13 = (u64)(l0 - 0x40ull);
                if (l0 != 0x40ull) {
                    u64 nl0 = t13;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x40;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m24 = v0;
                    m22 = (u64)(u64)self;
                    break;
                }
            }
        }
        m31 = m24;
        m29 = m22;
    }
    u64 v11 = (u64)(s32)At<u32>((void*)m31, 0x50);
    u64 m42;
    if ((u32)v11 != 0) {
        u64 v12 = At<u64>((void*)m31, 0x58);
        u64 t14 = (u64)(v11 + (v11 << 1));
        u64 t15 = (u64)(t14 << 4);
        u64 m36;
        u64 l2 = v12;
        u64 l3 = t15;
        for (;;) {
            u32 v13 = At<u32>((void*)l2, 0x0);
            if (v13 == 0x1EDCBA75u) {
                u64 r4 = Fn_7100719340(a1, self, G_71013D1758);
                m36 = r4;
                break;
            } else {
                u64 t16 = (u64)(l3 - 0x30ull);
                if (l3 == 0x30ull) {
                    m36 = m29;
                    break;
                } else {
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x30;
                    u64 nl3 = t16;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                }
            }
        }
        m42 = m36;
    } else {
        m42 = m29;
    }
    return m42;
}
