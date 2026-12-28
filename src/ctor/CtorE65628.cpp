// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71003A02D8(u64) __asm__("Fn_71003A02D8");
f32 ReadFloatCurve(u64) __asm__("Fn_7100595648");
u64 CInputStream_ReadByte(u64) __asm__("_ZN12CInputStream8ReadByteEv");
u64 CInputStream_ReadShort(u64) __asm__("_ZN12CInputStream9ReadShortEv");

struct ObjE65628 {
    u8 mUnk00;  // 0x00
    u8 mUnk01;  // 0x01
    u8 mUnk02;  // 0x02
    u8 mPad03[0x1];
    u16 mUnk04;  // 0x04
    u8 mPad06[0x2];
    u32 mUnk08;  // 0x08
};

void InitE65628(ObjE65628* self, u64 a1);

// 0x7100E65628
void InitE65628(ObjE65628* self, u64 a1) {
    self->mUnk00 = (u8)Fn_71003A02D8(a1);
    self->mUnk01 = 0;
    self->mUnk02 = (u8)CInputStream_ReadByte(a1);
    self->mUnk04 = 0x60;
    self->mUnk08 = 0x3C2AAAAB;
    u32 kind = (u8)Fn_71003A02D8(a1);
    f32 rate;
    if (kind == 0) {
        // 1 / count
        self->mUnk01 = 0;
        s16 count = (s16)CInputStream_ReadShort(a1);
        float32x2_t value = vdup_n_f32(1.0f);
        self->mUnk04 = (u16)count;
        value = vset_lane_f32((f32)count, value, 0);
        float32x2_t inverse = vrecpe_f32(value);
        inverse = vmul_f32(inverse, vrecps_f32(inverse, value));
        inverse = vmul_f32(inverse, vrecps_f32(inverse, value));
        rate = vget_lane_f32(inverse, 0);
    } else if (kind == 1) {
        self->mUnk01 = (u8)kind;
        self->mUnk04 = (u16)kind;
        rate = ReadFloatCurve(a1);
    } else {
        return;
    }
    At<f32>(self, 0x8) = rate;
}
