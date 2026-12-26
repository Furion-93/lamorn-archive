// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kDegToRadCF[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
u64 CastValueRef(u64) __asm__("Fn_71002F9444");
u64 Fn_7100EC03C8(u64) __asm__("Fn_7100EC03C8");
u32 FacesTarget892D40(void*, u64, u64, f32) __asm__("_Z17FacesTarget892D40P11Owner892D40P11EntityWorldmf");
f32 cosf(f32) __asm__("cosf");

struct Obj1273360 {
    u8 mPad00[0xAA0];
    u64 mUnkAA0;  // 0xAA0
    u8 mPadAA8[0x8];
    u64 mUnkAB0;  // 0xAB0
    u8 mPadAB8[0x30];
    u32 mUnkAE8;  // 0xAE8
    u8 mPadAEC[0x4];
    u64 mUnkAF0;  // 0xAF0
};

u32 Fn_7101273360(Obj1273360* self, u64 a1, u64 a2) __asm__("Fn_7101273360");

// 0x7101273360
u32 Fn_7101273360(Obj1273360* self, u64 a1, u64 a2) {
    u64 r0 = CastValueRef(a2);
    u32 m10;
    f32 m0;
    if (r0 == 0) {
        u64 r1 = Fn_7100EC03C8(a2);  // cold
        if (r1 == 0) {  // cold
            goto tail1;  // cold
        } else {
            u32 v1 = At<u32>(r1, 0xC);  // cold
            f32 r2 = cosf(At<f32>(r1, 0x10) * At<f32>(kDegToRadCF, 0));  // cold
            m10 = v1;  // cold
            m0 = r2;  // cold
            goto tail0;  // cold
        }
    } else {
        m10 = At<u32>(r0, 0xC);
        m0 = 0.5f;
        goto tail0;
    }
    tail0:;
    {
        if (((m10 >> 31) & 1) != 0) {
            goto tail1;  // cold
        } else {
            if ((s32)m10 >= (s32)self->mUnkAE8) {
                goto tail1;  // cold
            } else {
                u8* v6 = (u8*)self->mUnkAB0;
                u64 t1 = (u64)((u8*)self->mUnkAF0) + ((u64)(u32)m10 << 2);
                u64 v7 = (u64)(s32)At<u32>(t1, 0);
                u64 t2 = (u64)(v6) + (v7 << 2);
                u64 v8 = (u64)(s32)At<u32>(t2, 0);
                u64 v9 = self->mUnkAA0;
                u64 t3 = v9 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x8Cu;
                return FacesTarget892D40(self, a1, (u64)At<u32>(t3, 0x7C), m0);
            }
        }
    }
    tail1:;
    {
        return 0;
    }
}
