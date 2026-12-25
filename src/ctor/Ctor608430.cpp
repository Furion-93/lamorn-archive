// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 Fn_7100607CC4(u64) __asm__("Fn_7100607CC4");
u64 Fn_7100608430(u64) __asm__("Fn_7100608430");

struct Obj608430 {
    u8 mPad0[0x28];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

void Init608430(Obj608430* self);

// 0x7100608430
void Init608430(Obj608430* self) {
    u32 m2;
    for (;;) {
        u32 t0 = __atomic_load_n((u32*)((u8*)self + 0x24), __ATOMIC_ACQUIRE);
        u32 t1 = (u32)(t0 - 0x1u);
        u32 t2 = t0;
        u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)self + 0x24), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t3 != 0) {
            continue;
        } else {
            m2 = (u32)(t0 == 0x1u);
            break;
        }
    }
    if (m2 != 0) {
        u32 v0 = (u32)At<u16>(self, 0x8);
        if (!(v0 == 0)) {
            At<u64>(self, 0x8) = 0x0;
        }
        u64 v1 = self->mUnk40;
        if (v1 != 0) {
            Fn_7100608430(v1);
            self->mUnk40 = 0x0;
        }
        u32 v2 = self->mUnk28;
        if ((s32)v2 >= (s32)0x1u) {
            u64 l1 = 0x0;
            for (;;) {
                u64 v3 = self->mUnk30;
                u64 t4 = (u64)&((u64*)(v3))[l1];
                u64 v4 = At<u64>((void*)t4, 0x0);
                Fn_7100607CC4(v4);
                u64 v5 = (u64)(s32)self->mUnk28;
                if ((s64)(u64)(u64)((u8*)l1 + 0x1) >= (s64)v5) {
                    break;
                } else {
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;  // warm 1
                    l1 = nl1;  // warm 1
                    continue;  // warm 1
                }
            }
        }
        u64 v6 = self->mUnk38;
        Fn_7100607CC4(v6);
        u64 v7 = self->mUnk30;
        u64 v8 = At<u64>(G_710182C348, 0x10);
        u64 v9 = At<u64>(G_710182C348, 0);
        u64 v10 = G_710182C368;
        u64 m18;
        u64 m19;
        u64 m20;
        if (v7 != 0) {
            u64 t5 = (u64)(v7 - v9);  // cold
            u64 t6 = (u64)(t5 >> 17);  // cold
            u64 t7 = (u64)(t6 & 0x7FFFFFFFFFF8ull);  // cold
            u64 t8 = (u64)((u8*)v8) + t7;  // cold
            u64 v11 = At<u64>((void*)t8, 0x0);  // cold
            u64 t9 = (u64)((v11 == 0x0ull) ? v10 : v11);  // cold
            u64 m13;  // cold
            u64 m14;  // cold
            u64 m15;  // cold
            if (t9 == 0) {  // cold
                m13 = v9;
                m14 = v8;
                m15 = v10;
            } else {  // cold
                u64 v12 = At<u64>((void*)t9, 0x0);
                u64 v13 = At<u64>((void*)v12, 0x30);
                ((void (*)(u64, u64))v13)(t9, v7);
                u64 v14 = At<u64>(G_710182C348, 0x10);
                u64 v15 = At<u64>(G_710182C348, 0);
                u64 v16 = G_710182C368;
                m13 = v15;
                m14 = v14;
                m15 = v16;
            }
            m18 = m13;  // cold
            m19 = m14;  // cold
            m20 = m15;  // cold
        } else {
            m18 = v9;
            m19 = v8;
            m20 = v10;
        }
        u64 t10 = (u64)((u64)(u64)self - m18);
        u64 t11 = (u64)(t10 >> 17);
        u64 t12 = (u64)(t11 & 0x7FFFFFFFFFF8ull);
        u64 t13 = (u64)((u8*)m19) + t12;
        u64 v17 = At<u64>((void*)t13, 0x0);
        u64 t14 = (u64)((v17 == 0x0ull) ? m20 : v17);
        if (t14 == 0) {
            return;
        } else {
            u64 v18 = At<u64>((void*)t14, 0x0);
            u64 v19 = At<u64>((void*)v18, 0x30);
            ((u64 (*)(u64, void*, u64))v19)(t14, self, v19);
            return;
        }
    } else {
        return;
    }
}
