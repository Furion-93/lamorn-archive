// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void RawMemcpy(u64, u64, u64) __asm__("memcpy");

struct Obj1381E70 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
};

u32 Init1381E70(Obj1381E70* self, u64 a1, u64 a2);

// 0x7101381E70
u32 Init1381E70(Obj1381E70* self, u64 a1, u64 a2) {
    if ((u64)a1 != 0) {
        u64 v0 = self->mUnk00;
        self->mUnk00 = v0 + (u64)a2;
        u32 v1 = self->mUnk48;
        if (((u64)v1 + (u64)a2) > 0x1Full) {
            u64 t2 = (u64)a1 + (u64)a2;
            u64 m15;
            if (v1 == 0) {
                m15 = a1;
            } else {
                u64 t3 = (u64)((u64)((u8*)self + 0x28) + (u64)v1);
                RawMemcpy(t3, a1, (u64)(0x20u - v1));
                u64 v2 = self->mUnk08;
                u64 v3 = self->mUnk10;
                u64 v4 = self->mUnk28;
                u64 v5 = self->mUnk30;
                u64 t5 = v2 + v4 * 0xC2B2AE3D27D4EB4Full;
                u64 t6 = v3 + v5 * 0xC2B2AE3D27D4EB4Full;
                u64 v6 = self->mUnk18;
                u64 v7 = self->mUnk20;
                u64 v8 = self->mUnk38;
                u64 v9 = self->mUnk40;
                u64 t7 = v6 + v8 * 0xC2B2AE3D27D4EB4Full;
                u64 t8 = v7 + v9 * 0xC2B2AE3D27D4EB4Full;
                u64 t9 = (u64)((t5 >> 33) | (t5 << ((64 - 33) & 63)));
                u64 t10 = (u64)((t6 >> 33) | (t6 << ((64 - 33) & 63)));
                u64 t11 = t9 * 0x9E3779B185EBCA87ull;
                u64 t12 = t10 * 0x9E3779B185EBCA87ull;
                u64 t13 = (u64)((t7 >> 33) | (t7 << ((64 - 33) & 63)));
                u64 t14 = (u64)((t8 >> 33) | (t8 << ((64 - 33) & 63)));
                self->mUnk08 = t11;
                self->mUnk10 = t12;
                u32 v10 = self->mUnk48;
                u64 t15 = t13 * 0x9E3779B185EBCA87ull;
                u64 t16 = t14 * 0x9E3779B185EBCA87ull;
                self->mUnk48 = 0;
                u64 t18 = (u64)a1 + (u64)(0x20u - v10);
                self->mUnk18 = t15;
                self->mUnk20 = t16;
                m15 = t18;
            }
            u64 m33;
            if ((u64)((u8*)m15 + 0x20) > t2) {
                m33 = m15;
            } else {
                u64 v11 = self->mUnk08;
                u64 v12 = self->mUnk10;
                u64 t19 = t2 - 0x20ull;
                u64 v13 = self->mUnk18;
                u64 l0 = v12;
                u64 l1 = v13;
                u64 l2 = self->mUnk20;
                u64 l3 = m15;
                u64 l4 = v11;
                for (;;) {
                    u64 t20 = l4 + At<u64>(l3, 0) * 0xC2B2AE3D27D4EB4Full;
                    u64 t21 = (u64)((t20 >> 33) | (t20 << ((64 - 33) & 63)));
                    u64 t22 = t21 * 0x9E3779B185EBCA87ull;
                    self->mUnk08 = t22;
                    u64 t23 = l0 + At<u64>(l3, 0x8) * 0xC2B2AE3D27D4EB4Full;
                    u64 t24 = (u64)((t23 >> 33) | (t23 << ((64 - 33) & 63)));
                    u64 t25 = t24 * 0x9E3779B185EBCA87ull;
                    self->mUnk10 = t25;
                    u64 t26 = l1 + At<u64>(l3, 0x10) * 0xC2B2AE3D27D4EB4Full;
                    u64 t27 = (u64)((t26 >> 33) | (t26 << ((64 - 33) & 63)));
                    u64 t28 = t27 * 0x9E3779B185EBCA87ull;
                    self->mUnk18 = t28;
                    u64 t29 = l2 + At<u64>(l3, 0x18) * 0xC2B2AE3D27D4EB4Full;
                    u64 t30 = (u64)((t29 >> 33) | (t29 << ((64 - 33) & 63)));
                    u64 t31 = t30 * 0x9E3779B185EBCA87ull;
                    self->mUnk20 = t31;
                    if ((u64)((u8*)l3 + 0x20) <= t19) {
                        l0 = t25;
                        l1 = t28;
                        l2 = t31;
                        l3 = (u64)l3 + 0x20;
                        l4 = t22;
                        continue;
                    }
                    break;
                }
                m33 = (u64)l3 + 0x20;
            }
            if (!(m33 >= t2)) {
                u64 t32 = t2 - m33;
                RawMemcpy((u64)self + 0x28, m33, t32);
                self->mUnk48 = (u32)t32;
            }
        } else {
            RawMemcpy(((u64)self + (u64)v1) + 0x28ull, a1, a2);
            u32 v19 = self->mUnk48;
            self->mUnk48 = v19 + (u32)a2;
        }
    }
    return 0;
}
