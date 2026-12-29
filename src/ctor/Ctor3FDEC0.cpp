// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 gPoseSwitch[] __asm__("g_710182E4C8") __attribute__((aligned(8)));
f32 FastSin6FEC20(f32) __asm__("_Z13FastSin6FEC20f");

struct Obj3FDEC0 {
    f32 mUnk00;  // 0x00
};

u32 Get3FDEC0(Obj3FDEC0* self, u32 a1, u32 a2, f32 f0, f32 f1) __asm__("_Z9Get3FDEC0P9Obj3FDEC0jmff");

// 0x71003FDEC0
[[gnu::cold]] u32 Get3FDEC0(Obj3FDEC0* self, u32 a1, u32 a2, f32 f0, f32 f1) {
    u32 result;
    u32 value;
    if (!(f0 <= 0.0)) {
        f32 inner = f1 + f1;
        f32 made = FastSin6FEC20(self->mUnk00);
        f32 held = made;
        f32 made2 = inner * held;
        f32 made3 = made2 / f0;
        u32 same = (u32)made3;
        u32 first = At<u8>(gPoseSwitch, 0);
        u32 picked = first == 0 ? 0x80 : 0x100;
        if (picked > (u32)same) {
            value = 0;
            asm volatile("" : : : "memory");
        } else {
            u32 picked2 = first == 0 ? 0x100 : 0x200;
            if (picked2 > (u32)same) {
                asm volatile("" : : : "memory");
                value = 1;
            } else {
                u32 picked3 = first == 0 ? 0x200 : 0x400;
                if (picked3 > (u32)same) {
                    value = 2;
                    asm("" : "+r"(value));
                } else {
                    u32 picked4 = first == 0 ? 0x400 : 0x800;
                    value = picked4 <= (u32)same ? 0x3 + 1 : 3;
                }
            }
        }
        u32 made4 = (s32)(s8)value;
        u32 made5 = (s32)(s8)(u32)a2;
        u32 picked5 = (s32)made4 < (s32)(s64)(s8)(u32)a2 ? made4 : made5;
        u32 made6 = (s32)(s8)a1;
        result = (s32)picked5 > (s32)(s64)(s8)a1 ? picked5 : made6;
    } else {
        result = (u32)a2;  // warm 1
        asm volatile("" : : : "memory");  // warm 1
    }
    return result;
}
