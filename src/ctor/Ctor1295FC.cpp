// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100129708(u64) __asm__("Fn_7100129708");
u64 Fn_7100129710(u64, void*, f32) __asm__("Fn_7100129710");
u64 Fn_71001297B4(u64, u64, void*, u64, f32) __asm__("Fn_71001297B4");
void Fn_71001BC368(u64, void*) __asm__("Fn_71001BC368");
void Fn_71001BC4E4(u64) __asm__("Fn_71001BC4E4");
Floats2f Fn_BoxCenter048F28(void*) __asm__("_Z15BoxCenter048F28PK9Box048F28");
f32 Fn_Vec2Length(void*) __asm__("_Z10Vec2LengthPKf");

struct Obj1295FC {
    u8 mPad0[0x36C];
    u32 mUnk36C;  // 0x36C
    u8 mPad370[0x30];
    u32 mUnk3A0;  // 0x3A0
    u8 mPad3A4[0x4];
    u64 mUnk3A8;  // 0x3A8
};

u64 Fn_71001295FC(Obj1295FC* self, u8* a1, u64 a2) __asm__("Fn_71001295FC");

// 0x71001295FC
u64 Fn_71001295FC(Obj1295FC* self, u8* a1, u64 a2) {
    alignas(8) u8 loc8[0x8];
    alignas(8) u8 loc0[0x8];
    Fn_71001BC4E4(a2);
    Fn_71001BC368(a2, (u8*)self + 0x378);
    u32 v0 = self->mUnk36C;
    Floats2f r2 = Fn_BoxCenter048F28(a1);
    f32 v1 = At<f32>(a1, 0xC);
    f32 v2 = At<f32>(a1, 0x10);
    At<f32>(loc8, 0x0) = r2.f0;
    At<f32>(loc8, 0x4) = r2.f1;
    f32 t0 = v2 - r2.f1;
    f32 t1 = v1 - r2.f0;
    At<f32>(loc0, 0x0) = t1;
    At<f32>(loc0, 0x4) = t0;
    f32 r3 = Fn_Vec2Length((loc0 + 0x0));
    u64 v3 = (u64)(s32)self->mUnk3A0;
    u32 m7;
    if ((u32)v3 == 0) {
        m7 = v0;
    } else {
        u64 v4 = self->mUnk3A8;
        u64 t2 = (u64)(v3 << 4);
        u32 m2;
        u64 l0 = v4;
        u64 l1 = t2;
        for (;;) {  // warm
            u64 t4 = (u64)(l1 - 0x10ull);  // cold
            u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;  // cold
            u64 v5 = At<u64>((void*)l0, 0x0);  // cold
            u64 r4 = Fn_7100129710(v5, (loc8 + 0x0), r3);  // cold
            u32 t3 = (u32)((u32)r4 & 0xFFu);  // cold
            if (t3 != 0x2u) {  // cold
                if (l1 != 0x10ull) {  // cold
                    u64 nl1 = t4;  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    continue;  // cold
                } else {
                    m2 = v0;  // cold
                    break;  // cold
                }
            } else {
                u64 v6 = At<u64>((void*)l0, 0x0);  // cold
                u64 r5 = Fn_7100129708(v6);  // cold
                m2 = (u32)r5;  // cold
                break;  // cold
            }
        }
        m7 = m2;
    }
    u32 v7 = self->mUnk36C;
    u64 m9;
    if ((s32)m7 >= (s32)v7) {
        m9 = 0x0;
    } else {
        u64 v8 = self->mUnk3A8;
        u32 t5 = (u32)(m7 - 0x1u);
        u64 t6 = (u64)((u64)((s64)(u64)((u64)m7 << 32) >> 32) << 4);
        u32 t7 = (u32)((m7 < 0x1u) ? 0x0u : t5);
        u64 t8 = (u64)((u8*)v8) + t6;
        u64 v9 = At<u64>((void*)t8, 0x0);
        u64 t9 = (u64)((u64)((s64)(u64)((u64)t7 << 32) >> 32) << 4);
        u64 t10 = (u64)((u8*)v8) + t9;
        u64 v10 = At<u64>((void*)t10, 0x0);
        u64 r6 = Fn_71001297B4(v9, v10, (loc8 + 0x0), a2, r3);
        m9 = r6;
    }
    return m9;
}
