// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710017316C(void*) __asm__("Fn_710017316C");

struct Obj7567EC {
    u8 mPad0[0x38];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0xC];
    u64 mUnk48;  // 0x48
};

void Fn_71007567EC(Obj7567EC* self, u8* a1) __asm__("Fn_71007567EC");

// 0x71007567EC
void Fn_71007567EC(Obj7567EC* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    u32 v0 = self->mUnk38;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
    u64 t2 = (u64)((u8*)t1) + 0x570160ull;
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u64 v4 = (u64)(s32)At<u32>((void*)v1, 0x1C0);
    if (!((u32)v4 == 0)) {
        u64 v5 = At<u64>((void*)v1, 0x1C8);
        u64 t3 = (u64)(v4 << 1);
        u64 l0 = 0xFFFFFFFF;
        u64 l1 = 0x2;
        u64 l2 = v5;
        u64 l3 = (u64)((u64)a1 + 0x6F02B8);
        u64 l4 = t3;
        for (;;) {
            u32 v6 = (u32)At<u16>((void*)l2, 0x0);
            u64 v7 = self->mUnk48;
            u64 v8 = At<u64>((void*)l3, 0x0);
            u64 m4;
            u64 m2;
            u64 m3;
            u64 m1;
            u64 m6;
            u64 m0;
            u64 m5;
            if (v8 == 0) {
                At<u64>(frame, 0x18) = l3;  // cold
                At<u64>(frame, 0x8) = l4;  // cold
                At<u64>(frame, 0x38) = (u64)v6;  // cold
                At<u64>(frame, 0x10) = v7;  // cold
                Fn_710017316C(a1);  // cold
                u64 v9 = At<u64>(frame, 0x18);  // cold
                u64 v10 = At<u64>(frame, 0x8);  // cold
                u64 v11 = At<u64>(frame, 0x10);  // cold
                u64 v12 = At<u64>(frame, 0x38);  // cold
                u64 v13 = At<u64>((void*)v9, 0x0);  // cold
                m4 = v11;  // cold
                m2 = v12;  // cold
                m3 = v13;  // cold
                m1 = 0x2;  // cold
                m6 = v10;  // cold
                m0 = 0xFFFFFFFF;  // cold
                m5 = v9;  // cold
            } else {
                m4 = v7;
                m2 = (u64)v6;
                m3 = v8;
                m1 = l1;
                m6 = l4;
                m0 = l0;
                m5 = l3;
            }
            u64 t4 = (u64)&((f32*)(m4))[m2];
            u32 v14 = At<u32>((void*)t4, 0x0);
            if (!((u32)(v14 + 0x1u) == 0)) {
                u64 t5 = (u64)((u64)v14 & 0x7FFull);
                u64 t6 = (u64)&((u64*)(m3))[t5];
                u64 v15 = At<u64>((void*)t6, 0x10);
                if (!(v15 == 0)) {
                    u32 v16 = At<u32>((void*)v15, 0x0);
                    if (!(v16 != v14)) {
                        u32 v17 = At<u32>((void*)v15, 0x10);
                        if (!(v17 == 0x2u)) {
                            u64 v18 = At<u64>((void*)v15, 0x18);
                            At<u32>((void*)v15, 0x10) = (u32)m1;
                            u64 t7 = (u64)(v18 | 0x4000000ull);
                            At<u64>((void*)v15, 0x18) = t7;
                        }
                    }
                }
            }
            u64 v19 = self->mUnk48;
            u64 t8 = (u64)(m6 - 0x2ull);
            u64 t9 = (u64)&((f32*)(v19))[m2];
            At<u32>((void*)t9, 0x0) = (u32)m0;
            if (m6 != 0x2ull) {
                u64 nl0 = m0;
                u64 nl1 = m1;
                u64 nl2 = (u64)((u64)l2 + 0x2);
                u64 nl3 = m5;
                u64 nl4 = t8;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                break;
            }
        }
    }
}
