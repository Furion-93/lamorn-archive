// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100063580(u64) __asm__("Fn_7100063580");
void Fn_71001C0B60(u64, void*) __asm__("Fn_71001C0B60");
void Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
u64 Fn_nn_os_3(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj12BC94 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x40];
    u64 mUnk60;  // 0x60
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x60];
    u32 mUnkCC;  // 0xCC
    u8 mPadD0[0x40];
    u64 mUnk110;  // 0x110
};

u64 Init12BC94(Obj12BC94* self, u32 a1, u32 a2, u32 a3);

// 0x710012BC94
u64 Init12BC94(Obj12BC94* self, u32 a1, u32 a2, u32 a3) {
    u32 v0 = self->mUnkCC;
    u64 m32;
    u32 m34;
    if (((v0 >> 7) & 1) == 0) {
        u64 v1 = self->mUnk110;
        u64 m10;
        u32 m12;
        if (v1 == 0) {
            m10 = (u64)(u64)self;
            m12 = (u32)a3;
        } else {
            u32 v2 = (u32)At<u16>((void*)v1, 0x94);
            u32 t0 = (u32)((u32)a2 & 0xFFFFu);
            u32 t1 = (u32)((u32)a1 & 0xFFFFu);
            u32 t2 = (u32)(v0 & 0xFFFFFFDFu);
            u32 t3 = (u32)(((v2 == (u32)(u16)(u32)a2) ? t0 == 0xFFFFu : 1) ? 0x20u : 0x0u);
            u32 t4 = (u32)(((v2 == (u32)(u16)(u32)a1) ? t1 != 0xFFFFu : 0) ? 0x0u : t3);
            u32 t5 = (u32)(t4 | t2);
            self->mUnkCC = t5;
            u64 v3 = self->mUnk00;
            u64 v4 = At<u64>((void*)v3, 0x80);
            u64 r0 = ((u64 (*)(void*))v4)(self);
            u32 v5 = (u32)At<u8>((void*)v1, 0x48);
            u32 t6 = (u32)(((u32)(v5 & 0x2u) == 0) ? 1 : 0);
            u32 t7 = (u32)((u32)r0 ^ t6);
            u64 m7;
            if (((t7 >> 0) & 1) != 0) {
                m7 = r0;
            } else {
                u32 t8 = (u32)(v5 & 0xFFFFFFFDu);
                u32 t9 = (u32)(((u32)((u32)r0 & 0x1u) != 0) ? 0x2u : 0x0u);
                u32 t10 = (u32)(t8 | t9);
                At<u8>((void*)v1, 0x48) = (u8)t10;
                u64 m4;
                if (((v5 >> 2) & 1) != 0) {
                    m4 = r0;
                } else {
                    u32 t11 = (u32)(t10 & 0x3u);
                    u64 m1;
                    if (t11 != 0x3u) {
                        m1 = r0;
                    } else {
                        u64 v6 = At<u64>((void*)v1, 0x28);
                        u64 l0 = v6;
                        for (;;) {
                            u64 v7 = At<u64>((void*)l0, 0x0);
                            if (v7 != 0) {
                                l0 = v7;
                                continue;
                            } else {
                                break;
                            }
                        }
                        Fn_nn_os((u8*)l0 + 0x78);
                        u64 v8 = At<u64>((void*)l0, 0x30);
                        At<u64>((void*)v1, 0x18) = v8;
                        At<u64>((void*)v1, 0x20) = 0x0;
                        if (!(v8 == 0)) {
                            At<u64>((void*)v8, 0x20) = v1;
                        }
                        u64 v9 = At<u64>((void*)l0, 0x38);
                        At<void*>((void*)l0, 0x38) = (u8*)v9 + 0x1;
                        u64 v10 = At<u64>((void*)l0, 0x28);
                        if (v10 == 0) {
                            At<u64>((void*)l0, 0x28) = v1;
                        }
                        u64 v11 = At<u64>((void*)l0, 0x30);
                        if (!(v11 != v8)) {
                            At<u64>((void*)l0, 0x30) = v1;
                        }
                        u64 r2 = Fn_7100063580(l0);
                        u64 v12 = At<u64>((void*)r2, 0x0);
                        Fn_71001C0B60(v12, (u8*)v1 + 0x38);
                        u64 r4 = Fn_nn_os_3((u8*)l0 + 0x78);
                        u32 v13 = (u32)At<u8>((void*)v1, 0x48);
                        u32 t12 = (u32)(v13 | 0x4u);
                        At<u8>((void*)v1, 0x48) = (u8)t12;
                        m1 = r4;
                    }
                    m4 = m1;
                }
                m7 = m4;
            }
            m10 = m7;
            m12 = v2;
        }
        m32 = m10;
        m34 = m12;
    } else {
        u64 v14 = self->mUnk18;
        u32 v15 = (u32)At<u8>((void*)v14, 0x6C);
        u64 m28;
        u32 m30;
        if (((v15 >> 3) & 1) != 0) {
            u64 v16 = self->mUnk110;
            u64 m24;
            u32 m26;
            if (v16 == 0) {
                m24 = (u64)(u64)self;
                m26 = (u32)a3;
            } else {
                u32 v17 = (u32)At<u16>((void*)v16, 0x94);
                u32 t13 = (u32)((u32)a2 & 0xFFFFu);
                u32 t14 = (u32)((u32)a1 & 0xFFFFu);
                u32 t15 = (u32)(v0 & 0xFFFFFFDFu);
                u32 t16 = (u32)(((v17 == (u32)(u16)(u32)a2) ? t13 == 0xFFFFu : 1) ? 0x20u : 0x0u);
                u32 t17 = (u32)(((v17 == (u32)(u16)(u32)a1) ? t14 != 0xFFFFu : 0) ? 0x0u : t16);
                u32 t18 = (u32)(t17 | t15);
                self->mUnkCC = t18;
                u64 v18 = self->mUnk00;
                u64 v19 = At<u64>((void*)v18, 0x80);
                u64 r5 = ((u64 (*)(void*))v19)(self);
                u32 v20 = (u32)At<u8>((void*)v16, 0x48);
                u32 t19 = (u32)(((u32)(v20 & 0x2u) == 0) ? 1 : 0);
                u32 t20 = (u32)((u32)r5 ^ t19);
                u64 m21;
                if (((t20 >> 0) & 1) != 0) {
                    m21 = r5;
                } else {
                    u32 t21 = (u32)(v20 & 0xFFFFFFFDu);
                    u32 t22 = (u32)(((u32)((u32)r5 & 0x1u) != 0) ? 0x2u : 0x0u);
                    u32 t23 = (u32)(t21 | t22);
                    At<u8>((void*)v16, 0x48) = (u8)t23;
                    u64 m18;
                    if (((v20 >> 2) & 1) != 0) {
                        m18 = r5;
                    } else {
                        u32 t24 = (u32)(t23 & 0x3u);
                        u64 m15;
                        if (t24 != 0x3u) {
                            m15 = r5;
                        } else {
                            u64 v21 = At<u64>((void*)v16, 0x28);
                            u64 l1 = v21;
                            for (;;) {
                                u64 v22 = At<u64>((void*)l1, 0x0);
                                if (v22 != 0) {
                                    l1 = v22;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            Fn_nn_os((u8*)l1 + 0x78);
                            u64 v23 = At<u64>((void*)l1, 0x30);
                            At<u64>((void*)v16, 0x18) = v23;
                            At<u64>((void*)v16, 0x20) = 0x0;
                            if (!(v23 == 0)) {
                                At<u64>((void*)v23, 0x20) = v16;
                            }
                            u64 v24 = At<u64>((void*)l1, 0x38);
                            At<void*>((void*)l1, 0x38) = (u8*)v24 + 0x1;
                            u64 v25 = At<u64>((void*)l1, 0x28);
                            if (v25 == 0) {
                                At<u64>((void*)l1, 0x28) = v16;
                            }
                            u64 v26 = At<u64>((void*)l1, 0x30);
                            if (!(v26 != v23)) {
                                At<u64>((void*)l1, 0x30) = v16;
                            }
                            u64 r7 = Fn_7100063580(l1);
                            u64 v27 = At<u64>((void*)r7, 0x0);
                            Fn_71001C0B60(v27, (u8*)v16 + 0x38);
                            u64 r9 = Fn_nn_os_3((u8*)l1 + 0x78);
                            u32 v28 = (u32)At<u8>((void*)v16, 0x48);
                            u32 t25 = (u32)(v28 | 0x4u);
                            At<u8>((void*)v16, 0x48) = (u8)t25;
                            m15 = r9;
                        }
                        m18 = m15;
                    }
                    m21 = m18;
                }
                m24 = m21;
                m26 = v17;
            }
            m28 = m24;
            m30 = m26;
        } else {
            m28 = (u64)(u64)self;
            m30 = (u32)a3;
        }
        m32 = m28;
        m34 = m30;
    }
    u64 v29 = (u64)(s32)self->mUnk68;
    u64 m39;
    if ((u32)v29 != 0) {
        u64 v30 = self->mUnk60;
        u64 t26 = (u64)(v29 << 3);
        u64 m36;
        u64 l2 = m32;
        u64 l3 = v30;
        u64 l4 = t26;
        for (;;) {
            u64 v31 = At<u64>((void*)l3, 0x0);
            u64 v32 = At<u64>((void*)v31, 0x0);
            u64 v33 = At<u64>((void*)v32, 0xA8);
            u64 r10 = ((u64 (*)(u64, u32, u32, u32))v33)(v31, (u64)(u32)a1, (u64)(u32)a2, (u64)m34);
            u64 t27 = (u64)(l4 - 0x8ull);
            if (l4 == 0x8ull) {
                m36 = r10;
                break;
            } else {
                u64 nl2 = r10;
                u64 nl3 = (u64)(u64)(u8*)l3 + 0x8;
                u64 nl4 = t27;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            }
        }
        m39 = m36;
    } else {
        m39 = m32;
    }
    return m39;
}
