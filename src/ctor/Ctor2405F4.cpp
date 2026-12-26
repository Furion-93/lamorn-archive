// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

extern u8 kEmptyBoundsC[] __asm__("g_71013C2E70");
void Fn_7100240740(u64, void*, u32, u64, u64) __asm__("Fn_7100240740");
u64 AddScratchRecord(void*, void*) __asm__("_Z16AddScratchRecordP17ScratchRecordListPK15ScratchRecord30");

struct Obj2405F4 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x2D];
    u8 mUnk35;  // 0x35
    u8 mPad36[0x6A];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x64];
    u32 mUnk108;  // 0x108
    u8 mPad10C[0x4];
    u64 mUnk110;  // 0x110
    u8 mPad118[0x68];
    u64 mUnk180;  // 0x180
    u64 mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
    u64 mUnk198;  // 0x198
    u8 mPad1A0[0x30];
    u32 mUnk1D0;  // 0x1D0
};

void Init2405F4(Obj2405F4* self, u64 a1, u64 a2, u64 a3, u8* a4);

// 0x71002405F4
void Init2405F4(Obj2405F4* self, u64 a1, u64 a2, u64 a3, u8* a4) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk180;
    u64 m25;
    if (v0 == 0) {
        m25 = (u64)self;
    } else {
        u32 v1 = self->mUnk1D0;
        u32 t0 = (u32)(((u32)self->mUnk35) & 0xFFFFFFFBu);
        self->mUnk35 = (u8)(t0 | ((v1 != 0) << 2));
        u64 m19;
        if (v1 != 0) {
            u64 v3 = self->mUnk110;
            u64 v4 = At<u64>(kEmptyBoundsC, 0);
            u64 v5 = At<u64>(kEmptyBoundsC, 0x8);
            self->mUnk198 = At<u64>(kEmptyBoundsC, 0x10);
            u64 v7 = (u64)(s32)self->mUnk108;
            self->mUnk188 = v4;
            self->mUnk190 = v5;
            if ((u32)v7 != 0) {
                v4f t3 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vdupq_n_u32(0xD368D4A5u))), vdup_n_f32(0));
                u8* t4 = (u8*)((u64)(v3 + (v7 << 4)));
                v4f l0 = t3;
                u64 l1 = v3;
                u64 l2 = 0xD368D4A5;
                for (;;) {
                    f32 v8 = At<f32>(l1, 0);
                    f32 v9 = At<f32>(l1, 0x4);
                    f64 t5 = __builtin_bit_cast(f64, (u64)(u32)l2);
                    v4f t6 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v8, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))), 0);
                    v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v9, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v8, vdupq_n_f32(0), 0), 1);
                    v4f t8 = vcombine_f32(vget_low_f32(vmaxq_f32(l0, t7)), vdup_n_f32(0));
                    v4f t9 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t5, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(l0), 1));
                    v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v9, vdupq_n_f32(0), 0), 0), t6, 1);
                    u64 v10 = self->mUnk188;
                    u64 v11 = self->mUnk190;
                    At<f64>(self, 0x194) = vgetq_lane_f64(vreinterpretq_f64_f32(t8), 0);
                    v4f t11 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), t10);
                    v4f t12 = vmaxq_f32(t9, t10);
                    At<f32>(self, 0x190) = vgetq_lane_f32(t11, 2);
                    At<f64>(self, 0x188) = vgetq_lane_f64(vreinterpretq_f64_f32(t11), 0);
                    At<f32>(self, 0x19C) = vgetq_lane_f32(t12, 2);
                    u32 t14 = __builtin_bit_cast(u32, vgetq_lane_f32(t12, 2));
                    if ((u8*)((u64)l1 + 0x10) != t4) {
                        l0 = t8;
                        l1 = (u64)l1 + 0x10;
                        l2 = (u64)t14;
                        continue;
                    }
                    break;
                }
            }
            u32 v12 = self->mUnkA0;
            Fn_7100240740(a2, (u8*)self + 0x38, 0, v3, (u64)(v12 * (u32)v7));
            u8* r1 = (u8*)(((u64 (*)(void*))At<u64>((u8*)self->mUnk00, 0xA8))(self));
            At<void*>(frame, 0) = self;
            u64 v15 = At<u64>(r1, 0);
            u64 v16 = At<u64>(r1, 0x8);
            u64 v17 = At<u64>(r1, 0x10);
            At<u8>(frame, 0x20) = 0;
            At<u64>(frame, 0x24) = 0;
            At<u64>(frame, 0x18) = v17;
            At<u64>(frame, 0x8) = v15;
            At<u64>(frame, 0x10) = v16;
            u64 r2 = AddScratchRecord((u8*)a4 + 0x98, frame);
            m19 = r2;
        } else {
            m19 = (u64)self;
        }
        m25 = m19;
    }

}
