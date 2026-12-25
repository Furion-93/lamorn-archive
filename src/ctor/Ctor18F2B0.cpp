// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn__ZnamPKcPv(void*, void*, u64) __asm__("_ZnamPKcPv");

struct Obj18F2B0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

void Init18F2B0(Obj18F2B0* self, u32 a1);

// 0x710018F2B0
void Init18F2B0(Obj18F2B0* self, u32 a1) {
    u64 v0 = self->mUnk08;
    u64 v1 = At<u64>(self, 0x10);
    u64 m38;
    u64 m40;
    if (v0 == 0) {
        u64 r0 = Fn__ZnamPKcPv((u8*)v1 + 0x12, G_71013B3A56, 0x0);
        At<void*>((void*)r0, 0x0) = (u8*)v1 + 0x2;
        At<u32>((void*)r0, 0x8) = 0x1;
        u64 v2 = At<u64>(self, 0x10);
        u64 m2;
        if (v2 == 0) {
            m2 = v2;
        } else {
            u64 v3 = At<u64>(self, 0x0);
            u64 l0 = (u64)(u64)(u8*)r0 + 0x10;
            u64 l1 = v2;
            u64 l2 = v3;
            for (;;) {
                u32 v4 = (u32)At<u8>((void*)l2, 0x0);
                u64 t0 = (u64)(l1 - 0x1ull);
                At<u8>((void*)l0, 0x0) = (u8)v4;
                if (l1 != 0x1ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x1;
                    u64 nl1 = t0;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x1;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v5 = At<u64>(self, 0x10);
            m2 = v5;
        }
        u64 t1 = (u64)((u8*)r0 + 0x10) + m2;
        At<u8>((void*)t1, 0x0) = 0x0;
        u64 v6 = self->mUnk08;
        if (v6 != 0) {
            u32 m5;
            for (;;) {
                u32 t2 = __atomic_load_n((u32*)((u8*)v6 + 0x8), __ATOMIC_ACQUIRE);
                u32 t3 = (u32)(t2 - 0x1u);
                u32 t4 = t2;
                u32 t5 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v6 + 0x8), &t4, t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t5 != 0) {
                    continue;
                } else {
                    m5 = (u32)(t2 != 0x1u);
                    break;
                }
            }
            if (!(m5 != 0)) {
                u64 v7 = self->mUnk08;
                if (!(v7 == 0)) {
                    HeapFree((void*)v7);
                }
            }
        }
        u64 v14 = At<u64>(self, 0x10);
        At<void*>(self, 0x0) = (u8*)r0 + 0x10;
        self->mUnk08 = r0;
        m38 = (u64)(u64)(u8*)r0 + 0x10;
        m40 = v14;
    } else {
        u32 v15 = At<u32>((void*)v0, 0x8);
        u64 v16 = At<u64>((void*)v0, 0x0);
        u64 m33;
        u64 m35;
        if ((v15 == 0x1u) ? v16 < (u64)(u64)((u8*)v1 + 0x2) : 1) {
            u64 m15;
            if (v16 >= (u64)(u64)((u8*)v1 + 0x2)) {
                m15 = (u64)(u64)(u8*)v1 + 0x2;
            } else {
                u64 t11 = (u64)((v16 > 0x8ull) ? v16 : 0x8ull);
                u64 l3 = t11;
                for (;;) {
                    u64 t12 = (u64)(l3 << 1);
                    if (l3 < (u64)(u64)((u8*)v1 + 0x2)) {
                        l3 = t12;
                        continue;
                    } else {
                        break;
                    }
                }
                m15 = l3;
            }
            u64 r2 = Fn__ZnamPKcPv((u8*)m15 + 0x10, G_71013B3A56, 0x0);
            At<u64>((void*)r2, 0x0) = m15;
            At<u32>((void*)r2, 0x8) = 0x1;
            u64 v17 = At<u64>(self, 0x10);
            u64 m19;
            if (v17 == 0) {
                m19 = v17;
            } else {
                u64 v18 = At<u64>(self, 0x0);
                u64 l4 = (u64)(u64)(u8*)r2 + 0x10;
                u64 l5 = v17;
                u64 l6 = v18;
                for (;;) {
                    u32 v19 = (u32)At<u8>((void*)l6, 0x0);
                    u64 t13 = (u64)(l5 - 0x1ull);
                    At<u8>((void*)l4, 0x0) = (u8)v19;
                    if (l5 != 0x1ull) {
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x1;
                        u64 nl5 = t13;
                        u64 nl6 = (u64)(u64)(u8*)l6 + 0x1;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v20 = At<u64>(self, 0x10);
                m19 = v20;
            }
            u64 t14 = (u64)((u8*)r2 + 0x10) + m19;
            At<u8>((void*)t14, 0x0) = 0x0;
            u64 v21 = self->mUnk08;
            if (v21 != 0) {
                u32 m22;
                for (;;) {
                    u32 t15 = __atomic_load_n((u32*)((u8*)v21 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t16 = (u32)(t15 - 0x1u);
                    u32 t17 = t15;
                    u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v21 + 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t18 != 0) {
                        continue;
                    } else {
                        m22 = (u32)(t15 != 0x1u);
                        break;
                    }
                }
                if (!(m22 != 0)) {
                    u64 v22 = self->mUnk08;
                    if (!(v22 == 0)) {
                        HeapFree((void*)v22);
                    }
                }
            }
            u64 v29 = At<u64>(self, 0x10);
            At<void*>(self, 0x0) = (u8*)r2 + 0x10;
            self->mUnk08 = r2;
            m33 = (u64)(u64)(u8*)r2 + 0x10;
            m35 = v29;
        } else {
            u64 v30 = At<u64>(self, 0x0);
            m33 = v30;
            m35 = v1;
        }
        m38 = m33;
        m40 = m35;
    }
    u64 t24 = (u64)((u8*)m38) + m40;
    At<u8>((void*)t24, 0x0) = (u8)(u32)a1;
    u64 v31 = At<u64>(self, 0x10);
    u64 v32 = At<u64>(self, 0x0);
    At<void*>(self, 0x10) = (u8*)v31 + 0x1;
    u64 t25 = (u64)((u8*)v32) + (u64)(u64)((u8*)v31 + 0x1);
    At<u8>((void*)t25, 0x0) = 0x0;
}
