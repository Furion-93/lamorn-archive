// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
void Fn_7100092874(u64, u64, u64) __asm__("Fn_7100092874");
void Fn_710017316C(void*) __asm__("Fn_710017316C");

struct Obj92770 {
    u8 mPad0[0x38];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0xC];
    u64 mUnk48;  // 0x48
};

void Init92770(Obj92770* self, u8* a1);

// 0x7100092770
void Init92770(Obj92770* self, u8* a1) {
    alignas(16) u8 frame[0x60];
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
        u64 l0 = v5;
        u64 l1 = t3;
        for (;;) {  // warm
            u32 v6 = (u32)At<u16>((void*)l0, 0x0);  // warm
            u64 v7 = At<u64>(a1, 0x6F02B8);  // warm
            u64 m0;  // warm
            u64 m1;  // warm
            if (v7 == 0) {  // warm
                At<u64>(frame, 0x8) = (u64)v6;  // warm
                Fn_710017316C(a1);  // warm
                u64 v8 = At<u64>(frame, 0x8);  // warm
                u64 v9 = At<u64>(a1, 0x6F02B8);  // warm
                m0 = v8;  // warm
                m1 = v9;  // warm
            } else {
                m0 = (u64)v6;  // warm
                m1 = v7;  // warm
            }
            u64 v10 = self->mUnk48;  // warm
            u64 t4 = (u64)&((f32*)(v10))[m0];  // warm
            u32 v11 = At<u32>((void*)t4, 0x0);  // warm
            if (!((u32)(v11 + 0x1u) == 0)) {  // warm
                u64 t5 = (u64)((u64)v11 & 0x7FFull);  // warm
                u64 t6 = (u64)&((u64*)(m1))[t5];  // warm
                u64 v12 = At<u64>((void*)t6, 0x10);  // warm
                if (!(v12 == 0)) {  // warm
                    u32 v13 = At<u32>((void*)v12, 0x0);  // warm
                    if (!(v13 != v11)) {  // warm
                        u64 v14 = At<u64>((void*)v1, 0x1B8);  // warm
                        u64 t7 = (u64)(v14 + (u64)(u64)(u32)(u32)m0 * (u64)(u64)(u32)0x30u);  // warm
                        u32 v15 = At<u32>((void*)v1, 0x190);  // warm
                        u64 t8 = (u64)(((s32)v15 > (s32)(u32)m0) ? t7 : (u64)(u64)G_71013C0168);  // warm
                        Fn_7100092874(v12, t8, 0x1);  // warm
                    }
                }
            }
            u64 t9 = (u64)(l1 - 0x2ull);  // warm
            if (l1 != 0x2ull) {  // warm
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x2;  // cold
                u64 nl1 = t9;  // cold
                l0 = nl0;  // cold
                l1 = nl1;  // cold
                continue;  // cold
            } else {
                break;  // warm
            }
        }
    }
}
