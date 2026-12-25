// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100063580(u64) __asm__("Fn_7100063580");
void Fn_71001C0B60(u64, void*) __asm__("Fn_71001C0B60");
u64 Fn_71006A5B30(u64, u32) __asm__("Fn_71006A5B30");
void Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
u64 Fn_nn_os_3(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct ObjC37140 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0xFB];
    u64 mUnk118;  // 0x118
    u8 mPad120[0x59];
    u8 mUnk179;  // 0x179
    u8 mUnk17A;  // 0x17A
    u8 mPad17B[0x5];
    u32 mUnk180;  // 0x180
    u8 mPad184[0x4];
    u64 mUnk188;  // 0x188
};

u64 Fn_7100C37140(ObjC37140* self) __asm__("Fn_7100C37140");

// 0x7100C37140
u64 Fn_7100C37140(ObjC37140* self) {
    u64 v0 = self->mUnk118;
    u64 m70;
    if (v0 == 0) {
        m70 = (u64)(u64)self;
    } else {
        u32 v1 = (u32)self->mUnk1C;
        u32 t0 = (u32)(v1 & 0xF8u);
        u32 v2 = (u32)self->mUnk179;
        u64 m48;
        u32 m50;
        if ((t0 == 0xD8u) ? v2 == 0x0u : 1) {
            u32 v3 = (u32)At<u8>((void*)v0, 0x48);
            u64 m19;
            if (((v3 >> 1) & 1) != 0) {
                u32 t1 = (u32)(v3 & 0xFFFFFFFDu);
                u32 t2 = (u32)(t1 | 0x0u);
                At<u8>((void*)v0, 0x48) = (u8)t2;
                u64 m12;
                if (((v3 >> 2) & 1) != 0) {
                    m12 = (u64)(u64)self;
                } else {
                    u32 t3 = (u32)(t2 & 0x3u);
                    u64 m5;
                    if (t3 != 0x3u) {
                        m5 = (u64)(u64)self;
                    } else {
                        u64 v4 = At<u64>((void*)v0, 0x28);
                        u64 l0 = v4;
                        for (;;) {
                            u64 v5 = At<u64>((void*)l0, 0x0);
                            if (v5 != 0) {
                                l0 = v5;
                                continue;
                            } else {
                                break;
                            }
                        }
                        Fn_nn_os((u8*)l0 + 0x78);
                        u64 v6 = At<u64>((void*)l0, 0x30);
                        At<u64>((void*)v0, 0x18) = v6;
                        At<u64>((void*)v0, 0x20) = 0x0;
                        if (!(v6 == 0)) {
                            At<u64>((void*)v6, 0x20) = v0;
                        }
                        u64 v7 = At<u64>((void*)l0, 0x38);
                        At<void*>((void*)l0, 0x38) = (u8*)v7 + 0x1;
                        u64 v8 = At<u64>((void*)l0, 0x28);
                        if (v8 == 0) {
                            At<u64>((void*)l0, 0x28) = v0;
                        }
                        u64 v9 = At<u64>((void*)l0, 0x30);
                        if (!(v9 != v6)) {
                            At<u64>((void*)l0, 0x30) = v0;
                        }
                        u64 r1 = Fn_7100063580(l0);
                        u64 v10 = At<u64>((void*)r1, 0x0);
                        Fn_71001C0B60(v10, (u8*)v0 + 0x38);
                        u64 r3 = Fn_nn_os_3((u8*)l0 + 0x78);
                        u32 v11 = (u32)At<u8>((void*)v0, 0x48);
                        u32 t4 = (u32)(v11 | 0x4u);
                        At<u8>((void*)v0, 0x48) = (u8)t4;
                        m5 = r3;
                    }
                    m12 = m5;
                }
                m19 = m12;
            } else {
                m19 = (u64)(u64)self;
            }
            m48 = m19;
            m50 = 0x0;
        } else {
            u32 v12 = (u32)self->mUnk17A;
            u32 v13 = (u32)At<u8>((void*)v0, 0x48);
            u32 t5 = (u32)((v12 == 0x0u) ? 1 : 0);
            u32 t6 = (u32)(((u32)(v13 & 0x2u) == 0) ? 1 : 0);
            u32 t7 = (u32)(t5 ^ t6);
            u64 m41;
            if (((t7 >> 0) & 1) == 0) {
                u32 t8 = (u32)((v12 == 0x0u) ? 1 : 0);
                u32 t9 = (u32)(t8 << 1);
                u32 t10 = (u32)(v13 & 0xFFFFFFFDu);
                u32 t11 = (u32)(t10 | t9);
                At<u8>((void*)v0, 0x48) = (u8)t11;
                u64 m34;
                if (((v13 >> 2) & 1) != 0) {
                    m34 = (u64)(u64)self;
                } else {
                    u32 t12 = (u32)(t11 & 0x3u);
                    u64 m27;
                    if (t12 != 0x3u) {
                        m27 = (u64)(u64)self;
                    } else {
                        u64 v14 = At<u64>((void*)v0, 0x28);
                        u64 l1 = v14;
                        for (;;) {
                            u64 v15 = At<u64>((void*)l1, 0x0);
                            if (v15 != 0) {
                                l1 = v15;
                                continue;
                            } else {
                                break;
                            }
                        }
                        Fn_nn_os((u8*)l1 + 0x78);
                        u64 v16 = At<u64>((void*)l1, 0x30);
                        At<u64>((void*)v0, 0x18) = v16;
                        At<u64>((void*)v0, 0x20) = 0x0;
                        if (!(v16 == 0)) {
                            At<u64>((void*)v16, 0x20) = v0;
                        }
                        u64 v17 = At<u64>((void*)l1, 0x38);
                        At<void*>((void*)l1, 0x38) = (u8*)v17 + 0x1;
                        u64 v18 = At<u64>((void*)l1, 0x28);
                        if (v18 == 0) {
                            At<u64>((void*)l1, 0x28) = v0;
                        }
                        u64 v19 = At<u64>((void*)l1, 0x30);
                        if (!(v19 != v16)) {
                            At<u64>((void*)l1, 0x30) = v0;
                        }
                        u64 r5 = Fn_7100063580(l1);
                        u64 v20 = At<u64>((void*)r5, 0x0);
                        Fn_71001C0B60(v20, (u8*)v0 + 0x38);
                        u64 r7 = Fn_nn_os_3((u8*)l1 + 0x78);
                        u32 v21 = (u32)At<u8>((void*)v0, 0x48);
                        u32 t13 = (u32)(v21 | 0x4u);
                        At<u8>((void*)v0, 0x48) = (u8)t13;
                        m27 = r7;
                    }
                    m34 = m27;
                }
                m41 = m34;
            } else {
                m41 = (u64)(u64)self;
            }
            m48 = m41;
            m50 = t5;
        }
        u64 v22 = (u64)(s32)self->mUnk180;
        u64 m63;
        if ((u32)v22 != 0) {
            u64 v23 = self->mUnk188;
            u64 t14 = (u64)(v22 << 3);
            u64 m56;
            u64 l2 = m48;
            u64 l3 = v23;
            u64 l4 = t14;
            for (;;) {
                u64 v24 = At<u64>((void*)l3, 0x0);
                u64 r8 = Fn_71006A5B30(v24, (u64)m50);
                u64 t15 = (u64)(l4 - 0x8ull);
                if (l4 == 0x8ull) {
                    m56 = r8;
                    break;
                } else {
                    u64 nl2 = r8;
                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x8;
                    u64 nl4 = t15;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                }
            }
            m63 = m56;
        } else {
            m63 = m48;
        }
        m70 = m63;
    }
    return m70;
}
