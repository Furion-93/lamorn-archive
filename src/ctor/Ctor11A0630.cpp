// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u32 Fn_71003DB8B8(u64, u64) __asm__("Fn_71003DB8B8");

struct Obj11A0630 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Fn_71011A0630(Obj11A0630* self, u8* a1, u8* a2, u8* a3, f32 f0) __asm__("Fn_71011A0630");

// 0x71011A0630
void Fn_71011A0630(Obj11A0630* self, u8* a1, u8* a2, u8* a3, f32 f0) {
    u64 v0 = At<u64>(a1, 0x8);
    u64 v1 = At<u64>(a2, 0x8);
    u64 m25;
    if (v0 == v1) {
        m25 = v0;
    } else {
        u64 l2 = v0;
        for (;;) {
            u64 v2 = At<u64>((void*)l2, 0x0);
            u64 v3 = At<u64>((void*)l2, 0x8);
            for (;;) {
                u32 t0 = __atomic_load_n((u32*)((u8*)v3 + 0x8), __ATOMIC_ACQUIRE);
                u32 t1 = (u32)(t0 + 0x1u);
                u32 t2 = t0;
                u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v3 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t3 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u64 v4 = At<u64>(a3, 0x0);
            u32 r0 = Fn_71003DB8B8(v2, v4);
            u32 m2;
            for (;;) {
                u32 t4 = __atomic_load_n((u32*)((u8*)v3 + 0x8), __ATOMIC_ACQUIRE);
                u32 t5 = (u32)(t4 - 0x1u);
                u32 t6 = t4;
                u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v3 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t7 != 0) {
                    continue;
                } else {
                    m2 = t5;
                    break;
                }
            }
            if ((s32)m2 <= (s32)0x0u) {
                u64 v5 = At<u64>((void*)v3, 0x0);
                u64 v6 = At<u64>((void*)v5, 0x8);
                ((u64 (*)(u64))v6)(v3);
            }
            if ((((u32)r0 >> 0) & 1) != 0) {
                break;
            } else {
                u64 v7 = At<u64>(a1, 0x0);
                u64 v8 = At<u64>(a1, 0x8);
                At<void*>(a1, 0x8) = (u8*)v8 + 0x10;
                u64 v9 = At<u64>((void*)v7, 0x8);
                u64 v10 = At<u64>((void*)v7, 0x10);
                u64 t8 = (u64)(v10 + (v9 << 4));
                u64 t9 = (u64)(((u64)(u64)((u8*)v8 + 0x10) == t8) ? v10 : (u64)(u64)((u8*)v8 + 0x10));
                At<u64>(a1, 0x8) = t9;
                u64 v11 = At<u64>((void*)v7, 0x20);
                u64 t10 = (u64)(((u8*)v11 == (u8*)t9) ? 0x0ull : t9);
                At<u64>(a1, 0x8) = t10;
                u64 v12 = At<u64>(a2, 0x8);
                if (t10 != v12) {
                    u64 nl2 = t10;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v13 = At<u64>(a1, 0x8);
        m25 = v13;
    }
    u64 v14 = At<u64>(a1, 0x0);
    self->mUnk00 = v14;
    self->mUnk08 = m25;
}
