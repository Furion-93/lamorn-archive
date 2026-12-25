// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71006010E0(void*) __asm__("Fn_71006010E0");

struct Obj600FA8 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100600FA8(Obj600FA8* self, u64 a1, u8* a2) __asm__("Fn_7100600FA8");

// 0x7100600FA8
u64 Fn_7100600FA8(Obj600FA8* self, u64 a1, u8* a2) {
    u64 v0 = self->mUnk08;
    u64 t0 = (u64)((u64)a1 - v0);
    u64 t1 = (u64)((s64)t0 >> 3);
    u64 t2 = (u64)(t1 * 0x2E8BA2E8BA2E8BA3ull);
    u32 v1 = self->mUnk00;
    u32 v2 = self->mUnk04;
    u64 t3 = (u64)(s32)v1;
    u32 t4 = (u32)((u32)t3 + 0x1u);
    if (t4 > v2) {
        Fn_71006010E0(self);  // cold
    }
    u64 t5 = (u64)(~t2);
    u64 t6 = (u64)(t5 + t3);
    if ((s64)(u64)(t5 + t3) >= 0) {
        u64 l0 = t6;  // cold
        for (;;) {  // cold
            u64 v3 = self->mUnk08;  // cold
            u64 t7 = (u64)(l0 + t2);  // cold
            u64 t8 = (u64)(v3 + t7 * 0x58ull);  // cold
            u32 v4 = At<u32>((void*)t8, 0x0);  // cold
            u64 v5 = (u64)(s32)At<u32>((void*)t8, 0x4);  // cold
            At<u32>((void*)t8, 0x58) = v4;  // cold
            At<u32>((void*)t8, 0x5C) = (u32)v5;  // cold
            if ((s32)(u32)v5 >= (s32)0x1u) {  // cold
                u64 t9 = (u64)(t7 + 0x1ull);  // cold
                u64 t10 = (u64)(v3 + t9 * 0x58ull);  // cold
                u64 t11 = (u64)(t10 + 0x8ull);  // cold
                u64 l1 = v5;  // cold
                u64 l2 = t11;  // cold
                for (;;) {  // cold
                    u32 v6 = At<u32>((void*)l2, -0x58);  // cold
                    u64 t12 = (u64)(l1 - 0x1ull);  // cold
                    At<u32>((void*)l2, 0x0) = v6;  // cold
                    if (l1 == 0x1ull) {  // cold
                        break;
                    } else {
                        u64 nl1 = t12;  // cold
                        u64 nl2 = (u64)((u64)l2 + 0x4);  // cold
                        l1 = nl1;  // cold
                        l2 = nl2;  // cold
                        continue;
                    }
                }
            }
            At<u32>((void*)t8, 0x4) = 0x0;  // cold
            if ((s64)l0 <= (s64)0x0ull) {  // cold
                break;
            } else {
                l0 = (u64)((u64)l0 - 0x1);  // cold
                continue;
            }
        }
    }
    u64 v7 = self->mUnk08;
    u64 t13 = (u64)(v7 + t2 * 0x58ull);
    u32 v8 = At<u32>(a2, 0x0);
    At<u32>((void*)t13, 0x0) = v8;
    u64 v9 = (u64)(s32)At<u32>(a2, 0x4);
    At<u32>((void*)t13, 0x4) = (u32)v9;
    if ((s32)(u32)v9 >= (s32)0x1u) {
        u64 t14 = (u64)(v7 + t2 * 0x58ull);  // cold
        u64 t15 = (u64)(t14 + 0x8ull);  // cold
        u64 l3 = (u64)((u64)a2 + 0x8);  // cold
        u64 l4 = v9;  // cold
        u64 l5 = t15;  // cold
        for (;;) {  // cold
            u32 v10 = At<u32>((void*)l3, 0x0);  // cold
            u64 t16 = (u64)(l4 - 0x1ull);  // cold
            At<u32>((void*)l5, 0x0) = v10;  // cold
            if (l4 == 0x1ull) {  // cold
                break;
            } else {
                u64 nl3 = (u64)((u64)l3 + 0x4);  // warm 1
                u64 nl4 = t16;  // warm 1
                u64 nl5 = (u64)((u64)l5 + 0x4);  // warm 1
                l3 = nl3;  // warm 1
                l4 = nl4;  // warm 1
                l5 = nl5;  // warm 1
                continue;
            }
        }
    }
    At<u32>(a2, 0x4) = 0x0;
    u32 v11 = self->mUnk00;
    u32 t17 = (u32)(v11 + 0x1u);
    self->mUnk00 = t17;
    u64 v12 = self->mUnk08;
    u64 t18 = (u64)(v12 + t2 * 0x58ull);
    return t18;
}
