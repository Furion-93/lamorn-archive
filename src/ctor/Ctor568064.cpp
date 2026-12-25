// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71002AC260(void*, void*, u64) __asm__("Fn_71002AC260");
void Fn_Holder729814_Set(u64, u64) __asm__("_ZN12Holder7298143SetEP13Counted729814");
void Fn_Init568158(void*, void*, u64, void*, u64) __asm__("_Z10Init568158P9Obj568158PhS1_S1_S1_");

struct Obj568064 {
    u8 mData[1];
};

u64 Init568064(Obj568064* self, u8* a1, u64 a2, u8* a3);

// 0x7100568064
u64 Init568064(Obj568064* self, u8* a1, u64 a2, u8* a3) {
    u64 v0 = At<u64>(a3, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x70);
    u64 r0 = ((u64 (*)(void*))v1)(a3);
    u64 m24;
    if (r0 == (u64)(u64)a3) {
        u64 v2 = At<u64>(a3, 0x10);  // cold
        m24 = v2;  // cold
    } else {
        u64 m20;
        if (r0 != 0) {
            Fn_Init568158(self, a1, a2, a3, r0);  // cold
            m20 = r0;  // cold
        } else {
            u64 v3 = At<u64>(a3, 0x10);
            if (!(v3 == 0)) {
                u32 v4 = At<u32>((void*)v3, 0x8);
                u32 t0 = (u32)(v4 + 0x1u);
                At<u32>((void*)v3, 0x8) = t0;
            }
            if ((u64)a2 != 0) {
                Fn_Holder729814_Set(a2, v3);  // cold
            } else {
                Fn_71002AC260(self, a1, v3);
            }
            u32 v5 = (u32)At<u16>(a1, 0x16);
            u8* t1 = (u8*)a1 + v5;
            u32 v6 = At<u32>((void*)t1, 0x4);
            u32 v7 = At<u32>((void*)t1, 0x8);
            u32 t2 = (u32)(v7 & 0x3Eu);
            u32 t3 = (u32)(v6 | t2);
            At<u32>((void*)t1, 0x4) = t3;
            if (!(v3 == 0)) {
                u32 v8 = At<u32>((void*)v3, 0x8);
                u32 t4 = (u32)(v8 - 0x1u);
                At<u32>((void*)v3, 0x8) = t4;
                if (!((s32)v8 > (s32)0x1u)) {
                    u64 v9 = At<u64>((void*)v3, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x8);
                    ((void (*)(u64))v10)(v3);
                }
            }
            m20 = v3;
        }
        m24 = m20;
    }
    return m24;
}
