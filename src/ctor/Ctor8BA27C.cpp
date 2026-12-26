// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71008BA310(u64) __asm__("Fn_71008BA310");

struct Obj8BA27C {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x2C];
    u32 mUnk34;  // 0x34
    u8 mPad38[0x4];
    u32 mUnk3C;  // 0x3C
};

u64 Fn_71008BA27C(Obj8BA27C* self, u64 a1) __asm__("Fn_71008BA27C");

// 0x71008BA27C
u64 Fn_71008BA27C(Obj8BA27C* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk34;
    if ((u32)v0 != 0) {
        u64 l0 = v0 << 3;
        u64 l1 = (u64)self + 0x38;
        for (;;) {  // warm
            u32 v1 = At<u32>(l1, 0);  // cold
            if (v1 == (u32)a1) {  // cold
                u64 t1 = (u64)((u64)((u8*)self + 0x38) + (v0 << 3));  // cold
                if (l1 == t1) {  // cold
                    return (u64)self;  // cold
                }
                u32 v2 = At<u32>(l1, 0x4);  // cold
                At<u32>(l1, 0x4) = v2 - 1;  // cold
                if (v2 == 1) {  // cold
                    u64 v3 = (u64)(s32)self->mUnk34;  // cold
                    u64 t3 = (u64)(l1 - (u64)((u8*)self + 0x38));  // cold
                    u64 t4 = (s64)t3 >> 3;  // cold
                    u64 t5 = (u64)((u64)((u8*)self + 0x38) + (v3 << 3));  // cold
                    u64 m3;  // cold
                    if (t5 == (u64)((u8*)l1 + 0x8)) {  // cold
                        m3 = t4;  // cold
                    } else {
                        u64 l2 = (u64)l1 + 0x8;  // cold
                        u64 l3 = t4;  // cold
                        for (;;) {  // cold
                            u64 v4 = At<u64>(l2, 0);  // cold
                            u8* t6 = (u8*)((u64)&((u64*)((u8*)self + 0x38))[l3]);  // cold
                            At<u64>(t6, 0) = v4;  // cold
                            u64 v5 = (u64)(s32)self->mUnk34;  // cold
                            u64 t7 = (u64)((u64)((u8*)self + 0x38) + (v5 << 3));  // cold
                            if ((u64)((u8*)l2 + 0x8) != t7) {  // cold
                                l2 = (u64)l2 + 0x8;  // cold
                                l3 = (u64)l3 + 0x1;  // cold
                                continue;  // cold
                            }
                            break;  // cold
                        }
                        m3 = (u64)l3 + 0x1;  // cold
                    }
                    self->mUnk34 = (u32)m3;  // cold
                }
                return Fn_71008BA310(self->mUnk00);  // cold
            }
            u64 t8 = l0 - 8;  // cold
            if (l0 != 8) {  // cold
                l0 = t8;  // cold
                l1 = (u64)l1 + 0x8;  // cold
                continue;  // cold
            }
            return (u64)self;  // cold
        }
    } else {
        u64 t9 = (u64)((u64)((u8*)self + 0x38) + (v0 << 3));
        if ((u64)((u8*)self + 0x38) == t9) {
            return (u64)self;
        }
        u32 v7 = self->mUnk3C;
        self->mUnk3C = v7 - 1;
        if (v7 == 1) {
            u64 v8 = (u64)(s32)self->mUnk34;
            u64 t11 = (u64)((u64)((u8*)self + 0x38) - (u64)((u8*)self + 0x38));
            u64 t12 = (s64)t11 >> 3;
            u64 t13 = (u64)((u64)((u8*)self + 0x38) + (v8 << 3));
            u64 m10;
            if (t13 == (u64)((u8*)self + 0x40)) {
                m10 = t12;
            } else {
                u64 l4 = (u64)self + 0x40;
                u64 l5 = t12;
                for (;;) {
                    u64 v9 = At<u64>(l4, 0);
                    u8* t14 = (u8*)((u64)&((u64*)((u8*)self + 0x38))[l5]);
                    At<u64>(t14, 0) = v9;
                    u64 v10 = (u64)(s32)self->mUnk34;
                    u64 t15 = (u64)((u64)((u8*)self + 0x38) + (v10 << 3));
                    if ((u64)((u8*)l4 + 0x8) != t15) {
                        l4 = (u64)l4 + 0x8;
                        l5 = (u64)l5 + 0x1;
                        continue;
                    }
                    break;
                }
                m10 = (u64)l5 + 0x1;
            }
            self->mUnk34 = (u32)m10;
        }
        return Fn_71008BA310(self->mUnk00);
    }
}
