// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C416C[] __asm__("g_71013C416C");
extern u8 G_7101875218[] __asm__("g_7101875218");
u64 Fn_7100715894() __asm__("Fn_7100715894");
u64 Fn_Init7150C4(void*, u32) __asm__("_Z10Init7150C4P9Obj7150C4j");

struct Obj714F08 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mPad30[0xC8];
    u64 mUnkF8;  // 0xF8
};

u32 Fn_7100714F08(Obj714F08* self, u32 a1, f32 f0) __asm__("Fn_7100714F08");

// 0x7100714F08
u32 Fn_7100714F08(Obj714F08* self, u32 a1, f32 f0) {
    u64 v0 = self->mUnkF8;
    if (v0 == 0) {
        return 0x0;  // cold
    } else {
        u64 v1 = At<u64>((void*)v0, 0x8);
        u32 v2 = (u32)At<u8>((void*)v1, 0x39);
        u32 m30;
        if (v2 == 0) {
            m30 = 0x0;
        } else {
            u64 v3 = At<u64>((void*)v1, 0x68);
            u32 m26;
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = 0x0;
            for (;;) {  // warm 10
                u64 t0 = (u64)&((u64*)(v3 + 0x4))[l2];  // warm 10
                u64 v4 = At<u64>((void*)t0, 0x0);  // warm 10
                u64 v5 = At<u64>((void*)v4, 0x0);  // warm 10
                u64 m0;  // warm 10
                if (v5 == 0) {  // warm 10
                    u64 r0 = Fn_7100715894();  // cold
                    m0 = r0;  // cold
                } else {
                    u64 v6 = At<u64>((void*)v5, 0x0);  // warm 10
                    m0 = v6;  // warm 10
                }
                u32 v7 = (u32)At<u8>((void*)m0, 0x0);  // warm 10
                u32 m4;  // warm 10
                if (v7 == 0) {  // warm 10
                    m4 = 0xFFFFFFFF;  // warm 10
                } else {
                    u32 m1;  // warm
                    u64 l3 = 0xFFFFFFFF;  // warm
                    u64 l4 = (u64)((u64)m0 + 0x1);  // warm
                    u64 l5 = (u64)v7;  // warm
                    for (;;) {  // warm
                        u32 t1 = (u32)((u32)l3 & 0xFFu);  // warm 10
                        u32 t2 = (u32)((u32)l5 ^ t1);  // warm 10
                        u64 t3 = (u64)&((f32*)(G_71013C416C))[(u64)(u32)t2];  // warm 10
                        u32 v8 = At<u32>((void*)t3, 0x0);  // warm 10
                        u32 t4 = (u32)(v8 ^ ((u32)l3 >> 8));  // warm 10
                        u32 v9 = (u32)At<u8>((void*)l4, 0x0);  // warm 10
                        if (v9 != 0) {  // warm 10
                            u64 nl3 = (u64)t4;  // warm 10
                            u64 nl4 = (u64)((u64)l4 + 0x1);  // warm 10
                            u64 nl5 = (u64)v9;  // warm 10
                            l3 = nl3;  // warm 10
                            l4 = nl4;  // warm 10
                            l5 = nl5;  // warm 10
                            continue;  // warm 10
                        } else {
                            m1 = t4;  // warm 10
                            break;  // warm 10
                        }
                    }
                    m4 = m1;  // warm 10
                }
                if (m4 == (u32)a1) {  // warm 10
                    if ((((u32)l2 >> 31) & 1) != 0) {  // warm 10
                        m26 = 0x0;  // warm 10
                        break;  // warm 10
                    } else {
                        u64 r1 = Fn_Init7150C4(self, (u64)(u32)l2);  // warm 10
                        if ((((u32)r1 >> 0) & 1) == 0) {  // warm 10
                            m26 = 0x0;  // warm 10
                            break;  // warm 10
                        } else {
                            u64 v10 = self->mUnkF8;  // warm 10
                            u32 v11 = (u32)At<u16>((void*)v10, 0x1A);  // warm 10
                            u64 m8;  // warm 10
                            if ((u64)v11 == 0) {  // warm 10
                                m8 = (u64)(u64)G_7101875218;  // warm 10
                            } else {
                                u64 t5 = (u64)(v10 + (u64)v11);  // warm 10
                                u32 v12 = (u32)(s8)At<u8>((void*)t5, 0x1);  // warm 10
                                u64 m6;  // warm 10
                                if (((v12 >> 31) & 1) != 0) {  // warm 10
                                    m6 = (u64)(u64)G_7101875218;  // warm 10
                                } else {
                                    u32 v13 = (u32)At<u16>((void*)t5, 0x4);  // warm 10
                                    u64 t6 = (u64)((u64)v12 & 0xFFull);  // warm 10
                                    u64 t7 = (u64)(t5 + (u64)v13);  // warm 10
                                    u64 t8 = (u64)&((Stride<16>*)(t7))[t6];  // warm 10
                                    m6 = t8;  // warm 10
                                }
                                m8 = m6;  // warm 10
                            }
                            u64 v14 = At<u64>((void*)m8, 0x0);  // warm 10
                            u64 v15 = At<u64>((void*)m8, 0x8);  // warm 10
                            __atomic_add_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
                            u64 v16 = self->mUnk20;  // warm 10
                            if (!(v16 == v14)) {  // warm 10
                                u64 v17 = self->mUnk28;  // warm 10
                                u32 m13;  // warm 10
                                u32 t14 = __atomic_sub_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
                                m13 = t14;  // warm 10
                                if ((s32)m13 <= (s32)0x0u) {  // warm 10
                                    u64 v18 = self->mUnk28;  // cold
                                    u64 v19 = At<u64>((void*)v18, 0x0);  // cold
                                    u64 v20 = At<u64>((void*)v19, 0x8);  // cold
                                    ((void (*)(u64))v20)(v18);  // cold
                                }
                                self->mUnk20 = v14;  // warm 10
                                self->mUnk28 = v15;  // warm 10
                                __atomic_add_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
                            }
                            u32 m22;  // warm 10
                            u32 t22 = __atomic_sub_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
                            m22 = t22;  // warm 10
                            if ((s32)m22 <= (s32)0x0u) {  // warm 10
                                u64 v21 = At<u64>((void*)v15, 0x0);  // warm 10
                                u64 v22 = At<u64>((void*)v21, 0x8);  // warm 10
                                ((void (*)(u64))v22)(v15);  // warm 10
                            }
                            m26 = 0x1;  // warm 10
                            break;  // warm 10
                        }
                    }
                } else {
                    u32 v23 = (u32)At<u8>((void*)v1, 0x39);  // warm 10
                    if ((u64)((u64)l2 + 0x1) < (u64)v23) {  // warm 10
                        u64 nl1 = m0;  // warm 10
                        u64 nl2 = (u64)((u64)l2 + 0x1);  // warm 10
                        l1 = nl1;  // warm 10
                        l2 = nl2;  // warm 10
                        continue;  // warm 10
                    } else {
                        m26 = 0x0;  // warm 10
                        break;  // warm 10
                    }
                }
            }
            m30 = m26;
        }
        return m30;
    }
}
