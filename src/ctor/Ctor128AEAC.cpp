// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71000F43E0(void*, u64, void*) __asm__("Fn_71000F43E0");
Floats3f Fn_7100365000(void*, u64, void*) __asm__("Fn_7100365000");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj128AEAC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x18];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x2C];
    u64 mUnk70;  // 0x70
};

struct Ret128AEAC {
    u8 mPad0[0xC];
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

Ret128AEAC Fn_710128AEAC(Obj128AEAC* self, u8* a1, f32 f0) __asm__("Fn_710128AEAC");

// 0x710128AEAC
Ret128AEAC Fn_710128AEAC(Obj128AEAC* self, u8* a1, f32 f0) {
    alignas(8) u8 loc8[0x48];
    Ret128AEAC ret;
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x38);
    u64 r0 = Fn_memcpy((loc8 + 0x0), v1, 0x30);
    u32 v2 = At<u32>((void*)v1, 0x38);
    ret.mUnk0C = 0x0;
    u64 v3 = At<u64>((void*)v1, 0x30);
    At<u64>(loc8, 0x3C) = 0x0;
    At<u32>(loc8, 0x44) = 0x0;
    At<u32>(loc8, 0x38) = v2;
    u64 v4 = (u64)(s32)self->mUnk40;
    At<u64>(loc8, 0x30) = v3;
    u64 m17;
    if ((u32)v4 == 0) {
        m17 = r0;
    } else {
        f32 t0 = f0 * f0;
        u64 v5 = self->mUnk70;
        u64 t1 = (u64)(v4 << 4);
        u64 m7;
        f32 l0 = t0;
        u64 l1 = v5;
        u64 l2 = 0x0;
        u64 l3 = t1;
        for (;;) {
            u64 t8 = (u64)(l3 - 0x10ull);  // warm
            u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;  // warm
            u64 v6 = At<u64>((void*)l1, 0x0);  // warm
            u64 r1 = Fn_71000F43E0(a1, v6, (loc8 + 0x0));  // warm
            if ((((u32)r1 >> 0) & 1) != 0) {  // warm
                u64 v7 = At<u64>(a1, 0x0);  // warm
                At<u64>(&ret, 0x0) = v7;  // warm
                u32 v8 = At<u32>(a1, 0x8);  // warm
                At<u32>(&ret, 0x8) = v8;  // warm
                if ((u32)l2 != 0) {  // warm
                    m7 = r1;  // warm
                    break;  // warm
                } else {
                    ret.mUnk0C = 0x1;  // warm
                    m7 = r1;  // warm
                    break;  // warm
                }
            } else {
                u64 v9 = At<u64>((void*)l1, 0x0);  // warm
                Floats3f r2 = Fn_7100365000(a1, v9, (loc8 + 0x0));  // warm
                f32 v10 = At<f32>(a1, 0x0);  // warm
                f32 v11 = At<f32>(a1, 0x4);  // warm
                f32 t2 = r2.f1 - v11;  // warm
                f32 v12 = At<f32>(a1, 0x8);  // warm
                f32 t3 = r2.f0 - v10;  // warm
                f32 t4 = r2.f2 - v12;  // warm
                [[gnu::nodebug]] f32 t5 = t2 * t2;  // warm
                f32 t6 = __builtin_elementwise_fma(t3, t3, t5);  // warm
                f32 t7 = __builtin_elementwise_fma(t4, t4, t6);  // warm
                f32 m0;  // warm
                u64 m1;  // warm
                if (!(t7 < l0)) {  // warm
                    m0 = l0;  // warm
                    m1 = l2;  // warm
                } else {
                    At<f32>(&ret, 0x0) = r2.f0;  // warm
                    At<f32>(&ret, 0x4) = r2.f1;  // warm
                    At<f32>(&ret, 0x8) = r2.f2;  // warm
                    if (!((u32)l2 != 0)) {  // warm
                        ret.mUnk0C = 0x1;  // warm
                    }
                    m0 = t7;  // warm
                    m1 = 0x1;  // warm
                }
                if (l3 != 0x10ull) {  // warm
                    f32 nl0 = m0;  // warm
                    u64 nl2 = m1;  // warm
                    u64 nl3 = t8;  // warm
                    l0 = nl0;  // warm
                    l1 = nl1;  // warm
                    l2 = nl2;  // warm
                    l3 = nl3;  // warm
                    continue;  // warm
                } else {
                    m7 = 0x0;  // warm
                    break;  // warm
                }
            }
        }
        m17 = m7;
    }
    return ret;
}
