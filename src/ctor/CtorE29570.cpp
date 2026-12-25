// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_InitE2A74C(void*, u64, void*) __asm__("_Z10InitE2A74CP9ObjE2A74Cmm");
void Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
u64 Fn_nn_os_2(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct ObjE29570 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
};

u64 Fn_7100E29570(ObjE29570* self, u8* a1) __asm__("Fn_7100E29570");

// 0x7100E29570
u64 Fn_7100E29570(ObjE29570* self, u8* a1) {
    Fn_nn_os((u8*)self + 0x38);
    u64 v0 = self->mUnk30;
    u64 v1 = (u64)(s32)self->mUnk28;
    if ((u32)v1 == 0) {
        u64 t0 = (u64)(v0 + (v1 << 4));
        if (!(v0 == t0)) {
            u64 t1 = (u64)(v0 - v0);
            u64 t2 = (u64)((s64)t1 >> 4);
            u64 m6;
            if (t0 == (u64)((u64)v0 + 0x10)) {
                m6 = t2;
            } else {
                u64 t3 = (u64)(v0 + (t2 << 4));
                u64 l0 = (u64)((u64)v0 + 0x10);
                u64 l1 = t3;
                u64 l2 = t2;
                for (;;) {
                    u64 v2 = At<u64>((void*)l0, 0x0);
                    u64 v3 = At<u64>((void*)l0, 0x8);
                    At<u64>((void*)l1, 0x0) = v2;
                    At<u64>((void*)l1, 0x8) = v3;
                    u64 v4 = self->mUnk30;
                    u64 v5 = (u64)(s32)self->mUnk28;
                    u64 t4 = (u64)(v4 + (v5 << 4));
                    if ((u64)((u64)l0 + 0x10) != t4) {
                        u64 nl0 = (u64)((u64)l0 + 0x10);
                        u64 nl1 = (u64)((u64)l1 + 0x10);
                        u64 nl2 = (u64)((u64)l2 + 0x1);
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        break;
                    }
                }
                m6 = (u64)((u64)l2 + 0x1);
            }
            u32 v6 = self->mUnk10;
            self->mUnk28 = (u32)m6;
            if (!(v6 == 0)) {
                u64 v7 = self->mUnk18;
                u64 l3 = v7;
                u64 l4 = (u64)v6;
                u64 l5 = v7;
                for (;;) {
                    u64 v8 = At<u64>((void*)l3, 0x18);
                    u64 v9 = At<u64>(a1, 0x0);
                    u64 m18;
                    u64 m19;
                    u64 m17;
                    if (v8 == v9) {
                        u64 v10 = At<u64>((void*)l3, 0x20);
                        u64 v11 = At<u64>(a1, 0x8);
                        u64 m15;
                        u64 m16;
                        u64 m14;
                        if (v10 != v11) {
                            m15 = l4;
                            m16 = l5;
                            m14 = (u64)((u64)l3 + 0x28);
                        } else {
                            u64 t5 = (u64)(l3 - l5);
                            u64 v12 = self->mUnk08;
                            u64 t6 = (u64)((s64)t5 >> 3);
                            u64 v13 = (u64)(s32)self->mUnk00;
                            u64 t7 = (u64)(t6 * 0xCCCCCCCCCCCCCCCDull);
                            u64 t8 = (u64)(v12 + (v13 << 2));
                            u64 t9 = (u64)(v12 + (t7 << 2));
                            u64 t10 = (u64)(t9 + 0x4ull);
                            u64 m12;
                            if (t8 == t10) {
                                m12 = t7;
                            } else {
                                u64 l6 = t7;
                                for (;;) {
                                    u64 t11 = (u64)((u64)((u64)v12 + 0x4) + (l6 << 2));
                                    u32 v14 = At<u32>((void*)t11, 0x0);
                                    At<u32>((void*)t11, -0x4) = v14;
                                    u64 t12 = (u64)(t11 + 0x4ull);
                                    u64 v15 = self->mUnk08;
                                    u64 v16 = (u64)(s32)self->mUnk00;
                                    u64 t13 = (u64)(v15 + (v16 << 2));
                                    if (t12 != t13) {
                                        l6 = (u64)((u64)l6 + 0x1);
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                m12 = (u64)((u64)l6 + 0x1);
                            }
                            self->mUnk00 = (u32)m12;
                            Fn_InitE2A74C((u8*)self + 0x10, l3, (u8*)l3 + 0x28);
                            u64 v17 = self->mUnk18;
                            u32 v18 = self->mUnk10;
                            m15 = (u64)v18;
                            m16 = v17;
                            m14 = l3;
                        }
                        m18 = m15;
                        m19 = m16;
                        m17 = m14;
                    } else {
                        m18 = l4;
                        m19 = l5;
                        m17 = (u64)((u64)l3 + 0x28);
                    }
                    u64 t14 = (u64)(m19 + (u64)(s64)(s32)(u32)m18 * (u64)(s64)(s32)0x28u);
                    if (m17 != t14) {
                        u64 nl3 = m17;
                        u64 nl4 = m18;
                        u64 nl5 = m19;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    } else {
        u64 v19 = At<u64>(a1, 0x0);
        u64 t15 = (u64)(v1 << 4);
        u64 l7 = v0;
        u64 l8 = t15;
        for (;;) {
            u64 v20 = At<u64>((void*)l7, 0x0);
            if (v19 == v20) {
                u64 v21 = At<u64>(a1, 0x8);
                u64 v22 = At<u64>((void*)l7, 0x8);
                if (v21 != v22) {
                    u64 t16 = (u64)(l8 - 0x10ull);
                    if (l8 != 0x10ull) {
                        u64 nl7 = (u64)((u64)l7 + 0x10);
                        u64 nl8 = t16;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        break;
                    }
                } else {
                    u64 t17 = (u64)(v0 + (v1 << 4));
                    if (l7 == t17) {
                        break;
                    } else {
                        u64 t18 = (u64)(l7 - v0);
                        u64 t19 = (u64)((s64)t18 >> 4);
                        u64 m37;
                        if (t17 == (u64)((u64)l7 + 0x10)) {
                            m37 = t19;
                        } else {
                            u64 t20 = (u64)(v0 + (t19 << 4));
                            u64 l9 = (u64)((u64)l7 + 0x10);
                            u64 l10 = t20;
                            u64 l11 = t19;
                            for (;;) {
                                u64 v23 = At<u64>((void*)l9, 0x0);
                                u64 v24 = At<u64>((void*)l9, 0x8);
                                At<u64>((void*)l10, 0x0) = v23;
                                At<u64>((void*)l10, 0x8) = v24;
                                u64 v25 = self->mUnk30;
                                u64 v26 = (u64)(s32)self->mUnk28;
                                u64 t21 = (u64)(v25 + (v26 << 4));
                                if ((u64)((u64)l9 + 0x10) != t21) {
                                    u64 nl9 = (u64)((u64)l9 + 0x10);
                                    u64 nl10 = (u64)((u64)l10 + 0x10);
                                    u64 nl11 = (u64)((u64)l11 + 0x1);
                                    l9 = nl9;
                                    l10 = nl10;
                                    l11 = nl11;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            m37 = (u64)((u64)l11 + 0x1);
                        }
                        u32 v27 = self->mUnk10;
                        self->mUnk28 = (u32)m37;
                        if (v27 == 0) {
                            break;
                        } else {
                            u64 v28 = self->mUnk18;
                            u64 l12 = v28;
                            u64 l13 = (u64)v27;
                            u64 l14 = v28;
                            for (;;) {
                                u64 v29 = At<u64>((void*)l12, 0x18);
                                u64 v30 = At<u64>(a1, 0x0);
                                u64 m49;
                                u64 m50;
                                u64 m48;
                                if (v29 == v30) {
                                    u64 v31 = At<u64>((void*)l12, 0x20);
                                    u64 v32 = At<u64>(a1, 0x8);
                                    u64 m46;
                                    u64 m47;
                                    u64 m45;
                                    if (v31 != v32) {
                                        m46 = l13;
                                        m47 = l14;
                                        m45 = (u64)((u64)l12 + 0x28);
                                    } else {
                                        u64 t22 = (u64)(l12 - l14);
                                        u64 v33 = self->mUnk08;
                                        u64 t23 = (u64)((s64)t22 >> 3);
                                        u64 v34 = (u64)(s32)self->mUnk00;
                                        u64 t24 = (u64)(t23 * 0xCCCCCCCCCCCCCCCDull);
                                        u64 t25 = (u64)(v33 + (v34 << 2));
                                        u64 t26 = (u64)(v33 + (t24 << 2));
                                        u64 t27 = (u64)(t26 + 0x4ull);
                                        u64 m43;
                                        if (t25 == t27) {
                                            m43 = t24;
                                        } else {
                                            u64 l15 = t24;
                                            for (;;) {
                                                u64 t28 = (u64)((u64)((u64)v33 + 0x4) + (l15 << 2));
                                                u32 v35 = At<u32>((void*)t28, 0x0);
                                                At<u32>((void*)t28, -0x4) = v35;
                                                u64 t29 = (u64)(t28 + 0x4ull);
                                                u64 v36 = self->mUnk08;
                                                u64 v37 = (u64)(s32)self->mUnk00;
                                                u64 t30 = (u64)(v36 + (v37 << 2));
                                                if (t29 != t30) {
                                                    l15 = (u64)((u64)l15 + 0x1);
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            m43 = (u64)((u64)l15 + 0x1);
                                        }
                                        self->mUnk00 = (u32)m43;
                                        Fn_InitE2A74C((u8*)self + 0x10, l12, (u8*)l12 + 0x28);
                                        u64 v38 = self->mUnk18;
                                        u32 v39 = self->mUnk10;
                                        m46 = (u64)v39;
                                        m47 = v38;
                                        m45 = l12;
                                    }
                                    m49 = m46;
                                    m50 = m47;
                                    m48 = m45;
                                } else {
                                    m49 = l13;
                                    m50 = l14;
                                    m48 = (u64)((u64)l12 + 0x28);
                                }
                                u64 t31 = (u64)(m50 + (u64)(s64)(s32)(u32)m49 * (u64)(s64)(s32)0x28u);
                                if (m48 != t31) {
                                    u64 nl12 = m48;
                                    u64 nl13 = m49;
                                    u64 nl14 = m50;
                                    l12 = nl12;
                                    l13 = nl13;
                                    l14 = nl14;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            break;
                        }
                    }
                }
            } else {
                u64 t32 = (u64)(l8 - 0x10ull);
                if (l8 != 0x10ull) {
                    u64 nl7 = (u64)((u64)l7 + 0x10);
                    u64 nl8 = t32;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    return Fn_nn_os_2((u8*)self + 0x38);
}
