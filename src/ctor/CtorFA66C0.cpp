// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710017316C(void*) __asm__("Fn_710017316C");

struct ObjFA66C0 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x1B];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0xC];
    u64 mUnk48;  // 0x48
};

void InitFA66C0(ObjFA66C0* self, u8* a1);

// 0x7100FA66C0
void InitFA66C0(ObjFA66C0* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    u32 v0 = self->mUnk38;
    u32 v1 = (u32)self->mUnk1C;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
    u64 t2 = (u64)((u8*)t1) + 0x570160ull;
    u64 v2 = At<u64>((void*)t2, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x0);
    u64 v4 = At<u64>((void*)v3, 0x10);
    ((void (*)(u64))v4)(v2);
    u64 v5 = (u64)(s32)At<u32>((void*)v2, 0x1C0);
    if (!((u32)v5 == 0)) {
        u64 v6 = At<u64>((void*)v2, 0x1C8);
        u32 t3 = (u32)(v1 & 0xF8u);
        u64 t4 = (u64)(v5 << 1);
        u32 t5 = (u32)((t3 == 0xD8u) ? 1 : 0);
        u64 l0 = t4;
        u64 l1 = v6;
        u64 l2 = (u64)t5;
        for (;;) {
            u64 nl1 = (u64)((u64)l1 + 0x2);
            u32 v7 = (u32)At<u16>((void*)l1, 0x0);
            u64 v8 = At<u64>(a1, 0x6F02B8);
            u64 m2;
            u64 m1;
            u64 m3;
            u64 m0;
            if (v8 == 0) {
                At<u32>(frame, 0x14) = (u32)l2;  // cold
                At<u64>(frame, 0x18) = l0;  // cold
                At<u64>(frame, 0x8) = (u64)v7;  // cold
                Fn_710017316C(a1);  // cold
                u64 v9 = At<u64>(frame, 0x8);  // cold
                u64 v10 = At<u64>(frame, 0x18);  // cold
                u32 v11 = At<u32>(frame, 0x14);  // cold
                u64 v12 = At<u64>(a1, 0x6F02B8);  // cold
                m2 = v9;  // cold
                m1 = v12;  // cold
                m3 = (u64)v11;  // cold
                m0 = v10;  // cold
            } else {
                m2 = (u64)v7;
                m1 = v8;
                m3 = l2;
                m0 = l0;
            }
            u64 v13 = self->mUnk48;
            u64 t6 = (u64)&((f32*)(v13))[m2];
            u32 v14 = At<u32>((void*)t6, 0x0);
            if (!((u32)(v14 + 0x1u) == 0)) {
                u64 t7 = (u64)((u64)v14 & 0x7FFull);
                u64 t8 = (u64)&((u64*)(m1))[t7];
                u64 v15 = At<u64>((void*)t8, 0x10);
                if (!(v15 == 0)) {
                    u32 v16 = At<u32>((void*)v15, 0x0);
                    if (!(v16 != v14)) {
                        u32 v17 = At<u32>((void*)v15, 0x10);
                        if (!((v17 != 0x2u) ? v17 == (u32)m3 : 1)) {
                            u64 v18 = At<u64>((void*)v15, 0x18);
                            At<u32>((void*)v15, 0x10) = (u32)m3;
                            u64 t9 = (u64)(v18 | 0x4000000ull);
                            At<u64>((void*)v15, 0x18) = t9;
                        }
                    }
                }
            }
            u64 t10 = (u64)(m0 - 0x2ull);
            if (m0 != 0x2ull) {
                u64 nl0 = t10;
                u64 nl2 = m3;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
}
