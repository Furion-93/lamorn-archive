// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_710182C348 __asm__("g_710182C348");
extern u8 G_710182C358[] __asm__("g_710182C358");

struct ObjE650F8 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0xC];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

void Fn_7100E650F8(ObjE650F8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100E650F8");

// 0x7100E650F8
void Fn_7100E650F8(ObjE650F8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = self->mUnk00;
    if (!((s32)v0 < (s32)0x1u)) {
        u64 l11 = 0x0;
        u64 l17 = (u64)v0;
        for (;;) {
            u64 v1 = self->mUnk10;
            u64 t0 = (u64)((u8*)v1) + (l11 << 3);
            u64 v2 = At<u64>((void*)t0, 0x0);
            u64 m8;
            if (v2 == 0) {
                m8 = l17;
            } else {
                u64 t1 = (u64)((u8*)v1) + (l11 << 3);
                At<u64>((void*)t1, 0x0) = 0x0;
                u64 v3 = At<u64>((void*)v2, 0x30);
                u32 m1;
                for (;;) {
                    u32 t2 = __atomic_load_n((u32*)((u8*)v3 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t3 = (u32)(t2 - 0x1u);
                    u32 t4 = t2;
                    u32 t5 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v3 + 0x8), &t4, t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t5 != 0) {
                        continue;
                    } else {
                        m1 = t3;
                        break;
                    }
                }
                if ((s32)m1 <= (s32)0x0u) {
                    u64 v4 = At<u64>((void*)v2, 0x30);  // warm 300
                    u64 v5 = At<u64>((void*)v4, 0x0);  // warm 300
                    u64 v6 = At<u64>((void*)v5, 0x8);  // warm 300
                    Pair2 p0 = ((Pair2 (*)(u64))v6)(v4);  // warm 300
                    u64 y0 = p0.y;  // warm 300
                }
                u64 v7 = G_710182C348;
                u64 t6 = (u64)(v2 - v7);
                u64 v8 = At<u64>(G_710182C358, 0);
                u64 t7 = (u64)(t6 >> 17);
                u64 t8 = (u64)(t7 & 0x7FFFFFFFFFF8ull);
                u64 t9 = (u64)((u8*)v8) + t8;
                u64 v9 = At<u64>((void*)t9, 0x0);
                u64 v10 = At<u64>(G_710182C358, 0x10);
                u64 t10 = (u64)((v9 == 0x0ull) ? v10 : v9);
                if (!(t10 == 0)) {
                    u64 v11 = At<u64>((void*)t10, 0x0);
                    u64 v12 = At<u64>((void*)v11, 0x30);
                    Pair2 p1 = ((Pair2 (*)(u64, u64))v12)(t10, v2);
                    u64 y1 = p1.y;
                }
                u32 v13 = self->mUnk00;
                m8 = (u64)v13;
            }
            if ((s64)(u64)(u64)((u8*)l11 + 0x1) < (s64)(u64)(s32)(u32)m8) {
                u64 nl11 = (u64)(u64)(u8*)l11 + 0x1;
                u64 nl17 = m8;
                l11 = nl11;
                l17 = nl17;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v14 = self->mUnk18;
    if (!(v14 == 0)) {
        u32 m18;
        for (;;) {
            u32 t11 = __atomic_load_n((u32*)((u8*)v14 + 0x8), __ATOMIC_ACQUIRE);
            u32 t12 = (u32)(t11 - 0x1u);
            u32 t13 = t11;
            u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v14 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t14 != 0) {
                continue;
            } else {
                m18 = (u32)(t11 == 0x1u);
                break;
            }
        }
        if (m18 != 0) {
            u64 v15 = At<u64>((void*)v14, 0x0);  // cold
            u64 v16 = At<u64>((void*)v15, 0x8);  // cold
            ((u64 (*)(u64))v16)(v14);  // cold
        }
        self->mUnk18 = 0x0;
    }
}
