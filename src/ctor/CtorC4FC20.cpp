// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71000931D0(void*, u64, void*, void*) __asm__("Fn_71000931D0");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjC4FC20 {
    u8 mPad0[0x38];
    u64 mUnk38;  // 0x38
};

f32 InitC4FC20(ObjC4FC20* self, u8* a1, u8* a2, u8* a3);

// 0x7100C4FC20
f32 InitC4FC20(ObjC4FC20* self, u8* a1, u8* a2, u8* a3) {
    alignas(8) u8 loc8[0x68];
    u64 v0 = self->mUnk38;
    Fn_memcpy((loc8 + 0x0), v0, 0x30);
    u64 v1 = At<u64>((void*)v0, 0x30);
    At<u64>(loc8, 0x3C) = 0x0;
    At<u32>(loc8, 0x44) = 0x0;
    u32 v2 = At<u32>((void*)v0, 0x38);
    At<u32>(loc8, 0x60) = 0x0;
    At<u64>(loc8, 0x58) = 0x0;
    At<u64>(loc8, 0x30) = v1;
    u64 v3 = (u64)(s32)At<u32>(a2, 0x0);
    At<u32>(loc8, 0x38) = v2;
    f32 m10;
    if ((u32)v3 == 0) {
        m10 = 3.4028234663852886e+38f;
    } else {
        u64 t0 = (u64)(v3 << 4);
        u64 v4 = At<u64>(a2, 0x30);
        f32 m6;
        f32 l0 = 3.4028234663852886e+38f;
        u64 l1 = v4;
        u64 l2 = t0;
        for (;;) {  // warm
            u64 v5 = At<u64>((void*)l1, 0x0);  // warm
            f32 m3;  // warm
            if (v5 == 0) {  // warm
                m3 = l0;  // warm
            } else {
                At<u32>(loc8, 0x50) = 0x0;  // warm
                At<u64>(loc8, 0x48) = 0x0;  // warm
                u64 r1 = Fn_71000931D0((loc8 + 0x0), v5, a1, (loc8 + 0x48));  // warm
                f32 m1;  // warm
                if ((((u32)r1 >> 0) & 1) == 0) {  // warm
                    m1 = l0;  // warm
                } else {
                    f32 v6 = At<f32>(a1, 0x0);  // warm
                    f32 v7 = At<f32>(a1, 0x4);  // warm
                    f32 v8 = At<f32>(loc8, 0x48);  // warm
                    f32 v9 = At<f32>(loc8, 0x4C);  // warm
                    f32 t1 = v7 - v9;  // warm
                    f32 v10 = At<f32>(loc8, 0x50);  // warm
                    f32 t2 = v6 - v8;  // warm
                    f32 v11 = At<f32>(a1, 0x8);  // warm
                    f32 t3 = t1 * t1;  // warm
                    f32 t4 = v11 - v10;  // warm
                    f32 t5 = __builtin_elementwise_fma(t2, t2, t3);  // warm
                    f32 t6 = __builtin_elementwise_fma(t4, t4, t5);  // warm
                    f32 m0;  // warm
                    if (!(t6 < l0)) {  // warm
                        m0 = l0;  // warm
                    } else {
                        u64 v12 = At<u64>(loc8, 0x48);  // warm
                        At<u64>(loc8, 0x58) = v12;  // warm
                        u32 v13 = At<u32>(loc8, 0x50);  // warm
                        At<u32>(loc8, 0x60) = v13;  // warm
                        m0 = t6;  // warm
                    }
                    m1 = m0;  // warm
                }
                m3 = m1;  // warm
            }
            u64 t7 = (u64)(l2 - 0x10ull);  // warm
            if (l2 != 0x10ull) {  // warm
                f32 nl0 = m3;  // cold
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;  // cold
                u64 nl2 = t7;  // cold
                l0 = nl0;  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
                continue;  // cold
            } else {
                m6 = m3;  // warm
                break;  // warm
            }
        }
        m10 = m6;
    }
    if (!((u64)a3 == 0)) {
        u64 v14 = At<u64>(loc8, 0x58);
        At<u64>(a3, 0x0) = v14;
        u32 v15 = At<u32>(loc8, 0x60);
        At<u32>(a3, 0x8) = v15;
    }
    return m10;
}
