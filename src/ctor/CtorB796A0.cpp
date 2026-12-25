// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(void*, void*, u64) __asm__("_ZnamPKcPv");

struct ObjB796A0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

void InitB796A0(ObjB796A0* self, u8* a1);

// 0x7100B796A0
void InitB796A0(ObjB796A0* self, u8* a1) {
    u32 v0 = (u32)At<u8>(a1, 0x0);
    u64 m1;
    if (v0 == 0) {
        m1 = 0x0;
    } else {
        u64 l0 = 0x0;
        for (;;) {
            u64 t0 = (u64)((u8*)a1 + 0x1) + l0;
            u32 v1 = (u32)At<u8>((void*)t0, 0x0);
            if (v1 != 0) {
                l0 = (u64)(u64)(u8*)l0 + 0x1;
                continue;
            } else {
                break;
            }
        }
        m1 = (u64)(u64)(u8*)l0 + 0x1;
    }
    u64 v2 = self->mUnk08;
    u64 m26;
    if (v2 == 0) {
        u64 r0 = Fn__ZnamPKcPv((u8*)m1 + 0x11, G_71013B3A56, 0x0);
        At<void*>((void*)r0, 0x0) = (u8*)m1 + 0x1;
        At<u32>((void*)r0, 0x8) = 0x1;
        u64 v3 = self->mUnk08;
        if (v3 != 0) {
            u32 m5;
            for (;;) {
                u32 t1 = __atomic_load_n((u32*)((u8*)v3 + 0x8), __ATOMIC_ACQUIRE);
                u32 t2 = (u32)(t1 - 0x1u);
                u32 t3 = t1;
                u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v3 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t4 != 0) {
                    continue;
                } else {
                    m5 = (u32)(t1 != 0x1u);
                    break;
                }
            }
            if (!(m5 != 0)) {
                u64 v4 = self->mUnk08;
                Fn_Free(v4);
            }
        }
        At<void*>(self, 0x0) = (u8*)r0 + 0x10;
        self->mUnk08 = r0;
        m26 = (u64)(u64)(u8*)r0 + 0x10;
    } else {
        u32 v5 = At<u32>((void*)v2, 0x8);
        u64 v6 = At<u64>((void*)v2, 0x0);
        u64 m23;
        if ((v5 == 0x1u) ? v6 < (u64)(u64)((u8*)m1 + 0x1) : 1) {
            u64 m12;
            if (v6 >= (u64)(u64)((u8*)m1 + 0x1)) {
                m12 = (u64)(u64)(u8*)m1 + 0x1;
            } else {
                u64 t5 = (u64)((v6 > 0x8ull) ? v6 : 0x8ull);
                u64 l1 = t5;
                for (;;) {
                    u64 t6 = (u64)(l1 << 1);
                    if (l1 < (u64)(u64)((u8*)m1 + 0x1)) {
                        l1 = t6;
                        continue;
                    } else {
                        break;
                    }
                }
                m12 = l1;
            }
            u64 r2 = Fn__ZnamPKcPv((u8*)m12 + 0x10, G_71013B3A56, 0x0);
            At<u64>((void*)r2, 0x0) = m12;
            At<u32>((void*)r2, 0x8) = 0x1;
            u64 v7 = self->mUnk08;
            if (v7 != 0) {
                u32 m16;
                for (;;) {
                    u32 t7 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t8 = (u32)(t7 - 0x1u);
                    u32 t9 = t7;
                    u32 t10 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t10 != 0) {
                        continue;
                    } else {
                        m16 = (u32)(t7 != 0x1u);
                        break;
                    }
                }
                if (!(m16 != 0)) {
                    u64 v8 = self->mUnk08;
                    Fn_Free(v8);
                }
            }
            At<void*>(self, 0x0) = (u8*)r2 + 0x10;
            self->mUnk08 = r2;
            m23 = (u64)(u64)(u8*)r2 + 0x10;
        } else {
            u64 v9 = At<u64>(self, 0x0);
            m23 = v9;
        }
        m26 = m23;
    }
    u64 m30;
    if (m1 == 0) {
        m30 = m26;
    } else {
        u64 l2 = (u64)(u64)a1;
        u64 l3 = m26;
        u64 l4 = m1;
        for (;;) {
            u32 v10 = (u32)At<u8>((void*)l2, 0x0);
            u64 t11 = (u64)(l4 - 0x1ull);
            At<u8>((void*)l3, 0x0) = (u8)v10;
            if (l4 != 0x1ull) {
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x1;
                u64 nl3 = (u64)(u64)(u8*)l3 + 0x1;
                u64 nl4 = t11;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                break;
            }
        }
        u64 v11 = At<u64>(self, 0x0);
        m30 = v11;
    }
    self->mUnk10 = m1;
    u64 t12 = (u64)((u8*)m30) + m1;
    At<u8>((void*)t12, 0x0) = 0x0;
}
