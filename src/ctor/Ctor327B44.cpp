// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101833118[] __asm__("g_7101833118");
u64 Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");
u64 Fn_7100327CD4(void*, void*, u64) __asm__("Fn_7100327CD4");
void Fn_FinishAudioSlot(u64) __asm__("_Z15FinishAudioSlotPKj");
u64 Fn_Init327F9C(u64, void*) __asm__("_Z10Init327F9CP9Obj327F9CPh");

struct Obj327B44 {
    u8 mPad0[0x80];
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
};

void Init327B44(Obj327B44* self, u8* a1, u64 a2, f32 f0);

// 0x7100327B44
void Init327B44(Obj327B44* self, u8* a1, u64 a2, f32 f0) {
    u32 v0 = self->mUnk88;
    u64 m46;
    if ((s32)v0 >= (s32)0x1u) {
        u64 m40;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = 0x0;
        for (;;) {
            u64 v1 = self->mUnk80;
            u64 t0 = (u64)&((u64*)(v1))[(u64)(s32)(u32)l2];
            u64 v2 = At<u64>((void*)t0, 0x0);
            u64 v3 = At<u64>((void*)v2, 0x0);
            u64 m38;
            u64 m39;
            u64 m35;
            if (v3 == 0) {
                u64 r0 = Fn_Init327F9C(v2, a1);
                u32 v4 = self->mUnk88;
                m38 = l2;
                m39 = (u64)v4;
                m35 = r0;
            } else {
                u32 v5 = (u32)At<u8>((void*)v3, 0x4);
                u64 m33;
                u64 m34;
                u64 m30;
                if (v5 == 0) {
                    u64 r1 = Fn_Init327F9C(v2, a1);
                    u32 v6 = self->mUnk88;
                    m33 = l2;
                    m34 = (u64)v6;
                    m30 = r1;
                } else {
                    u32 v7 = At<u32>((void*)v3, 0x0);
                    u64 m28;
                    u64 m29;
                    u64 m25;
                    if ((u32)(v7 + 0x1u) == 0) {
                        Fn_FinishAudioSlot(v3);
                        At<u32>((void*)v3, 0x0) = 0xFFFFFFFF;
                        u64 v8 = At<u64>((void*)v2, 0x10);
                        if (v8 != 0) {
                            At<u64>((void*)v2, 0x10) = 0x0;
                            u64 v9 = At<u64>((void*)v8, 0x0);
                            u64 v10 = At<u64>((void*)v9, 0x8);
                            ((void (*)(u64))v10)(v8);
                        }
                        u64 v11 = At<u64>((void*)v2, 0x8);
                        u64 t1 = (u64)(s32)(u32)l2;
                        u32 m3;
                        for (;;) {
                            u32 t2 = __atomic_load_n((u32*)((u8*)v11 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t3 = (u32)(t2 - 0x1u);
                            u32 t4 = t2;
                            u32 t5 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v11 + 0x8), &t4, t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t5 != 0) {
                                continue;
                            } else {
                                m3 = t3;
                                break;
                            }
                        }
                        if (!((s32)m3 > (s32)0x0u)) {
                            u64 v12 = At<u64>((void*)v2, 0x8);
                            u64 v13 = At<u64>((void*)v12, 0x0);
                            u64 v14 = At<u64>((void*)v13, 0x8);
                            ((void (*)(u64))v14)(v12);
                        }
                        u64 r5 = Fn_71000FBF14(v2);
                        u32 v15 = self->mUnk88;
                        u32 t6 = (u32)(v15 - 0x1u);
                        self->mUnk88 = t6;
                        u64 m9;
                        if ((s32)t6 > (s32)(u32)l2) {
                            u64 m6;
                            u64 l3 = t1;
                            for (;;) {
                                u64 v16 = self->mUnk80;
                                u64 t7 = (u64)&((u64*)(v16))[l3];
                                u64 v17 = At<u64>((void*)t7, 0x8);
                                At<u64>((void*)t7, 0x0) = v17;
                                u64 v18 = (u64)(s32)self->mUnk88;
                                if ((s64)(u64)(u64)((u8*)l3 + 0x1) >= (s64)v18) {
                                    m6 = v18;
                                    break;
                                } else {
                                    l3 = (u64)(u64)(u8*)l3 + 0x1;
                                    continue;
                                }
                            }
                            m9 = m6;
                        } else {
                            m9 = (u64)t6;
                        }
                        u32 t8 = (u32)((u32)l2 - 0x1u);
                        m28 = (u64)t8;
                        m29 = m9;
                        m25 = r5;
                    } else {
                        u64 t9 = (u64)((u64)v7 & 0x7Full);
                        u64 t10 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t9 * (u64)(u64)(u32)0x3B8u);
                        u32 v19 = At<u32>((void*)t10, 0x8);
                        u64 m23;
                        u64 m24;
                        u64 m20;
                        if (v19 != v7) {
                            Fn_FinishAudioSlot(v3);
                            At<u32>((void*)v3, 0x0) = 0xFFFFFFFF;
                            u64 v20 = At<u64>((void*)v2, 0x10);
                            if (v20 != 0) {
                                At<u64>((void*)v2, 0x10) = 0x0;
                                u64 v21 = At<u64>((void*)v20, 0x0);
                                u64 v22 = At<u64>((void*)v21, 0x8);
                                ((void (*)(u64))v22)(v20);
                            }
                            u64 v23 = At<u64>((void*)v2, 0x8);
                            u64 t11 = (u64)(s32)(u32)l2;
                            u32 m13;
                            for (;;) {
                                u32 t12 = __atomic_load_n((u32*)((u8*)v23 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t13 = (u32)(t12 - 0x1u);
                                u32 t14 = t12;
                                u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v23 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t15 != 0) {
                                    continue;
                                } else {
                                    m13 = t13;
                                    break;
                                }
                            }
                            if (!((s32)m13 > (s32)0x0u)) {
                                u64 v24 = At<u64>((void*)v2, 0x8);
                                u64 v25 = At<u64>((void*)v24, 0x0);
                                u64 v26 = At<u64>((void*)v25, 0x8);
                                ((void (*)(u64))v26)(v24);
                            }
                            u64 r9 = Fn_71000FBF14(v2);
                            u32 v27 = self->mUnk88;
                            u32 t16 = (u32)(v27 - 0x1u);
                            self->mUnk88 = t16;
                            u64 m19;
                            if ((s32)t16 > (s32)(u32)l2) {
                                u64 m16;
                                u64 l4 = t11;
                                for (;;) {
                                    u64 v28 = self->mUnk80;
                                    u64 t17 = (u64)&((u64*)(v28))[l4];
                                    u64 v29 = At<u64>((void*)t17, 0x8);
                                    At<u64>((void*)t17, 0x0) = v29;
                                    u64 v30 = (u64)(s32)self->mUnk88;
                                    if ((s64)(u64)(u64)((u8*)l4 + 0x1) >= (s64)v30) {
                                        m16 = v30;
                                        break;
                                    } else {
                                        l4 = (u64)(u64)(u8*)l4 + 0x1;
                                        continue;
                                    }
                                }
                                m19 = m16;
                            } else {
                                m19 = (u64)t16;
                            }
                            u32 t18 = (u32)((u32)l2 - 0x1u);
                            m23 = (u64)t18;
                            m24 = m19;
                            m20 = r9;
                        } else {
                            u64 r10 = Fn_Init327F9C(v2, a1);
                            u32 v31 = self->mUnk88;
                            m23 = l2;
                            m24 = (u64)v31;
                            m20 = r10;
                        }
                        m28 = m23;
                        m29 = m24;
                        m25 = m20;
                    }
                    m33 = m28;
                    m34 = m29;
                    m30 = m25;
                }
                m38 = m33;
                m39 = m34;
                m35 = m30;
            }
            u32 t19 = (u32)((u32)m38 + 0x1u);
            if ((s32)t19 >= (s32)(u32)m39) {
                m40 = m35;
                break;
            } else {
                u64 nl1 = m35;
                u64 nl2 = (u64)t19;
                l1 = nl1;
                l2 = nl2;
                continue;
            }
        }
        m46 = m40;
    } else {
        m46 = (u64)(u64)self;
    }
    u32 v32 = (u32)At<u8>(a1, 0x60);
    if (v32 == 0) {
        return;
    } else {
        Fn_7100327CD4(self, a1, (u64)(u32)a2);
        return;
    }
}
