// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100E78058[] __asm__("g_7100E78058");
extern u8 G_7101874DD8[] __asm__("g_7101874DD8") __attribute__((aligned(8)));
u64 Fn_7100019F00(u64) __asm__("Fn_7100019F00");
void Fn_71001C58A4(u64, void*, void*, void*) __asm__("Fn_71001C58A4") NOCAPTURE;
void Fn_AssetRef_aSEOS_(u64, u64) __asm__("_ZN8AssetRefaSEOS_");
u64 Fn_TrackedTaskJob_C1EOS_(u64, u64) __asm__("_ZN14TrackedTaskJobC1EOS_");
u64 Fn_TrackedTaskJob_aSEOS_(u64, u64) __asm__("_ZN14TrackedTaskJobaSEOS_");
void Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
u64 Fn_nn_os_6(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj1C557C {
    u32 mUnk00;  // 0x00
};

u64 Init1C557C(Obj1C557C* self, u8* a1, u64 a2);

// 0x71001C557C
u64 Init1C557C(Obj1C557C* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x20];
    Fn_nn_os((u8*)self + 0xD08);
    u64 v0 = (u64)(s32)self->mUnk00;
    if (!((u32)v0 == 0)) {
        u64 v1 = At<u64>(a1, 0x0);
        u64 t0 = (u64)((u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x68u);
        u64 l0 = 0x0;
        for (;;) {
            u64 t1 = (u64)((u64)(u64)self + l0);
            u64 v2 = At<u64>((void*)t1, 0x14);
            if ((u8*)v1 == (u8*)v2) {
                u64 v3 = At<u64>((void*)t1, 0x1C);
                u64 v4 = At<u64>(a1, 0x8);
                if ((u8*)v4 != (u8*)v3) {
                    if (t0 != (u64)((u64)l0 + 0x68)) {
                        l0 = (u64)((u64)l0 + 0x68);
                        continue;
                    } else {
                        break;
                    }
                } else {
                    u32 v5 = (u32)At<u8>((void*)t1, 0x60);
                    u64 t2 = (u64)(t1 + 0x38ull);
                    u64 m0;
                    if (v5 == 0) {
                        u64 r1 = Fn_TrackedTaskJob_C1EOS_(t2, a2);  // cold
                        At<u8>((void*)t1, 0x60) = 0x1;  // cold
                        m0 = r1;  // cold
                    } else {
                        u64 r2 = Fn_TrackedTaskJob_aSEOS_(t2, a2);
                        m0 = r2;
                    }
                    u32 v6 = At<u32>((void*)t2, 0x0);
                    if (!(v6 == 0)) {
                        u64 v7 = At<u64>((void*)t1, 0x40);
                        u64 t3 = (u64)(s32)v6;
                        u64 t4 = (u64)(v7 + (t3 << 4));
                        u64 l1 = m0;
                        u64 l2 = t3;
                        u64 l3 = t4;
                        u64 l4 = v7;
                        u64 l5 = v7;
                        u64 l6 = (u64)v6;
                        for (;;) {
                            u64 v8 = At<u64>((void*)l4, 0x0);
                            u64 m26;
                            u64 m27;
                            u64 m25;
                            u64 m24;
                            if (v8 == 0) {
                                m26 = l5;
                                m27 = l6;
                                m25 = (u64)((u64)l4 + 0x10);
                                m24 = l1;
                            } else {
                                u64 v9 = At<u64>((void*)v8, 0x1C);
                                u64 v10 = At<u64>(a1, 0x0);
                                u64 m22;
                                u64 m23;
                                u64 m21;
                                u64 m20;
                                if ((u8*)v10 == (u8*)v9) {
                                    u64 v11 = At<u64>((void*)v8, 0x24);
                                    u64 v12 = At<u64>(a1, 0x8);
                                    u64 m11;
                                    u64 m12;
                                    u64 m10;
                                    u64 m9;
                                    if ((u8*)v12 != (u8*)v11) {
                                        u64 m7;
                                        u64 m8;
                                        u64 m6;
                                        u64 m5;
                                        if ((u8*)l3 == (u8*)l4) {
                                            m7 = l5;  // cold
                                            m8 = l6;  // cold
                                            m6 = l3;  // cold
                                            m5 = l1;  // cold
                                        } else {
                                            u64 m4;
                                            u64 m3;
                                            if ((u8*)l3 == (u8*)((u64)l4 + 0x10)) {
                                                m4 = l5;
                                                m3 = l2;
                                            } else {
                                                u32 t5 = (u32)((u32)l6 - 0x1u);
                                                u64 t6 = (u64)(l5 + ((u64)(s32)t5 << 4));
                                                Fn_AssetRef_aSEOS_(l4, t6);
                                                u64 v13 = At<u64>((void*)t1, 0x40);
                                                u64 v14 = (u64)(s32)At<u32>((void*)t2, 0x0);
                                                m4 = v13;
                                                m3 = v14;
                                            }
                                            u64 t7 = (u64)(m4 + (m3 << 4));
                                            u64 t8 = (u64)(t7 - 0x10ull);
                                            u64 r4 = Fn_7100019F00(t8);
                                            u32 v15 = At<u32>((void*)t2, 0x0);
                                            u32 t9 = (u32)(v15 - 0x1u);
                                            u64 v16 = At<u64>((void*)t1, 0x40);
                                            At<u32>((void*)t2, 0x0) = t9;
                                            m7 = v16;
                                            m8 = (u64)t9;
                                            m6 = l4;
                                            m5 = r4;
                                        }
                                        m11 = m7;
                                        m12 = m8;
                                        m10 = m6;
                                        m9 = m5;
                                    } else {
                                        m11 = l5;
                                        m12 = l6;
                                        m10 = (u64)((u64)l4 + 0x10);
                                        m9 = l1;
                                    }
                                    m22 = m11;
                                    m23 = m12;
                                    m21 = m10;
                                    m20 = m9;
                                } else {
                                    u64 m18;
                                    u64 m19;
                                    u64 m17;
                                    u64 m16;
                                    if ((u8*)l3 == (u8*)l4) {
                                        m18 = l5;  // cold
                                        m19 = l6;  // cold
                                        m17 = l3;  // cold
                                        m16 = l1;  // cold
                                    } else {
                                        u64 m15;
                                        u64 m14;
                                        if ((u8*)l3 == (u8*)((u64)l4 + 0x10)) {
                                            m15 = l5;
                                            m14 = l2;
                                        } else {
                                            u32 t10 = (u32)((u32)l6 - 0x1u);
                                            u64 t11 = (u64)(l5 + ((u64)(s32)t10 << 4));
                                            Fn_AssetRef_aSEOS_(l4, t11);
                                            u64 v17 = At<u64>((void*)t1, 0x40);
                                            u64 v18 = (u64)(s32)At<u32>((void*)t2, 0x0);
                                            m15 = v17;
                                            m14 = v18;
                                        }
                                        u64 t12 = (u64)(m15 + (m14 << 4));
                                        u64 t13 = (u64)(t12 - 0x10ull);
                                        u64 r6 = Fn_7100019F00(t13);
                                        u32 v19 = At<u32>((void*)t2, 0x0);
                                        u32 t14 = (u32)(v19 - 0x1u);
                                        u64 v20 = At<u64>((void*)t1, 0x40);
                                        At<u32>((void*)t2, 0x0) = t14;
                                        m18 = v20;
                                        m19 = (u64)t14;
                                        m17 = l4;
                                        m16 = r6;
                                    }
                                    m22 = m18;
                                    m23 = m19;
                                    m21 = m17;
                                    m20 = m16;
                                }
                                m26 = m22;
                                m27 = m23;
                                m25 = m21;
                                m24 = m20;
                            }
                            u64 t15 = (u64)(m26 + ((u64)(s32)(u32)m27 << 4));
                            u64 t16 = (u64)(s32)(u32)m27;
                            if ((u8*)t15 != (u8*)m25) {
                                u64 nl1 = m24;
                                u64 nl2 = t16;
                                u64 nl3 = t15;
                                u64 nl4 = m25;
                                u64 nl5 = m26;
                                u64 nl6 = m27;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v21 = At<u64>((void*)t1, 0x8);
                    u64 v22 = At<u64>((void*)v21, 0x448);
                    if (!((u64)(v22 + 0x1ull) != 0)) {
                        u64 v23 = At<u64>(G_7101874DD8, 0);
                        At<void*>(frame, 0x0) = (u8*)v21 + 0x2D8;
                        At<void*>(frame, 0x8) = G_7100E78058;
                        At<u64>(frame, 0x10) = 0x0;
                        At<u64>(frame, 0x18) = 0x0;
                        u64 v24 = At<u64>((void*)v23, 0x68);
                        Fn_71001C58A4(v24, (u8*)v21 + 0x448, (u8*)v21 + 0x318, (frame + 0x0));
                    }
                    u32 v25 = (u32)At<u8>((void*)t1, 0x69);
                    u32 t17 = (u32)(v25 - 0x1u);
                    At<u8>((void*)t1, 0x69) = (u8)t17;
                    break;
                }
            } else {
                if (t0 != (u64)((u64)l0 + 0x68)) {
                    l0 = (u64)((u64)l0 + 0x68);
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    return Fn_nn_os_6((u8*)self + 0xD08);
}
