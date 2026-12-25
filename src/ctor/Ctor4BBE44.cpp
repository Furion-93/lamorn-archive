// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BF994[] __asm__("g_71013BF994");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj4BBE44 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Fn_71004BBE44(Obj4BBE44* self, u64 a1) __asm__("Fn_71004BBE44");

// 0x71004BBE44
void Fn_71004BBE44(Obj4BBE44* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk14;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 << 7);
        u64 t1 = (u64)(t0 - ((u64)a1 << 4));
        u64 v1 = At<u64>(self, 0x8);
        u64 m20;
        if (v1 != 0) {
            u64 r0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
            m20 = r0;
        } else {
            u64 v2 = self->mUnk00;
            u64 m13;
            if (v2 == 0) {
                u64 r1 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
                m13 = r1;
            } else {
                u64 v3 = At<u64>((void*)v2, 0x10);
                u64 v4 = At<u64>((void*)v2, 0x18);
                u64 t2 = (u64)(v3 - v4);
                u64 m6;
                if (t2 < t1) {
                    u64 r2 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
                    m6 = r2;
                } else {
                    u64 v5 = At<u64>((void*)v2, 0x8);
                    u64 t3 = (u64)(v5 + v4);
                    u64 t4 = (u64)(t3 + 0x7ull);
                    u64 t5 = (u64)(v4 - t3);
                    u64 t6 = (u64)(t4 & 0xFFFFFFFFFFFFFFF8ull);
                    u64 t7 = (u64)(t5 + t1);
                    u64 t8 = (u64)(t7 + t6);
                    At<u64>((void*)v2, 0x18) = t8;
                    At<u64>(self, 0x8) = t6;
                    m6 = t6;
                }
                m13 = m6;
            }
            m20 = m13;
        }
        u64 v6 = self->mUnk18;
        u64 v7 = (u64)(s32)self->mUnk10;
        u64 m37;
        if ((u32)v7 != 0) {
            u64 t9 = (u64)(v6 + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x70u);  // cold
            u64 l1 = v6;  // cold
            u64 l2 = m20;  // cold
            for (;;) {  // cold
                u64 v8 = At<u64>((void*)l1, 0x0);
                At<u64>((void*)l2, 0x0) = v8;
                u64 v9 = At<u64>((void*)l1, 0x8);
                At<u64>((void*)l2, 0x8) = v9;
                u64 v10 = At<u64>((void*)l1, 0x10);
                At<u64>((void*)l2, 0x10) = v10;
                At<void*>((void*)l1, 0x0) = G_71013BF994;
                At<u64>((void*)l1, 0x8) = 0x0;
                At<u64>((void*)l1, 0x10) = 0x0;
                Fn_memcpy((u8*)l2 + 0x18, (u8*)l1 + 0x18, 0x55);
                if ((u8*)((u8*)l1 + 0x70) != (u8*)t9) {
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x70;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x70;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v11 = self->mUnk18;  // cold
            u64 v12 = (u64)(s32)self->mUnk10;  // cold
            u64 m34;  // cold
            if ((u32)v12 == 0) {  // cold
                m34 = v11;
            } else {  // cold
                u64 t10 = (u64)(v11 + (u64)(s64)(s32)(u32)v12 * (u64)(s64)(s32)0x70u);
                u64 l4 = v11;
                for (;;) {
                    u64 v13 = At<u64>((void*)l4, 0x8);
                    if (v13 != 0) {
                        u32 m29;
                        for (;;) {
                            u32 t11 = __atomic_load_n((u32*)((u8*)v13 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t12 = (u32)(t11 - 0x1u);
                            u32 t13 = t11;
                            u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v13 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t14 != 0) {
                                continue;
                            } else {
                                m29 = (u32)(t11 != 0x1u);
                                break;
                            }
                        }
                        if (!(m29 != 0)) {
                            u64 v14 = At<u64>((void*)l4, 0x8);
                            Fn_Free(v14);
                        }
                    }
                    if ((u8*)((u8*)l4 + 0x70) == (u8*)t10) {
                        break;
                    } else {
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x70;
                        l4 = nl4;
                        continue;
                    }
                }
                u64 v15 = self->mUnk18;
                m34 = v15;
            }
            m37 = m34;  // cold
        } else {
            m37 = v6;
        }
        u64 v16 = At<u64>(self, 0x8);
        if ((u8*)v16 != (u8*)m37) {
            if (!(m37 == 0)) {
                HeapFree((void*)m37);
            }
        } else {
            At<void*>(self, 0x8) = self;
        }
        self->mUnk18 = m20;
        self->mUnk14 = (u32)a1;
    }
}
