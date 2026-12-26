// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

extern const f32 G_71013BEF18 __asm__("g_71013BEF18");
void Fn_7100D5622C(void*, u64, u64, u32) __asm__("Fn_7100D5622C");
void Fn_7100D56254(void*) __asm__("Fn_7100D56254");
u64 Fn_7100D61C04(u64, u32) __asm__("Fn_7100D61C04");
u64 Fn_7100FD7330(void*, void*, void*, f32) __asm__("Fn_7100FD7330");

struct ObjFD63C8 {
    u8 mPad00[0x150];
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    u8 mPad168[0x10];
    u64 mUnk178;  // 0x178
};

struct Arg2_FD63C8 {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x20];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x10];
    f32 mUnk60;  // 0x60
};

void Fn_7100FD63C8(ObjFD63C8* self, u64 a1, Arg2_FD63C8* a2) __asm__("Fn_7100FD63C8");

// 0x7100FD63C8
void Fn_7100FD63C8(ObjFD63C8* self, u64 a1, Arg2_FD63C8* a2) {
    alignas(16) u8 loc10[0x20];
    alignas(16) u8 loc0[0x10];
    Fn_7100D5622C(loc10, a1, self->mUnk178, 1);
    u64 v1 = At<u64>(loc10, 0x10);
    if (v1 != 0) {
        u64 v2 = self->mUnk178;
        f32 v3 = a2->mUnk60;
        u32 v4 = At<u32>(v2, 0x14);
        At<u64>(loc0, 0) = v1;
        At<u64>(loc0, 0x8) = (u64)v4;
        u64 r1 = Fn_7100FD7330(loc0, a2, (u8*)a2 + 0x30, v3);
        if (!((((u32)r1 >> 0) & 1) == 0)) {
            u32 v5 = a2->mUnk10;
            f32 m0;
            if (v5 == 0) {
                m0 = 0.0f;
            } else {
                u32 t0 = v5 - 1;
                u8* v6 = (u8*)a2->mUnk18;
                u64 t1 = (u64)(s64)(s32)t0 * (u64)(s64)(s32)0x1Cu;
                u64 t2 = (u64)(v6) + t1;
                m0 = At<f32>(t2, 0);
            }
            u32 v8 = a2->mUnk40;
            f32 m2;
            if (v8 == 0) {
                m2 = 0.0f;
            } else {
                u32 t3 = v8 - 1;
                u8* v9 = (u8*)a2->mUnk48;
                u64 t4 = (u64)(s64)(s32)t3 * (u64)(s64)(s32)0x1Cu;
                u64 t5 = (u64)(v9) + t4;
                m2 = At<f32>(t5, 0);
            }
            f32 v11 = a2->mUnk60;
            u64 r2 = Fn_7100D61C04(self->mUnk150, 0x4E);
            u64 v13 = self->mUnk158;
            u64 r3 = ((u64 (*)(u64, u32))VtableEntry(v13, 0x20))(v13, 0x62);
            u64 v16 = self->mUnk160;
            u64 r4 = ((u64 (*)(u64, u32))VtableEntry(v16, 0x20))(v16, 0x62);
            if (r2 != 0) {
                if (r3 != 0) {
                    if (r4 != 0) {
                        f32 t6 = m2 - m0;
                        f32 v19 = G_71013BEF18;
                        f32 t7 = __builtin_elementwise_fma(t6, v11, m0);
                        f32 t8 = (t7 < v19) ? v19 : t7;
                        v4f t9 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 0), t9, 0);
                        v4f t11 = vcombine_f32(vrecpe_f32(vget_low_f32(t10)), vdup_n_f32(0));
                        v4f t12 = vcombine_f32(vrecps_f32(vget_low_f32(t11), vget_low_f32(t10)), vdup_n_f32(0));
                        v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t12)), vdup_n_f32(0));
                        v4f t14 = vcombine_f32(vrecps_f32(vget_low_f32(t13), vget_low_f32(t10)), vdup_n_f32(0));
                        v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t14)), vdup_n_f32(0));
                        At<f32>(r2, 0) = vgetq_lane_f32(t15, 0);
                        At<f32>(r3, 0x10) = vgetq_lane_f32(t15, 0);
                        At<f32>(r4, 0x10) = vgetq_lane_f32(t15, 0);
                    }
                }
            }
        }
    }
    Fn_7100D56254(loc10);
}
