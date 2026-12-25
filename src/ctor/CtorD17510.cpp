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

struct ObjD17510 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x70];
    u32 mUnk100;  // 0x100
};

u64 InitD17510(ObjD17510* self);

// 0x7100D17510
u64 InitD17510(ObjD17510* self) {
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 v1 = self->mUnk48;
    if (!(v1 == 0)) {
        u64 v2 = At<u64>((void*)v1, 0x0);
        u32 t1 = (u32)((t0 == 0xD8u) ? 1 : 0);
        u64 v3 = At<u64>((void*)v2, 0x10);
        ((void (*)(u64, void*, u64))v3)(v1, (u8*)self + 0x40, (u64)t1);
    }
    u64 v4 = self->mUnk88;
    u64 m10;
    if (v4 == 0) {
        m10 = v4;
    } else {
        u64 v5 = At<u64>((void*)v4, 0x0);
        u32 t2 = (u32)((t0 == 0xD8u) ? 1 : 0);
        u64 v6 = At<u64>((void*)v5, 0x10);
        u64 r1 = ((u64 (*)(u64, void*, u64))v6)(v4, (u8*)self + 0x80, (u64)t2);
        m10 = r1;
    }
    u64 v7 = (u64)(s32)self->mUnk100;
    u64 m22;
    if ((u32)v7 == 0) {
        m22 = m10;
    } else {
        u64 t3 = (u64)((u64)((u64)self + 0x108) + (v7 << 4));
        u64 m19;
        u64 l0 = m10;
        u64 l1 = (u64)((u64)self + 0x108);
        for (;;) {
            u64 v8 = At<u64>((void*)l1, 0x0);
            u32 t4 = (u32)((t0 == 0xD8u) ? 1 : 0);
            u32 v9 = (u32)At<u8>((void*)v8, 0x48);
            u32 t5 = (u32)(((u32)(v9 & 0x2u) == 0) ? 1 : 0);
            u32 t6 = (u32)(t4 ^ t5);
            u64 m17;
            if (((t6 >> 0) & 1) == 0) {
                u32 t7 = (u32)(v9 & 0xFFFFFFFDu);  // cold
                u32 t8 = (u32)((t0 == 0xD8u) ? 1 : 0);  // cold
                u32 t9 = (u32)(t7 | (t8 << 1));  // cold
                At<u8>((void*)v8, 0x48) = (u8)t9;  // cold
                u64 m15;  // cold
                if (((v9 >> 2) & 1) != 0) {  // cold
                    m15 = l0;  // cold
                } else {
                    u32 t10 = (u32)(t9 & 0x3u);  // cold
                    u64 m13;  // cold
                    if (t10 != 0x3u) {  // cold
                        m13 = l0;  // cold
                    } else {
                        u64 v10 = At<u64>((void*)v8, 0x28);  // cold
                        u64 l2 = v10;  // cold
                        for (;;) {  // cold
                            u64 v11 = At<u64>((void*)l2, 0x0);
                            if (v11 != 0) {
                                l2 = v11;  // cold
                                continue;
                            } else {
                                break;
                            }
                        }
                        Fn_nn_os((u8*)l2 + 0x78);  // cold
                        u64 v12 = At<u64>((void*)l2, 0x30);  // cold
                        At<u64>((void*)v8, 0x18) = v12;  // cold
                        At<u64>((void*)v8, 0x20) = 0x0;  // cold
                        if (!(v12 == 0)) {  // cold
                            At<u64>((void*)v12, 0x20) = v8;  // cold
                        }
                        u64 v13 = At<u64>((void*)l2, 0x38);  // cold
                        At<void*>((void*)l2, 0x38) = (u8*)v13 + 0x1;  // cold
                        u64 v14 = At<u64>((void*)l2, 0x28);  // cold
                        if (v14 == 0) {  // cold
                            At<u64>((void*)l2, 0x28) = v8;  // cold
                        }
                        u64 v15 = At<u64>((void*)l2, 0x30);  // cold
                        if (!(v15 != v12)) {  // cold
                            At<u64>((void*)l2, 0x30) = v8;  // cold
                        }
                        u64 r3 = Fn_7100063580(l2);  // cold
                        u64 v16 = At<u64>((void*)r3, 0x0);  // cold
                        Fn_71001C0B60(v16, (u8*)v8 + 0x38);  // cold
                        u64 r5 = Fn_nn_os_3((u8*)l2 + 0x78);  // cold
                        u32 v17 = (u32)At<u8>((void*)v8, 0x48);  // cold
                        u32 t11 = (u32)(v17 | 0x4u);  // cold
                        At<u8>((void*)v8, 0x48) = (u8)t11;  // cold
                        m13 = r5;  // cold
                    }
                    m15 = m13;  // cold
                }
                m17 = m15;  // cold
            } else {
                m17 = l0;
            }
            if ((u64)((u64)l1 + 0x10) != t3) {
                u64 nl0 = m17;
                u64 nl1 = (u64)((u64)l1 + 0x10);
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m19 = m17;
                break;
            }
        }
        m22 = m19;
    }
    return m22;
}
