// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_71001CFF70(u64, u64) __asm__("Fn_71001CFF70");
u64 Fn_710073AAB0(void*) __asm__("Fn_710073AAB0");
u64 Fn_7100EF33A0(u64, void*, u64, void*, void*) __asm__("Fn_7100EF33A0") NOCAPTURE;
f32 Fn_Normalize(void*) __asm__("_Z9NormalizeP9AudioVec3") NOCAPTURE;

struct Obj110F31C {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x20];
    u32 mUnk30;  // 0x30
};

u64 Init110F31C(Obj110F31C* self, u64 a1, u64 a2, u8* a3);

// 0x710110F31C
u64 Init110F31C(Obj110F31C* self, u64 a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x30];
    u32 v0 = At<u32>(a3, 0x18);
    u64 m15;
    if ((s32)v0 < (s32)1) {
        m15 = (u64)self;  // cold
    } else {
        u32 v1 = self->mUnk30;
        u64 m14;
        u64 m13;
        EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v1);
        if (!ent0) {
            m13 = (u64)self;
        } else {
            u64 m12;
            u64 m11;
            u64 v2 = (u64)ent0;
            u8* v5 = At<u8*>(v2, 0);
            f32 v6 = At<f32>(a3, 0x44);
            u64 r0 = ((u64 (*)(u64))At<u64>(v5, 0x10))(v2);
            u64 m10;
            if ((u32)r0 != 0x21C57D2Bu) {
                m10 = r0;
            } else {
                f32 m1;
                f32 m0;
                if (!(v6 > 0.0f)) {
                    f32 v8 = At<f32>(a3, 0x20);
                    f32 v9 = At<f32>(a3, 0x28);
                    f32 t4 = v8 - At<f32>(a3, 0x2C);
                    f32 t5 = v9 - At<f32>(a3, 0x34);
                    m1 = t4;
                    m0 = t5;
                } else {
                    f32 v12 = At<f32>(a3, 0x20);
                    f32 v13 = At<f32>(a3, 0x28);
                    f32 t6 = At<f32>(a3, 0x2C) - v12;
                    f32 t7 = At<f32>(a3, 0x34) - v13;
                    m1 = t6;
                    m0 = t7;
                }
                At<f32>(frame, 0x24) = m1;
                At<u32>(frame, 0x28) = 0;
                At<f32>(frame, 0x2C) = m0;
                f32 r1 = Fn_Normalize(frame + 0x24);
                u8* v16 = (u8*)self->mUnk08;
                u64 t8 = (v6 > 0.0f) ? 0x20ull : 0x2Cull;
                At<f32>(frame, 0x20) = r1;
                f32 v17 = At<f32>(v16, 0x148);
                u8* t9 = (u8*)((u64)((v6 > 0.0f) ? (u64)((u8*)a3 + 0x20) : (u64)((u8*)a3 + 0x2C)));
                u8* t10 = (u8*)((u64)(a3) + t8);
                f32 v18 = At<f32>(t10, 0);
                f32 v19 = At<f32>(t9, 0x4);
                f32 v20 = At<f32>(t9, 0x8);
                u64 v21 = At<u64>(frame, 0x24);
                At<u32>(frame, 0x18) = At<u32>(frame, 0x2C);
                f32 t11 = v17 * 0.0f;
                At<u64>(frame, 0x10) = v21;
                f32 t12 = v19 + v17;
                f32 t13 = v18 + t11;
                f32 t14 = v20 + t11;
                At<f32>(frame, 0) = t13;
                At<f32>(frame, 0x4) = t12;
                f32 v23 = At<f32>(v16, 0x14C);
                At<f32>(frame, 0x8) = t14;
                At<f32>(frame, 0xC) = v23;
                u64 r2 = Fn_71001CFF70(v2, a1);
                u64 r3 = Fn_7100EF33A0(a1, frame, r2, frame + 0x10, frame + 0x20);
                u64 m9;
                if ((((u32)r3 >> 0) & 1) == 0) {
                    m9 = r3;
                } else {
                    f32 v24 = At<f32>(frame, 0x20);
                    f32 v25 = At<f32>(frame, 0x14);
                    f32 m3;
                    if (!(v6 > 0.0f)) {
                        u8* v26 = (u8*)self->mUnk08;
                        f32 t15 = r1 - v24;
                        f32 v27 = At<f32>(frame, 0x18);
                        f32 v28 = At<f32>(a3, 0x20);
                        f32 v29 = At<f32>(a3, 0x24);
                        f32 t16 = t15 - At<f32>(v26, 0x144);
                        f32 t17 = t16 * At<f32>(frame, 0x10);
                        f32 t18 = v25 * t16;
                        f32 t19 = t16 * v27;
                        f32 t20 = v28 - t17;
                        f32 t21 = v29 - t18;
                        At<f32>(a3, 0x20) = t20;
                        At<f32>(a3, 0x24) = t21;
                        m3 = At<f32>(a3, 0x28) - t19;
                    } else {
                        u8* v33 = (u8*)self->mUnk08;
                        f32 v34 = At<f32>(frame, 0x18);
                        f32 t23 = v24 - At<f32>(v33, 0x140);
                        f32 t24 = At<f32>(frame, 0x10) * t23;
                        f32 t25 = v25 * t23;
                        f32 t26 = t23 * v34;
                        f32 v37 = At<f32>(a3, 0x20);
                        f32 v38 = At<f32>(a3, 0x24);
                        f32 t27 = t24 + v37;
                        f32 t28 = t25 + v38;
                        At<f32>(a3, 0x20) = t27;
                        At<f32>(a3, 0x24) = t28;
                        m3 = t26 + At<f32>(a3, 0x28);
                    }
                    At<f32>(a3, 0x28) = m3;
                    u64 r4 = Fn_710073AAB0(a3);
                    m9 = r4;
                }
                m10 = m9;
            }
            m11 = m10;
            m12 = m11;
            m13 = m12;
        }
        m14 = m13;
        m15 = m14;
    }
    return m15;
}
