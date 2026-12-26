// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017BE2D8[] __asm__("g_71017BE2D8");
extern u8 gEventVtE_CF[] __asm__("g_71017E05A8");
f32 EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
Pair2 FireConnection(void*, u64, u64, void*,
                     u64) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj935C68 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
};

void Fn_7100935C68(Obj935C68* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100935C68");

// 0x7100935C68
void Fn_7100935C68(Obj935C68* self, u64 a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x10];
    u32 t0 = (u32)(((u32)self->mUnk1C) & 0xF8u);
    if (t0 == 0xD8u) {
        u64 r0 = AllocTagged(0x20, kAllocTag, 0);
        At<u32>((void*)r0, 0x18) = 0;
        At<u32>((void*)r0, 0x8) = 1;
        At<void*>((void*)r0, 0) = Vtable_71017BE2D8;
        At<void*>((void*)r0, 0x10) = gEventVtE_CF;
        u8* v1 = (u8*)self->mUnk30;
        f32 r1 = EvaluateCurveRaw(v1 + 0x8, 0, f0);
        u32 v2 = (u32)(s8)At<u8>(v1, 0x32);
        f32 m16;
        if (v2 == 1) {
            f32 v3 = At<f32>(v1, 0x28);  // cold
            f32 v4 = At<f32>(v1, 0x2C);  // cold
            f32 t2 = ((v3 - r1) >= 0.0f) ? v3 : r1;  // cold
            m16 = ((t2 - v4) >= 0.0f) ? v4 : t2;  // cold
        } else {
            f32 m11;
            if (v2 == 2) {
                f32 v5 = At<f32>(v1, 0x28);  // cold
                f32 v6 = At<f32>(v1, 0x2C);  // cold
                f32 t5 = v6 - v5;  // cold
                f32 m7;  // cold
                if (!(t5 > 0.0f)) {  // cold
                    m7 = v5;  // cold
                } else {
                    f32 m3;  // cold
                    if (r1 > (v6 + 1.1920928955078125e-07f)) {  // cold
                        f32 t8 = (r1 - v6) / t5;  // cold
                        u32 t9 = (u32)(t8 != t8 ? 0 : t8 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t8 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t8);  // cold
                        u32 t10 = (u32)(t9 + 1);  // cold
                        f32 t11 = (f32)(s32)t10;  // cold
                        m3 = __builtin_elementwise_fma(-(t5), t11, r1);  // cold
                    } else {
                        f32 m0;
                        if (!(r1 < (v5 + -1.1920928955078125e-07f))) {
                            m0 = r1;
                        } else {
                            f32 t15 = (r1 - v5) / t5;
                            u32 t16 = (u32)(t15 != t15 ? 0 : t15 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t15 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t15);
                            u32 t17 = (u32)(((s32)(t16 - 0) < 0) ? -t16 : t16);
                            u32 t18 = (u32)(t17 + 1);
                            f32 t19 = (f32)(s32)t18;
                            m0 = __builtin_elementwise_fma(t5, t19, r1);
                        }
                        m3 = m0;
                    }
                    m7 = m3;  // cold
                }
                m11 = m7;  // cold
            } else {
                m11 = r1;
            }
            m16 = m11;
        }
        At<f32>((void*)r0, 0x18) = m16;
        At<void*>(frame, 0) = (u8*)r0 + 0x10;
        At<u64>(frame, 0x8) = r0;
        __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 1, __ATOMIC_ACQ_REL);
        u8* v7 = (u8*)self->mUnk10;
        u64 v8 = (u64)(s32)At<u32>(v7, 0x30);
        if ((u32)v8 != 0) {
            f32 l0 = m16;
            u64 l1 = 0;
            u64 l2 = At<u64>(v7, 0x38);
            u64 l3 = v8 << 6;
            for (;;) {
                u64 nl2 = (u64)((u64)l2 + 0x40);
                u32 v10 = At<u32>((void*)l2, 0);
                u64 m24;
                if (v10 == 0xF7BBAC81u) {
                    Pair2 p2 = FireConnection(self, a1, l2, (frame + 0), a2);
                    u64 r2 = p2.x;
                    m24 = p2.y;
                } else {
                    m24 = l1;
                }
                u64 t26 = l3 - 0x40ull;
                if (l3 == 0x40ull) {
                    break;
                }
                l1 = m24;
                l2 = nl2;
                l3 = t26;
            }
        }
        ReleaseRefAtCold((u8*)frame + 0x8);
        ReleaseRefCold((void*)r0);
    }
}
