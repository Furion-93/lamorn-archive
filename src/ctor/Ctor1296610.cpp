// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
u64 Fn_7100305FC0(u64, void*) __asm__("Fn_7100305FC0");
u64 Fn_710055B120(void*, u64, void*) __asm__("Fn_710055B120") NOCAPTURE;
u64 Fn_7100766A34(u64) __asm__("Fn_7100766A34");
u64 Fn_710124914C(u64, void*) __asm__("Fn_710124914C");
f32 Fn_710124AEC4(u64) __asm__("Fn_710124AEC4");
void Fn_710124AECC(u64, void*, f32) __asm__("Fn_710124AECC");
u64 Fn_CastEntity6F9160(u64) __asm__("_Z16CastEntity6F9160P10EntityBase");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Fn_GetMatrix7215BC(u64, u64) __asm__("_Z15GetMatrix7215BCPK10Pose7215BCt");

struct Obj1296610 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0xC];
    u64 mUnk48;  // 0x48
};

void Init1296610(Obj1296610* self, u8* a1, f32 f0);

// 0x7101296610
void Init1296610(Obj1296610* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x10];
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    if (!(v1 == 0)) {
        u64 r0 = Fn_710124914C(v1, a1);
        if (!(r0 == 0)) {
            u64 v2 = At<u64>((void*)v1, 0x20);
            u64 r1 = Fn_7100305FC0(v2, a1);
            if (!(r1 == 0)) {
                u32 v3 = self->mUnk38;
                u64 r2 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v3);
                u64 r3 = Fn_CastEntity6F9160(r2);
                u64 v4 = self->mUnk30;
                At<u64>(frame, 0x0) = 0x0;
                f32 v5 = At<f32>((void*)v4, 0x8);
                At<u32>(frame, 0x8) = 0x0;
                At<f32>(frame, 0xC) = v5;
                u64 r4 = Fn_7100766A34(r3);
                u64 v6 = (u64)(s32)At<u32>((void*)r4, 0x0);
                if (!((u32)v6 == 0)) {
                    u64 v7 = At<u64>((void*)r4, 0x8);
                    u64 t1 = (u64)(v6 << 1);
                    u64 l0 = v7;
                    u64 l1 = t1;
                    for (;;) {  // warm
                        u32 v8 = (u32)At<u16>((void*)l0, 0x0);  // cold
                        u64 v9 = self->mUnk48;  // cold
                        u64 t2 = (u64)((u8*)v9) + (u64)v8;  // cold
                        u32 v10 = (u32)At<u8>((void*)t2, 0x0);  // cold
                        if (v10 == 0) {  // cold
                            u64 t3 = (u64)(l1 - 0x2ull);  // cold
                            if (l1 != 0x2ull) {  // cold
                                u64 nl0 = (u64)((u64)l0 + 0x2);  // cold
                                u64 nl1 = t3;  // cold
                                l0 = nl0;  // cold
                                l1 = nl1;  // cold
                                continue;  // cold
                            } else {
                                break;  // cold
                            }
                        } else {
                            u64 r5 = Fn_GetMatrix7215BC(r3, (u64)v8);  // cold
                            f32 v11 = At<f32>((void*)r5, 0xC);  // cold
                            f32 v12 = At<f32>((void*)r5, 0x1C);  // cold
                            At<f32>(frame, 0x0) = v11;  // cold
                            At<f32>(frame, 0x4) = v12;  // cold
                            f32 v13 = At<f32>((void*)r5, 0x2C);  // cold
                            At<f32>(frame, 0x8) = v13;  // cold
                            u64 r6 = Fn_710055B120((frame + 0x0), r1, G_71013BFA7C);  // cold
                            if ((((u32)r6 >> 0) & 1) != 0) {  // cold
                                f32 v14 = At<f32>((void*)r0, 0x90);  // cold
                                f32 r7 = Fn_710124AEC4(r0);  // cold
                                u64 v15 = self->mUnk30;  // cold
                                f32 v16 = At<f32>((void*)v15, 0xC);  // cold
                                f32 m0;  // cold
                                if (!(v16 > 0.0f)) {  // cold
                                    f32 t4 = r7 - v14;  // cold
                                    m0 = t4;  // cold
                                } else {
                                    v4f t5 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // cold
                                    v4f t6 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v16, vdupq_n_f32(0), 0), 0), t5, 0);  // cold
                                    v4f t7 = vcombine_f32(vrecpe_f32(vget_low_f32(t6)), vdup_n_f32(0));  // cold
                                    [[gnu::nodebug]] f32 t8 = r7 * vgetq_lane_f32(t7, 0);  // cold
                                    f32 t9 = t8 * f0;  // cold
                                    m0 = t9;  // cold
                                }
                                f32 t10 = v14 + m0;  // cold
                                Fn_710124AECC(r0, a1, t10);  // cold
                                break;  // cold
                            } else {
                                u64 t11 = (u64)(l1 - 0x2ull);  // cold
                                if (l1 != 0x2ull) {  // cold
                                    u64 nl0 = (u64)((u64)l0 + 0x2);  // cold
                                    u64 nl1 = t11;  // cold
                                    l0 = nl0;  // cold
                                    l1 = nl1;  // cold
                                    continue;  // cold
                                } else {
                                    break;  // cold
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
