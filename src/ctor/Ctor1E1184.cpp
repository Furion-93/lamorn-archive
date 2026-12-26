// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
Pair2 Fn_710004349C(void*, f32) __asm__("Fn_710004349C");
Pair2 Fn_71001E1380(u64, f32) __asm__("Fn_71001E1380");
Pair2 Fn_71001E1394(u64, f32) __asm__("Fn_71001E1394");
f32 EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj1E1184 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u64 mUnk88;  // 0x88
};

void Fn_71001E1184(Obj1E1184* self, u8* a1, f32 f0, f32 f1, f32 f2) __asm__("Fn_71001E1184");

// 0x71001E1184
void Fn_71001E1184(Obj1E1184* self, u8* a1, f32 f0, f32 f1, f32 f2) {
    u8* v0 = (u8*)self->mUnk30;
    f32 r0 = EvaluateCurveRaw(v0 + 0x8, 0, f0);
    u32 v1 = (u32)(s8)At<u8>(v0, 0x32);
    f32 m16;
    if (v1 == 1) {
        f32 v2 = At<f32>(v0, 0x28);  // warm 300
        f32 v3 = At<f32>(v0, 0x2C);  // warm 300
        f32 t1 = ((v2 - r0) >= 0.0f) ? v2 : r0;  // warm 300
        m16 = ((t1 - v3) >= 0.0f) ? v3 : t1;  // warm 300
    } else {
        f32 m11;
        if (v1 == 2) {
            f32 v4 = At<f32>(v0, 0x28);  // cold
            f32 v5 = At<f32>(v0, 0x2C);  // cold
            f32 t4 = v5 - v4;  // cold
            f32 m7;  // cold
            if (!(t4 > 0.0f)) {  // cold
                m7 = v4;  // cold
            } else {
                f32 m3;  // cold
                if (r0 > (v5 + 1.1920928955078125e-07f)) {  // cold
                    f32 t7 = (r0 - v5) / t4;  // cold
                    u32 t8 = t7 != t7 ? 0 : t7 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t7 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t7;  // cold
                    f32 t10 = (f32)(s32)(t8 + 1);  // cold
                    m3 = __builtin_elementwise_fma(-t4, t10, r0);  // cold
                } else {
                    f32 m0;  // cold
                    if (!(r0 < (v4 + -1.1920928955078125e-07f))) {  // cold
                        m0 = r0;  // cold
                    } else {
                        f32 t14 = (r0 - v4) / t4;  // cold
                        u32 t15 = t14 != t14 ? 0 : t14 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t14 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t14;  // cold
                        u32 t16 = (u32)(((s32)(t15 - 0) < 0) ? -t15 : t15);  // cold
                        f32 t18 = (f32)(s32)(t16 + 1);  // cold
                        m0 = __builtin_elementwise_fma(t4, t18, r0);  // cold
                    }
                    m3 = m0;  // cold
                }
                m7 = m3;  // cold
            }
            m11 = m7;  // cold
        } else {
            m11 = r0;
        }
        m16 = m11;
    }
    f32 v6 = At<f32>(kEpsilon, 0);
    u64 v7 = (u64)(s32)self->mUnk80;
    f32 t21 = (__builtin_fabsf(m16) < v6) ? 0.0f : m16;
    f32 t24 = (__builtin_fabsf(t21 + -1.0f) < v6) ? 1.0f : t21;
    if ((u32)v7 != 0) {
        f32 l1 = 1.0f;
        u64 l3 = 0;
        u64 l4 = self->mUnk88;
        u64 l5 = v7 << 2;
        for (;;) {
            u32 v9 = At<u32>(l4, 0);
            u64 m60;
            u64 m56;
            EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v9);
            if (!ent0) {
                m56 = l3;
            } else {
                u64 m52;
                u64 m48;
                u64 v10 = (u64)ent0;
                Pair2 p1 = ((Pair2 (*)(u64, f32, f32, f32))VtableEntry(v10, 0x10))(v10, t21, l1, v6);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                u64 m44;
                if ((u32)r1 != 0xFDD83489u) {
                    u64 m32;  // cold
                    if ((u32)r1 == 0xB6EC1A51u) {  // cold
                        Pair2 p2 = Fn_71001E1380(v10, t24);  // cold
                        u64 r2 = p2.x;  // cold
                        m32 = p2.y;  // cold
                    } else {
                        u64 m26;  // cold
                        if ((u32)r1 != 0xDC777C06u) {  // cold
                            m26 = y1;  // cold
                        } else {
                            Pair2 p3 = Fn_71001E1394(v10, t24);  // cold
                            u64 r3 = p3.x;  // cold
                            m26 = p3.y;  // cold
                        }
                        m32 = m26;  // cold
                    }
                    m44 = m32;  // cold
                } else {
                    u32 v15 = At<u32>(v10, 0x250);
                    u64 m38;
                    if ((u32)(v15 + 1) != 0) {
                        Pair2 p4 = Fn_710004349C((u8*)v10 + 0x250, t24);  // cold
                        u64 r4 = p4.x;  // cold
                        m38 = p4.y;  // cold
                    } else {
                        m38 = y1;
                    }
                    m44 = m38;
                }
                m48 = m44;
                m52 = m48;
                m56 = m52;
            }
            m60 = m56;
            u64 t30 = l5 - 4;
            if (l5 == 4) {
                break;
            }
            l3 = m60;
            l4 = (u64)l4 + 0x4;
            l5 = t30;
        }
    }
}
