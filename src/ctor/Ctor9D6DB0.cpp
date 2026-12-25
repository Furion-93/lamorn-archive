// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Floats4f Fn_71009D6ECC(void*, void*, u64) __asm__("Fn_71009D6ECC");
void Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj9D6DB0 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Fn_71009D6DB0(Obj9D6DB0* self, u64 a1) __asm__("Fn_71009D6DB0");

// 0x71009D6DB0
void Fn_71009D6DB0(Obj9D6DB0* self, u64 a1) {
    alignas(8) u8 loc8[0x38];
    u64 v0 = (u64)(s32)self->mUnk14;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 << 4);
        Floats4f r0 = Fn_71009D6ECC(self, (loc8 + 0x0), t0);
        u64 v1 = self->mUnk18;
        u64 v2 = (u64)(s32)self->mUnk10;
        u64 m11;
        if ((u32)v2 != 0) {
            u64 v3 = At<u64>(loc8, 0x0);
            u64 t1 = (u64)(v1 + (v2 << 4));
            u64 v4 = (u64)Got_7101822E08;
            u64 l0 = v1;
            u64 l1 = v3;
            for (;;) {
                u64 v5 = At<u64>((void*)l0, 0x0);
                At<u64>((void*)l1, 0x0) = v5;
                u64 v6 = At<u64>((void*)l0, 0x8);
                At<u64>((void*)l1, 0x8) = v6;
                At<u64>((void*)l0, 0x0) = 0x0;
                At<u64>((void*)l0, 0x8) = v4;
                for (;;) {
                    u32 t2 = __atomic_load_n((u32*)((u8*)v4 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t3 = (u32)(t2 + 0x1u);
                    u32 t4 = t2;
                    u32 t5 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v4 + 0x8), &t4, t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t5 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                if ((u64)(u64)((u8*)l0 + 0x10) != t1) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            u64 v7 = self->mUnk18;
            u64 v8 = (u64)(s32)self->mUnk10;
            u64 m9;
            if ((u32)v8 == 0) {
                m9 = v7;
            } else {
                u64 t6 = (u64)(v7 + (v8 << 4));
                f32 l2 = r0.f0;
                f32 l3 = r0.f1;
                f32 l4 = r0.f2;
                f32 l5 = r0.f3;
                u64 l6 = 0x0;
                u64 l7 = v7;
                for (;;) {
                    u64 v9 = At<u64>((void*)l7, 0x8);
                    u32 m5;
                    for (;;) {
                        u32 t7 = __atomic_load_n((u32*)((u8*)v9 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t8 = (u32)(t7 - 0x1u);
                        u32 t9 = t7;
                        u32 t10 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v9 + 0x8), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t10 != 0) {
                            continue;
                        } else {
                            m5 = t8;
                            break;
                        }
                    }
                    u64 m6;
                    if ((s32)m5 <= (s32)0x0u) {
                        u64 v10 = At<u64>((void*)l7, 0x8);
                        u64 v11 = At<u64>((void*)v10, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x8);
                        Pair2 p1 = ((Pair2 (*)(u64))v12)(v10);
                        u64 r1 = p1.x;
                        u64 y1 = p1.y;
                        m6 = y1;
                    } else {
                        m6 = l6;
                    }
                    if ((u64)(u64)((u8*)l7 + 0x10) != t6) {
                        u64 nl6 = m6;
                        u64 nl7 = (u64)(u64)(u8*)l7 + 0x10;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v13 = self->mUnk18;
                m9 = v13;
            }
            m11 = m9;
        } else {
            m11 = v1;
        }
        u64 v14 = At<u64>(self, 0x8);
        if (v14 != m11) {
            Fn_Free(m11);
        } else {
            At<void*>(self, 0x8) = self;
        }
        u64 v15 = At<u64>(loc8, 0x0);
        self->mUnk14 = (u32)a1;
        self->mUnk18 = v15;
    }
}
