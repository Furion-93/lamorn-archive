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
Floats4f Fn_DestroyRefPairRange3DD7F0(u64, u64) __asm__("_Z25DestroyRefPairRange3DD7F0P17RefPairItem3DD3E0S0_");

struct Obj3DD66C {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

u64 Fn_71003DD66C(Obj3DD66C* self, u64 a1, u64 a2) __asm__("Fn_71003DD66C");

// 0x71003DD66C
u64 Fn_71003DD66C(Obj3DD66C* self, u64 a1, u64 a2) {
    if (!((u64)a1 == (u64)a2)) {
        Floats4f r0 = Fn_DestroyRefPairRange3DD7F0(a1, a2);
        u64 v0 = self->mUnk08;
        u64 t0 = (u64)((u64)a1 - v0);
        u64 t1 = (u64)((s64)t0 >> 3);
        u64 t2 = (u64)(t1 * 0xCCCCCCCCCCCCCCCDull);
        u64 v1 = (u64)(s32)self->mUnk00;
        u64 t3 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x28u);
        u64 m31;
        if (t3 == (u64)a2) {
            m31 = t2;
        } else {
            u64 v2 = (u64)Got_7101822E08;  // cold
            u64 l4 = a2;  // cold
            u64 l5 = t2;  // cold
            for (;;) {  // cold
                u64 t4 = (u64)(v0 + l5 * 0x28ull);
                u64 v3 = At<u64>((void*)l4, 0x0);
                At<u64>((void*)t4, 0x0) = v3;
                u64 v4 = At<u64>((void*)l4, 0x8);
                At<u64>((void*)t4, 0x8) = v4;
                At<u64>((void*)l4, 0x0) = 0x0;
                At<u64>((void*)l4, 0x8) = v2;
                __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 t9 = (u64)(v0 + l5 * 0x28ull);
                u64 v5 = At<u64>((void*)l4, 0x10);
                At<u64>((void*)t9, 0x10) = v5;
                u64 v6 = At<u64>((void*)l4, 0x18);
                At<u64>((void*)t9, 0x18) = v6;
                At<u64>((void*)l4, 0x10) = 0x0;
                At<u64>((void*)l4, 0x18) = v2;
                __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 t14 = (u64)(v0 + l5 * 0x28ull);
                f32 v7 = At<f32>((void*)l4, 0x20);
                At<f32>((void*)t14, 0x20) = v7;
                u64 v8 = At<u64>((void*)l4, 0x18);
                u32 m5;
                u32 t16 = __atomic_sub_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m5 = t16;
                if ((s32)m5 <= (s32)0x0u) {
                    u64 v9 = At<u64>((void*)l4, 0x18);  // cold
                    u64 v10 = At<u64>((void*)v9, 0x0);  // cold
                    u64 v11 = At<u64>((void*)v10, 0x8);  // cold
                    Pair2 p1 = ((Pair2 (*)(u64, f32))v11)(v9, v7);  // cold
                    u64 y1 = p1.y;  // cold
                }
                u64 v12 = At<u64>((void*)l4, 0x8);
                u32 m12;
                u32 t20 = __atomic_sub_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m12 = t20;
                if ((s32)m12 <= (s32)0x0u) {
                    u64 v13 = At<u64>((void*)l4, 0x8);  // warm 10
                    u64 v14 = At<u64>((void*)v13, 0x0);  // warm 10
                    u64 v15 = At<u64>((void*)v14, 0x8);  // warm 10
                    Pair2 p2 = ((Pair2 (*)(u64))v15)(v13);  // warm 10
                    u64 y2 = p2.y;  // warm 10
                }
                u64 v16 = self->mUnk08;
                u64 v17 = (u64)(s32)self->mUnk00;
                u64 t23 = (u64)(v16 + (u64)(s64)(s32)(u32)v17 * (u64)(s64)(s32)0x28u);
                if ((u64)((u64)l4 + 0x28) != t23) {
                    u64 nl4 = (u64)((u64)l4 + 0x28);
                    u64 nl5 = (u64)((u64)l5 + 0x1);
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
            m31 = (u64)((u64)l5 + 0x1);  // cold
        }
        self->mUnk00 = (u32)m31;
    }
    return a1;
}
