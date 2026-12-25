// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_7101822E08 __asm__("g_7101822E08");
Pair2 Fn_GetSlot900490(u64, u32) __asm__("_Z13GetSlot900490P11Outer900490j");
Pair2 Fn_Owner8CBF80_FindEntry(u64, u64) __asm__("_ZN11Owner8CBF809FindEntryEP13Context8CBF80");

struct ObjB39660 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u32 Fn_7100B39660(ObjB39660* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100B39660");

// 0x7100B39660
u32 Fn_7100B39660(ObjB39660* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x60];
    u64 v0 = self->mUnk20;
    u64 v1 = G_7101822E08;
    u64 v2 = At<u64>((void*)v0, 0x90);
    u64 m77;
    f32 l0 = f0;
    f32 l1 = f1;
    f32 l2 = f2;
    f32 l3 = f3;
    f32 l4 = f4;
    f32 l5 = f5;
    f32 l6 = f6;
    f32 l7 = f7;
    u64 l8 = (u64)(u64)self;
    u64 l9 = a1;
    u64 l10 = a2;
    u64 l11 = v2;
    u64 l12 = a3;
    u64 l13 = a4;
    u64 l14 = a5;
    u64 l15 = a6;
    u64 l16 = a7;
    for (;;) {  // warm
        if (l11 == 0) {  // warm 10
            m77 = 0xFFFFFFFF;  // warm 10
            break;  // warm 10
        } else {
            u64 v3 = At<u64>((void*)l11, 0x4038);  // warm 10
            u64 v4 = At<u64>((void*)l11, 0x4030);  // warm 10
            for (;;) {  // warm 10
                u32 t0 = __atomic_load_n((u32*)((u8*)v3 + 0x8), __ATOMIC_ACQUIRE);  // warm 10
                u32 t1 = (u32)(t0 + 0x1u);  // warm 10
                u32 t2 = t0;  // warm 10
                u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v3 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // warm 10
                if (t3 != 0) {  // warm 10
                    continue;  // warm 10
                } else {
                    break;  // warm 10
                }
            }
            for (;;) {  // warm 10
                u32 t4 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);  // warm 10
                u32 t5 = (u32)(t4 + 0x1u);  // warm 10
                u32 t6 = t4;  // warm 10
                u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // warm 10
                if (t7 != 0) {  // warm 10
                    continue;  // warm 10
                } else {
                    break;  // warm 10
                }
            }
            u32 m5;  // warm 10
            for (;;) {  // warm 10
                u32 t8 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);  // warm 10
                u32 t9 = (u32)(t8 - 0x1u);  // warm 10
                u32 t10 = t8;  // warm 10
                u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // warm 10
                if (t11 != 0) {  // warm 10
                    continue;  // warm 10
                } else {
                    m5 = t9;  // warm 10
                    break;  // warm 10
                }
            }
            u64 m14;  // warm 10
            if ((s32)m5 <= (s32)0x0u) {  // warm 10
                u64 v5 = At<u64>((void*)v1, 0x0);  // warm 10
                At<u64>(frame, 0x18) = v4;  // warm 10
                u64 v6 = At<u64>((void*)v5, 0x8);  // warm 10
                ((void (*)(u64))v6)(v1);  // warm 10
                u64 v7 = At<u64>(frame, 0x18);  // warm 10
                m14 = v7;  // warm 10
            } else {
                m14 = v4;  // warm 10
            }
            Pair2 p1 = Fn_GetSlot900490(m14, 0xA);  // warm 10
            u64 r1 = p1.x;  // warm 10
            u64 y1 = p1.y;  // warm 10
            u32 m51;  // warm 10
            u64 m47;  // warm 10
            u64 m48;  // warm 10
            u64 m49;  // warm 10
            u64 m50;  // warm 10
            if (r1 == 0) {  // warm 10
                Pair2 p2 = Fn_Owner8CBF80_FindEntry(l11, a1);  // warm 10
                u64 r2 = p2.x;  // warm 10
                u64 y2 = p2.y;  // warm 10
                m51 = 0x1;  // warm 10
                m47 = r2;  // warm 10
                m48 = y2;  // warm 10
                m49 = r2;  // warm 10
                m50 = 0x0;  // warm 10
            } else {
                u64 v8 = At<u64>((void*)r1, 0x10);  // warm 10
                u32 m42;  // warm 10
                u64 m38;  // warm 10
                u64 m39;  // warm 10
                u64 m40;  // warm 10
                u64 m41;  // warm 10
                if (v8 != 0) {  // warm 10
                    u32 m33;  // warm 10
                    u64 m29;  // warm 10
                    u64 m30;  // warm 10
                    u64 m31;  // warm 10
                    u32 m32;  // warm 10
                    u64 l17 = v8;  // warm 10
                    for (;;) {  // warm 10
                        u32 v9 = At<u32>((void*)l17, 0x18);  // warm 10
                        if ((u32)(v9 + 0x1u) != 0) {  // warm 10
                            m33 = 0x0;  // warm 10
                            m29 = r1;  // warm 10
                            m30 = y1;  // warm 10
                            m31 = l11;  // warm 10
                            m32 = v9;  // warm 10
                            break;  // warm 10
                        } else {
                            u64 v10 = At<u64>((void*)l17, 0x2A0);  // warm 10
                            if (v10 == 0) {  // warm 10
                                Pair2 p3 = Fn_Owner8CBF80_FindEntry(l11, a1);  // warm 10
                                u64 r3 = p3.x;  // warm 10
                                u64 y3 = p3.y;  // warm 10
                                m33 = 0x1;  // warm 10
                                m29 = r3;  // warm 10
                                m30 = y3;  // warm 10
                                m31 = r3;  // warm 10
                                m32 = 0xFFFFFFFF;  // warm 10
                                break;  // warm 10
                            } else {
                                l17 = v10;  // warm 10
                                continue;  // warm 10
                            }
                        }
                    }
                    m42 = m33;  // warm 10
                    m38 = m29;  // warm 10
                    m39 = m30;  // warm 10
                    m40 = m31;  // warm 10
                    m41 = (u64)m32;  // warm 10
                } else {
                    Pair2 p4 = Fn_Owner8CBF80_FindEntry(l11, a1);  // warm 10
                    u64 r4 = p4.x;  // warm 10
                    u64 y4 = p4.y;  // warm 10
                    m42 = 0x1;  // warm 10
                    m38 = r4;  // warm 10
                    m39 = y4;  // warm 10
                    m40 = r4;  // warm 10
                    m41 = 0x0;  // warm 10
                }
                m51 = m42;  // warm 10
                m47 = m38;  // warm 10
                m48 = m39;  // warm 10
                m49 = m40;  // warm 10
                m50 = m41;  // warm 10
            }
            u32 m53;  // warm 10
            for (;;) {  // warm 10
                u32 t12 = __atomic_load_n((u32*)((u8*)v3 + 0x8), __ATOMIC_ACQUIRE);  // warm 10
                u32 t13 = (u32)(t12 - 0x1u);  // warm 10
                u32 t14 = t12;  // warm 10
                u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v3 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // warm 10
                if (t15 != 0) {  // warm 10
                    continue;  // warm 10
                } else {
                    m53 = t13;  // warm 10
                    break;  // warm 10
                }
            }
            u32 m62;  // warm 10
            u64 m58;  // warm 10
            u64 m59;  // warm 10
            if ((s32)m53 <= (s32)0x0u) {  // warm 10
                u64 v11 = At<u64>((void*)v3, 0x0);  // warm 10
                u64 v12 = At<u64>((void*)v11, 0x8);  // warm 10
                Pair2 p5 = ((Pair2 (*)(u64))v12)(v3);  // warm 10
                u64 r5 = p5.x;  // warm 10
                u64 y5 = p5.y;  // warm 10
                m62 = m51;  // warm 10
                m58 = r5;  // warm 10
                m59 = y5;  // warm 10
            } else {
                m62 = m51;  // warm 10
                m58 = m47;  // warm 10
                m59 = m48;  // warm 10
            }
            if (((m62 >> 0) & 1) != 0) {  // warm 10
                u64 nl8 = m58;  // warm 10
                u64 nl9 = m59;  // warm 10
                u64 nl11 = m49;  // warm 10
                l8 = nl8;  // warm 10
                l9 = nl9;  // warm 10
                l11 = nl11;  // warm 10
                continue;  // warm 10
            } else {
                m77 = m50;  // warm 10
                break;  // warm 10
            }
        }
    }
    return (u32)m77;
}
