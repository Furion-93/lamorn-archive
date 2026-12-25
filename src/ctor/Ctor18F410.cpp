// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj18F410 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

void Init18F410(Obj18F410* self, u64 a1, u32 a2);

// 0x710018F410
void Init18F410(Obj18F410* self, u64 a1, u32 a2) {
    u64 v0 = self->mUnk08;
    u64 v1 = self->mUnk10;
    u64 t0 = (u64)((u64)a1 + v1);
    u64 t1 = (u64)(t0 + 0x1ull);
    u64 m40;
    u64 m42;
    if (v0 == 0) {
        u64 t2 = (u64)(t1 << 1);
        u64 t3 = (u64)(t2 + 0x10ull);
        u64 r0 = Fn__ZnamPKcPv(t3, G_71013B3A56, 0x0);
        At<u64>((void*)r0, 0x0) = t1;
        At<u32>((void*)r0, 0x8) = 0x1;
        u64 v2 = self->mUnk10;
        u64 m3;
        if (v2 != 0) {
            u64 v3 = At<u64>(self, 0x0);
            u64 l0 = (u64)(u64)(u8*)r0 + 0x10;
            u64 l1 = v2;
            u64 l2 = v3;
            for (;;) {
                u32 v4 = (u32)At<u16>((void*)l2, 0x0);
                u64 t4 = (u64)(l1 - 0x1ull);
                At<u16>((void*)l0, 0x0) = (u16)v4;
                if (l1 != 0x1ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x2;
                    u64 nl1 = t4;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x2;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v5 = self->mUnk10;
            m3 = v5;
        } else {
            m3 = 0x0;
        }
        u64 t5 = (u64)&((u16*)(r0 + 0x10))[m3];
        At<u16>((void*)t5, 0x0) = 0x0;
        u64 v6 = self->mUnk08;
        if (v6 != 0) {
            u32 m6;
            for (;;) {
                u32 t6 = __atomic_load_n((u32*)((u8*)v6 + 0x8), __ATOMIC_ACQUIRE);
                u32 t7 = (u32)(t6 - 0x1u);
                u32 t8 = t6;
                u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v6 + 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t9 != 0) {
                    continue;
                } else {
                    m6 = (u32)(t6 != 0x1u);
                    break;
                }
            }
            if (!(m6 != 0)) {
                u64 v7 = self->mUnk08;
                if (!(v7 == 0)) {
                    HeapFree((void*)v7);
                }
            }
        }
        u64 v14 = self->mUnk10;
        At<void*>(self, 0x0) = (u8*)r0 + 0x10;
        self->mUnk08 = r0;
        m40 = (u64)(u64)(u8*)r0 + 0x10;
        m42 = v14;
    } else {
        u32 v15 = At<u32>((void*)v0, 0x8);
        u64 v16 = At<u64>((void*)v0, 0x0);
        u64 m35;
        u64 m37;
        if ((v15 == 0x1u) ? v16 < t1 : 1) {
            u64 m16;
            if (v16 >= t1) {
                m16 = t1;
            } else {
                u64 t15 = (u64)((v16 < 0x8ull) ? 0x8ull : v16);
                u64 l3 = t15;
                for (;;) {
                    u64 t16 = (u64)(l3 << 1);
                    if (l3 < t1) {
                        l3 = t16;
                        continue;
                    } else {
                        break;
                    }
                }
                m16 = l3;
            }
            u64 t17 = (u64)(m16 << 1);
            u64 t18 = (u64)(t17 + 0x10ull);
            u64 r2 = Fn__ZnamPKcPv(t18, G_71013B3A56, 0x0);
            At<u64>((void*)r2, 0x0) = m16;
            At<u32>((void*)r2, 0x8) = 0x1;
            u64 v17 = self->mUnk10;
            u64 m21;
            if (v17 != 0) {
                u64 v18 = At<u64>(self, 0x0);
                u64 l4 = (u64)(u64)(u8*)r2 + 0x10;
                u64 l5 = v17;
                u64 l6 = v18;
                for (;;) {
                    u32 v19 = (u32)At<u16>((void*)l6, 0x0);
                    u64 t19 = (u64)(l5 - 0x1ull);
                    At<u16>((void*)l4, 0x0) = (u16)v19;
                    if (l5 != 0x1ull) {
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x2;
                        u64 nl5 = t19;
                        u64 nl6 = (u64)(u64)(u8*)l6 + 0x2;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v20 = self->mUnk10;
                m21 = v20;
            } else {
                m21 = 0x0;
            }
            u64 t20 = (u64)&((u16*)(r2 + 0x10))[m21];
            At<u16>((void*)t20, 0x0) = 0x0;
            u64 v21 = self->mUnk08;
            if (v21 != 0) {
                u32 m24;
                for (;;) {
                    u32 t21 = __atomic_load_n((u32*)((u8*)v21 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t22 = (u32)(t21 - 0x1u);
                    u32 t23 = t21;
                    u32 t24 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v21 + 0x8), &t23, t22, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t24 != 0) {
                        continue;
                    } else {
                        m24 = (u32)(t21 != 0x1u);
                        break;
                    }
                }
                if (!(m24 != 0)) {
                    u64 v22 = self->mUnk08;
                    if (!(v22 == 0)) {
                        HeapFree((void*)v22);
                    }
                }
            }
            u64 v29 = self->mUnk10;
            At<void*>(self, 0x0) = (u8*)r2 + 0x10;
            self->mUnk08 = r2;
            m35 = (u64)(u64)(u8*)r2 + 0x10;
            m37 = v29;
        } else {
            u64 v30 = At<u64>(self, 0x0);
            m35 = v30;
            m37 = v1;
        }
        m40 = m35;
        m42 = m37;
    }
    u64 m45;
    u64 m44;
    if ((u64)a1 == 0) {
        m45 = m42;
        m44 = m40;
    } else {
        u64 t30 = (u64)&((u16*)(m40))[m42];
        u64 l7 = t30;
        u64 l8 = a1;
        for (;;) {
            u64 t31 = (u64)(l8 - 0x1ull);
            At<u16>((void*)l7, 0x0) = (u16)(u32)a2;
            if (l8 != 0x1ull) {
                u64 nl7 = (u64)(u64)(u8*)l7 + 0x2;
                u64 nl8 = t31;
                l7 = nl7;
                l8 = nl8;
                continue;
            } else {
                break;
            }
        }
        u64 v31 = self->mUnk10;
        u64 v32 = At<u64>(self, 0x0);
        m45 = v31;
        m44 = v32;
    }
    u64 t32 = (u64)(m45 + (u64)a1);
    self->mUnk10 = t32;
    u64 t33 = (u64)&((u16*)(m44))[t32];
    At<u16>((void*)t33, 0x0) = 0x0;
}
