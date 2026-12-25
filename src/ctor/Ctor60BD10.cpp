// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern const f32 G_71013BEA00 __asm__("g_71013BEA00");
extern const f32 G_71013BEACC __asm__("g_71013BEACC");
extern u8 G_7101786CA0[] __asm__("g_7101786CA0");
extern u8 G_7101786CE0[] __asm__("g_7101786CE0");
void Fn_710056B488(u64) __asm__("Fn_710056B488");
void Fn_710060BF24(void*) __asm__("Fn_710060BF24");
void Fn_710060C19C(u64, void*) __asm__("Fn_710060C19C");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
f32 Fn_powf(f32, f32) __asm__("powf");

struct Obj60BD10 {
    u64 mUnk00;  // 0x00
};

u32 Fn_710060BD10(Obj60BD10* self, u8* a1) __asm__("Fn_710060BD10");

// 0x710060BD10
u32 Fn_710060BD10(Obj60BD10* self, u8* a1) {
    f32 v0 = At<f32>(a1, 0x8);
    u32 m45;
    if (v0 == 0.0f) {
        Fn_710060BF24(self);  // warm 1
        m45 = 0x0;  // warm 1
    } else {
        u64 v1 = self->mUnk00;
        u32 m39;
        if (v1 != 0) {
            Fn_710060C19C(v1, a1);  // warm 10
            m39 = 0x0;  // warm 10
        } else {
            u64 r2 = Fn__ZnwmPKcPv(0x70, G_71013B3A56, 0x0);
            At<u64>((void*)r2, 0x68) = 0x0;
            At<u16>((void*)r2, 0x8) = 0x200;
            At<void*>((void*)r2, 0x0) = G_7101786CA0;
            At<void*>((void*)r2, 0x10) = G_7101786CE0;
            At<u64>((void*)r2, 0x18) = 0x44FA000000000000;
            At<u32>((void*)r2, 0x60) = 0x0;
            At<u64>((void*)r2, 0x20) = 0x0;
            At<u64>((void*)r2, 0x28) = 0x0;
            At<u64>((void*)r2, 0x30) = 0x0;
            At<u64>((void*)r2, 0x38) = 0x0;
            At<u32>((void*)r2, 0x30) = 0x0;
            At<u64>((void*)r2, 0x40) = 0x0;
            At<u64>((void*)r2, 0x48) = 0x0;
            At<u64>((void*)r2, 0x50) = 0x0;
            At<u64>((void*)r2, 0x58) = 0x0;
            u64 v2 = At<u64>(a1, 0x8);
            u64 v3 = At<u64>(a1, 0x10);
            u64 v4 = At<u64>(a1, 0x18);
            u32 v5 = At<u32>(a1, 0x20);
            At<u64>((void*)r2, 0x18) = v2;
            f32 v6 = At<f32>((void*)r2, 0x1C);
            f32 t0 = __builtin_ceilf(v6);
            f32 t1 = t0 + 1.0f;
            At<u64>((void*)r2, 0x20) = v3;
            At<u64>((void*)r2, 0x28) = v4;
            At<u32>((void*)r2, 0x30) = v5;
            f32 t2 = 2000.0f - t1;
            f32 t3 = (t2 >= 0.0f) ? t1 : 2000.0f;
            f32 v7 = G_71013BEACC;
            At<f32>((void*)r2, 0x1C) = t3;
            f32 v8 = At<f32>(a1, 0x8);
            f32 t4 = v8 * v7;
            u64 t5 = (u64)(t4 != t4 ? 0 : t4 <= -0x1p63 ? (s64)(-0x7FFFFFFFFFFFFFFF - 1) : t4 >= 0x1p63 ? (s64)0x7FFFFFFFFFFFFFFF : (s64)t4);
            At<u64>((void*)r2, 0x48) = t5;
            f32 v9 = At<f32>(a1, 0x1C);
            f32 m5;
            if (v9 >= 0.0f) {
                m5 = 1.0f;
            } else {
                f32 m0;
                if (!(v9 <= -95.0f)) {
                    f32 v10 = G_71013BEA00;  // warm 100
                    f32 t6 = v9 * v10;  // warm 100
                    f32 r3 = Fn_powf(10.0f, t6);  // warm 100
                    m0 = r3;  // warm 100
                } else {
                    m0 = 0.0f;
                }
                m5 = m0;
            }
            At<f32>((void*)r2, 0x50) = m5;
            f32 v11 = At<f32>(a1, 0x10);
            At<f32>((void*)r2, 0x54) = v11;
            f32 v12 = At<f32>(a1, 0x20);
            f32 m15;
            if (v12 >= 0.0f) {
                m15 = 1.0f;
            } else {
                f32 m10;
                if (!(v12 <= -95.0f)) {
                    f32 v13 = G_71013BEA00;  // warm 300
                    f32 t7 = v12 * v13;  // warm 300
                    f32 r4 = Fn_powf(10.0f, t7);  // warm 300
                    m10 = r4;  // warm 300
                } else {
                    m10 = 0.0f;
                }
                m15 = m10;
            }
            At<f32>((void*)r2, 0x58) = m15;
            f32 v14 = At<f32>(a1, 0x18);
            At<f32>((void*)r2, 0x5C) = v14;
            f32 v15 = At<f32>((void*)r2, 0x24);
            f32 t8 = 1.0f - v15;
            At<f32>((void*)r2, 0x60) = t8;
            u64 v16 = self->mUnk00;
            if (!(v16 == r2)) {
                self->mUnk00 = r2;
                if (!(v16 == 0)) {
                    Fn_710056B488(v16);
                    HeapFreeSel((void*)v16);  // inline HeapFreeSel
                }
            }
            m39 = 0x1;
        }
        m45 = m39;
    }
    return m45;
}
