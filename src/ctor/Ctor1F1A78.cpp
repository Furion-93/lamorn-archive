// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100F301CC(void*, u64) __asm__("Fn_7100F301CC");
u64 Fn_7100F30218(void*, u64) __asm__("Fn_7100F30218");
u64 Fn_7100F3069C(void*, u64, void*) __asm__("Fn_7100F3069C");
u64 Fn_7100FFE99C(u64) __asm__("Fn_7100FFE99C");

struct Obj1F1A78 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x10];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x80];
    u32 mUnkB4;  // 0xB4
    f32 mUnkB8;  // 0xB8
};

u64 Init1F1A78(Obj1F1A78* self, u64 a1, f32 f0);

// 0x71001F1A78
u64 Init1F1A78(Obj1F1A78* self, u64 a1, f32 f0) {
    u32 v0 = self->mUnk30;
    if (!(v0 == 0)) {
        u64 l0 = (u64)(u64)(u8*)self + 0x34;
        for (;;) {
            u64 t3 = (u64)(l0 - (u64)(u64)((u8*)self + 0x34));
            f32 v1 = At<f32>((void*)l0, 0x4);
            f32 t0 = v1 - f0;
            f32 t1 = 0.0f - t0;
            f32 t2 = (t1 >= 0.0f) ? 0.0f : t0;
            At<f32>((void*)l0, 0x4) = t2;
            u64 m4;
            u64 m6;
            if (!(t2 > 0.0f)) {
                u64 v2 = (u64)(s32)self->mUnk30;
                u64 t4 = (u64)((s64)t3 >> 3);
                u64 t5 = (u64)((u64)(u64)((u8*)self + 0x34) + (v2 << 3));
                u64 m1;
                if (t5 == (u64)(u64)((u8*)l0 + 0x8)) {
                    m1 = t4;
                } else {
                    u64 l1 = t4;
                    u64 l2 = (u64)(u64)(u8*)l0 + 0x8;
                    for (;;) {
                        u64 t6 = (u64)((u8*)self + 0x34) + (l1 << 3);
                        u64 v3 = At<u64>((void*)l2, 0x0);
                        At<u64>((void*)t6, 0x0) = v3;
                        u64 v4 = (u64)(s32)self->mUnk30;
                        u64 t7 = (u64)((u64)(u64)((u8*)self + 0x34) + (v4 << 3));
                        if ((u64)(u64)((u8*)l2 + 0x8) != t7) {
                            u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m1 = (u64)(u64)(u8*)l1 + 0x1;
                }
                self->mUnk30 = (u32)m1;
                m4 = m1;
                m6 = l0;
            } else {
                u32 v5 = self->mUnk30;
                m4 = (u64)v5;
                m6 = (u64)(u64)(u8*)l0 + 0x8;
            }
            u64 t8 = (u64)((u64)(u64)((u8*)self + 0x34) + ((u64)(s32)(u32)m4 << 3));
            if (m6 != t8) {
                l0 = m6;
                continue;
            } else {
                break;
            }
        }
    }
    f32 v6 = At<f32>(self, 0xBC);
    if (!(v6 > 0.0f)) {
        u32 v7 = self->mUnkB4;
        u64 m21;
        u64 m18;
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v7);
        if (!ent0) {
            m18 = 0x0;
        } else {
            u64 m16;
            u64 m15;
            u64 v8 = (u64)ent0;
            m15 = v8;
            m16 = m15;
            m18 = m16;
        }
        m21 = m18;
        u64 r0 = Fn_7100FFE99C(m21);
        if (r0 == 0) {
            u64 v11 = self->mUnk18;
            f32 v12 = At<f32>((void*)v11, 0x74);
            At<f32>(self, 0xBC) = v12;
        } else {
            u32 v13 = (u32)At<u8>((void*)r0, 0x1C);
            u32 t13 = (u32)(v13 & 0xF8u);
            if (t13 != 0xD8u) {
                Fn_7100F301CC(self, r0);
            } else {
                f32 v14 = self->mUnkB8;
                f32 t14 = v14 - f0;
                f32 t15 = 0.0f - t14;
                f32 t16 = (t15 >= 0.0f) ? 0.0f : t14;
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
        At<f32>(self, 0xBC) = t17;
        if (!(!(t17 <= 0.0f))) {
            At<u32>(self, 0xBC) = 0x0;
            u64 r5 = Fn_7100F30218(self, a1);
            if ((((u32)r5 >> 0) & 1) == 0) {
                u64 v15 = self->mUnk18;
                f32 v16 = At<f32>((void*)v15, 0x74);
                At<f32>(self, 0xBC) = v16;
            }
        }
    }
    u32 v17 = self->mUnkB4;
    u64 m41;
    u64 m38;
    EntityBase* ent1 = FindLiveEntityRare((EntityWorld*)a1, v17);
    if (!ent1) {
        m38 = 0x0;
    } else {
        u64 m36;
        u64 m35;
        u64 v18 = (u64)ent1;
        m35 = v18;
        m36 = m35;
        m38 = m36;
    }
    m41 = m38;
    u64 r6 = Fn_7100FFE99C(m41);
    u64 m43;
    if (r6 == 0) {
        m43 = r6;
    } else {
        u64 v21 = At<u64>((void*)r6, 0x20);
        m43 = v21;
    }
    return m43;
}
