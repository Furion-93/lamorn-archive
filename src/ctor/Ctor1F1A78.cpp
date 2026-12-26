// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

void Fn_7100F301CC(void*, u64) __asm__("Fn_7100F301CC");
u64 Fn_7100F30218(void*, u64) __asm__("Fn_7100F30218");
u64 Fn_7100F3069C(void*, u64, void*) __asm__("Fn_7100F3069C");
u64 Fn_7100FFE99C(u64) __asm__("Fn_7100FFE99C");

struct Obj1F1A78 {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x10];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x80];
    u32 mUnkB4;  // 0xB4
    f32 mUnkB8;  // 0xB8
    f32 mUnkBC;  // 0xBC
};

u64 Init1F1A78(Obj1F1A78* self, u64 a1, f32 f0);

// 0x71001F1A78
u64 Init1F1A78(Obj1F1A78* self, u64 a1, f32 f0) {
    if (self->mUnk30 != 0) {
        u64 l0 = (u64)self + 0x34;
        for (;;) {
            u64 t3 = (u64)(l0 - (u64)((u8*)self + 0x34));
            f32 t0 = At<f32>(l0, 0x4) - f0;
            f32 t2 = ((0.0f - t0) >= 0.0f) ? 0.0f : t0;
            At<f32>(l0, 0x4) = t2;
            u64 m4;
            u64 m6;
            if (!(t2 > 0.0f)) {
                u64 v2 = (u64)(s32)self->mUnk30;
                u64 t4 = (s64)t3 >> 3;
                u64 t5 = (u64)((u64)((u8*)self + 0x34) + (v2 << 3));
                u64 m1;
                if (t5 == (u64)((u8*)l0 + 0x8)) {
                    m1 = t4;
                } else {
                    u64 l1 = t4;
                    u64 l2 = (u64)l0 + 0x8;
                    for (;;) {
                        u8* t6 = (u8*)((u64)((u8*)self + 0x34) + (l1 << 3));
                        At<u64>(t6, 0) = At<u64>(l2, 0);
                        u64 v4 = (u64)(s32)self->mUnk30;
                        u64 t7 = (u64)((u64)((u8*)self + 0x34) + (v4 << 3));
                        if ((u64)((u8*)l2 + 0x8) != t7) {
                            l1 = (u64)l1 + 0x1;
                            l2 = (u64)l2 + 0x8;
                            continue;
                        }
                        break;
                    }
                    m1 = (u64)l1 + 0x1;
                }
                self->mUnk30 = (u32)m1;
                m4 = m1;
                m6 = l0;
            } else {
                m4 = (u64)self->mUnk30;
                m6 = (u64)l0 + 0x8;
            }
            u64 t8 = (u64)((u64)((u8*)self + 0x34) + ((u64)(s32)(u32)m4 << 3));
            if (m6 == t8) {
                break;
            }
            l0 = m6;
        }
    }
    f32 v6 = self->mUnkBC;
    if (!(v6 > 0.0f)) {
        u32 v7 = self->mUnkB4;
        u64 m21;
        u64 m18;
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v7);
        if (!ent0) {
            m18 = 0;
        } else {
            u64 m16 = (u64)ent0;
            m18 = m16;
        }
        m21 = m18;
        u64 r0 = Fn_7100FFE99C(m21);
        if (r0 == 0) {
            self->mUnkBC = At<f32>((u8*)self->mUnk18, 0x74);
        } else {
            if ((At<u8>(r0, 0x1C) & 0xF8u) != 0xD8u) {
                Fn_7100F301CC(self, r0);
            } else {
                f32 t14 = self->mUnkB8 - f0;
                f32 t16 = ((0.0f - t14) >= 0.0f) ? 0.0f : t14;
                self->mUnkB8 = t16;
                if (t16 <= 0.0f) {
                    Fn_7100F301CC(self, r0);
                } else {
                    u64 r3 = Fn_7100F3069C(self, a1, (u8*)self + 0xB4);
                    if (!((((u32)r3 >> 0) & 1) != 0)) {
                        Fn_7100F301CC(self, r0);
                    }
                }
            }
        }
    } else {
        f32 t17 = v6 - f0;
        self->mUnkBC = t17;
        if (!(!(t17 <= 0.0f))) {
            At<u32>(self, 0xBC) = 0;
            u64 r5 = Fn_7100F30218(self, a1);
            if ((((u32)r5 >> 0) & 1) == 0) {
                self->mUnkBC = At<f32>((u8*)self->mUnk18, 0x74);
            }
        }
    }
    u32 v17 = self->mUnkB4;
    u64 m41;
    u64 m38;
    EntityBase* ent1 = FindLiveEntityRare((EntityWorld*)a1, v17);
    if (!ent1) {
        m38 = 0;
    } else {
        u64 m36 = (u64)ent1;
        m38 = m36;
    }
    m41 = m38;
    u64 r6 = Fn_7100FFE99C(m41);
    u64 m43 = r6 == 0 ? r6 : At<u64>(r6, 0x20);
    return m43;
}
