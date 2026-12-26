// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
f32 Fn_71001546C8(u64, u32, void*) __asm__("Fn_71001546C8");
u32 Fn_7100154954(u64, void*) __asm__("Fn_7100154954");
u64 Fn_7100154A90(void*) __asm__("Fn_7100154A90");

struct Obj1544D4 {
    u8 mPad00[0x18];
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    u32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    u8 mPad30[0x14];
    f32 mUnk44;  // 0x44
    u8 mPad48[0x4];
    u8 mUnk4C;  // 0x4C
    u8 mUnk4D;  // 0x4D
    u8 mUnk4E;  // 0x4E
    u8 mPad4F[0x1];
    u8 mUnk50;  // 0x50
    u8 mUnk51;  // 0x51
    u8 mPad52[0x2];
    u8 mUnk54;  // 0x54
    u8 mUnk55;  // 0x55
    u8 mPad56[0x2];
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x1FC];
    u32 mUnk258;  // 0x258
    u8 mPad25C[0x4];
    u64 mUnk260;  // 0x260
    u8 mPad268[0xC];
    u8 mUnk274;  // 0x274
    u8 mPad275[0x3];
    u64 mUnk278;  // 0x278
    u8 mPad280[0xD0];
    u16 mUnk350;  // 0x350
};

void Init1544D4(Obj1544D4* self, u8* a1, u8* a2);

// 0x71001544D4
void Init1544D4(Obj1544D4* self, u8* a1, u8* a2) {
    self->mUnk278 = At<u64>(a1, 0);
    f32 v2 = At<f32>(a2, 0);
    f32 t0 = __builtin_fabsf(v2 - self->mUnk2C);
    f32 v3 = At<f32>(kEpsilon, 0);
    u32 t1 = (u32)((!(t0 < v3)) ? 1 : 0);
    if (!(t0 < v3)) {
        self->mUnk2C = v2;  // cold
        self->mUnk24 = v2 * 0.5f;  // cold
    }
    f32 v4 = At<f32>(a2, 0x4);
    f32 t3 = __builtin_fabsf(v4 - self->mUnk28);
    u32 m2;
    if (!(t3 < v3)) {
        self->mUnk28 = v4;  // cold
        self->mUnk20 = FloatBits(0.5f);  // cold
        m2 = 1;  // cold
    } else {
        m2 = t1;
    }
    f32 v6 = At<f32>(a2, 0xC);
    f32 t4 = __builtin_fabsf(v6 - self->mUnk1C);
    u32 m8;
    if (!(t4 < v3)) {
        self->mUnk1C = v6;  // cold
        self->mUnk18 = At<f32>(a2, 0x14);  // cold
        m8 = 1;  // cold
    } else {
        f32 t5 = __builtin_fabsf(At<f32>(a2, 0x14) - self->mUnk18);
        u32 m4;
        if (!(t5 < v3)) {
            self->mUnk1C = v6;  // cold
            self->mUnk18 = At<f32>(a2, 0x14);  // cold
            m4 = 1;  // cold
        } else {
            m4 = m2;
        }
        m8 = m4;
    }
    self->mUnk4C = (u8)At<u8>(a2, 0x104);
    self->mUnk4D = (u8)At<u8>(a2, 0x105);
    self->mUnk4E = (u8)At<u8>(a2, 0x106);
    self->mUnk50 = (u8)At<u8>(a2, 0x107);
    self->mUnk51 = (u8)At<u8>(a2, 0x108);
    u64 m13;
    if (m8 != 0) {
        u64 r0 = Fn_7100154A90((u8*)self + 0x18);  // cold
        m13 = r0;  // cold
    } else {
        m13 = (u64)self;
    }
    f32 v17 = self->mUnk44;
    u32 t6 = v17 != v17 ? 0 : v17 <= 0.0 ? (u32)0 : v17 >= 0x1p32 ? (u32)0xFFFFFFFF : (u32)v17;
    u64 t7 = (u64)(u32)t6 * (u64)(u32)0xAAAAAAABu;
    u64 t8 = t7 >> 34;
    u32 t10 = (u32)t8 + 1;
    self->mUnk54 = (u8)t10;
    self->mUnk55 = (u8)(u32)t8;
    u32 t11 = (u32)(s8)t10;
    u32 t13 = (t11 * t11) + (u32)(s8)t10;
    self->mUnk58 = (t13 + (t13 << 1)) + 1;
    if (!((u32)((t7 >> 34) & 0xFF) > 0x7Eu)) {
        f32 l0 = v17;
        u64 l1 = m13;
        u64 l2 = (u64)t10;
        u64 l3 = (u64)self + 0x5C;
        u64 l4 = 0;
        for (;;) {
            f32 r1 = Fn_71001546C8(l3, (u32)l2, (u8*)self + 0x18);
            u64 v18 = (u64)(s8)self->mUnk54;
            u32 t16 = (u32)v18 & 0xFFu;
            if ((s64)(u64)((u64)l4 + 0x1) < (s64)v18) {
                l0 = r1;
                l1 = 0;
                l2 = (u64)t16;
                l3 = (u64)l3 + 0xE;
                l4 = (u64)l4 + 0x1;
                continue;
            }
            break;
        }
    }
    u32 r2 = Fn_7100154954((u64)((u64)self + 0x268), (u8*)self + 0x54);
    u32 v19 = self->mUnk274;
    u64 v20 = (u64)(s32)self->mUnk258;
    u32 t18 = r2 & (v19 != 0);
    self->mUnk274 = (u8)t18;
    if ((u32)v20 != 0) {
        u64 v21 = self->mUnk260;
        u64 t19 = (u64)(s64)(s32)(u32)v20 * (u64)(s64)(s32)0xDu;
        u64 l5 = v21;
        u64 l6 = t19;
        u64 l7 = (u64)t18;
        for (;;) {
            u64 nl5 = (u64)l5 + 0xD;
            u32 m29;
            if ((((u32)l7 >> 0) & 1) == 0) {
                m29 = 0;  // cold
            } else {
                u32 r3 = Fn_7100154954(l5, (u8*)self + 0x54);
                u32 t20 = At<u8>(l5, 0xC) != 0;
                u32 t21 = r3 & t20;
                At<u8>(l5, 0xC) = (u8)t21;
                m29 = t21;
            }
            u64 t22 = l6 - 0xDull;
            if (l6 == 0xDull) {
                break;
            }
            l5 = nl5;
            l6 = t22;
            l7 = (u64)m29;
        }
    }
    self->mUnk350 = (u16)At<u16>(self, 0x4C);
}
