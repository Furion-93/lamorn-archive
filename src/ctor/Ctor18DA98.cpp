// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj18DA98 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

void Init18DA98(Obj18DA98* self);

// 0x710018DA98
void Init18DA98(Obj18DA98* self) {
    u64 v0 = self->mUnk08;
    u64 v1 = self->mUnk10;
    if (v0 == 0) {
        u64 t0 = (u64)((u64)(u64)((u8*)v1 + 0x1) << 1);
        u64 t1 = (u64)(t0 + 0x10ull);
        u64 r0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
        At<void*>((void*)r0, 0x0) = (u8*)v1 + 0x1;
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
                u64 t2 = (u64)(l1 - 0x1ull);
                At<u16>((void*)l0, 0x0) = (u16)v4;
                if (l1 != 0x1ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x2;
                    u64 nl1 = t2;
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
        u64 t3 = (u64)&((u16*)(r0 + 0x10))[m3];
        At<u16>((void*)t3, 0x0) = 0x0;
        u64 v6 = self->mUnk08;
        if (v6 != 0) {
            u32 m6;
            for (;;) {
                u32 t4 = __atomic_load_n((u32*)((u8*)v6 + 0x8), __ATOMIC_ACQUIRE);
                u32 t5 = (u32)(t4 - 0x1u);
                u32 t6 = t4;
                u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v6 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t7 != 0) {
                    continue;
                } else {
                    m6 = (u32)(t4 != 0x1u);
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
        At<void*>(self, 0x0) = (u8*)r0 + 0x10;
        self->mUnk08 = r0;
    } else {
        u32 v14 = At<u32>((void*)v0, 0x8);
        u64 v15 = At<u64>((void*)v0, 0x0);
        if ((v14 == 0x1u) ? v15 < (u64)(u64)((u8*)v1 + 0x1) : 1) {
            u64 m17;
            if (v15 >= (u64)(u64)((u8*)v1 + 0x1)) {
                m17 = (u64)(u64)(u8*)v1 + 0x1;
            } else {
                u64 t13 = (u64)((v15 < 0x8ull) ? 0x8ull : v15);
                u64 l3 = t13;
                for (;;) {
                    u64 t14 = (u64)(l3 << 1);
                    if (l3 < (u64)(u64)((u8*)v1 + 0x1)) {
                        l3 = t14;
                        continue;
                    } else {
                        break;
                    }
                }
                m17 = l3;
            }
            u64 t15 = (u64)(m17 << 1);
            u64 t16 = (u64)(t15 + 0x10ull);
            u64 r2 = Fn__ZnamPKcPv(t16, G_71013B3A56, 0x0);
            At<u64>((void*)r2, 0x0) = m17;
            At<u32>((void*)r2, 0x8) = 0x1;
            u64 v16 = self->mUnk10;
            u64 m22;
            if (v16 != 0) {
                u64 v17 = At<u64>(self, 0x0);
                u64 l4 = (u64)(u64)(u8*)r2 + 0x10;
                u64 l5 = v16;
                u64 l6 = v17;
                for (;;) {
                    u32 v18 = (u32)At<u16>((void*)l6, 0x0);
                    u64 t17 = (u64)(l5 - 0x1ull);
                    At<u16>((void*)l4, 0x0) = (u16)v18;
                    if (l5 != 0x1ull) {
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x2;
                        u64 nl5 = t17;
                        u64 nl6 = (u64)(u64)(u8*)l6 + 0x2;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v19 = self->mUnk10;
                m22 = v19;
            } else {
                m22 = 0x0;
            }
            u64 t18 = (u64)&((u16*)(r2 + 0x10))[m22];
            At<u16>((void*)t18, 0x0) = 0x0;
            u64 v20 = self->mUnk08;
            if (v20 != 0) {
                u32 m25;
                for (;;) {
                    u32 t19 = __atomic_load_n((u32*)((u8*)v20 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t20 = (u32)(t19 - 0x1u);
                    u32 t21 = t19;
                    u32 t22 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v20 + 0x8), &t21, t20, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t22 != 0) {
                        continue;
                    } else {
                        m25 = (u32)(t19 != 0x1u);
                        break;
                    }
                }
                if (!(m25 != 0)) {
                    u64 v21 = self->mUnk08;
                    if (!(v21 == 0)) {
                        HeapFree((void*)v21);
                    }
                }
            }
            At<void*>(self, 0x0) = (u8*)r2 + 0x10;
            self->mUnk08 = r2;
        }
    }
}
