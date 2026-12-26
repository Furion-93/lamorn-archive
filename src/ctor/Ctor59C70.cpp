// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Floats2f {
    f32 f0, f1;
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");
Floats2f AimOfA(u64) __asm__("Fn_7100059F88");

struct Obj59C70;

struct Ret59C70 {
    u8 mPad0[0x8];
    u8 mUnk08;  // 0x08
    u8 mPad9[0xF];
};

struct Arg1_59C70 {
    u8 mPad00[0xB0];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x30];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
};

Ret59C70 Fn_7100059C70(Obj59C70* self, Arg1_59C70* a1, u32 a2, u32 a3) __asm__("Fn_7100059C70");

// 0x7100059C70
Ret59C70 Fn_7100059C70(Obj59C70* self, Arg1_59C70* a1, u32 a2, u32 a3) {
    Ret59C70 ret;
    ret.mUnk08 = 0;
    u64 v0 = a1->mUnkF0;
    u64 v1 = (u64)(s32)a1->mUnkE8;
    u64 t0 = v0 + (v1 << 2);
    if ((u32)((u32)a2 & 0xFFu) == 0) {
        u64 m9;
        if ((u32)v1 == 0) {
            u64 m0;  // cold
            if (v0 == t0) {  // cold
                m0 = (u64)kNoParam;
            } else {  // cold
                u64 v2 = a1->mUnkB0;
                m0 = v2 + (v0 - v0);
            }
            m9 = m0;  // cold
        } else {
            u64 m3;
            u64 l0 = v0;
            u64 l1 = v1 << 2;
            for (;;) {
                u32 v3 = At<u32>(l0, 0);
                if (v3 == 0x4B348F82u) {
                    if (l0 == t0) {
                        m3 = (u64)kNoParam;
                        break;
                    }
                    u64 v4 = a1->mUnkB0;
                    m3 = v4 + (l0 - v0);
                    break;
                }
                u64 t6 = l1 - 4;
                if (l1 == 4) {
                    m3 = (u64)kNoParam;
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t6;
            }
            m9 = m3;
        }
        u32 v5 = At<u32>(m9, 0);
        u64 m47;
        EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)self, v5, 0x4B348F82u);
        if (!ent0) {
            m47 = (u64)self;
        } else {
            u64 m41;
            u64 m35;
            u64 m29;
            u64 m23;
            u64 v6 = (u64)ent0;
            u64 r1 = 0x4B348F82u;
            f32 m14;
            f32 m13;
            u64 m17;
            if (((u32)a3 & 0xFFu) == 1) {
                Floats2f r2 = AimOfA(v6);
                m14 = r2.f1;
                m13 = r2.f0;
                m17 = 0;
            } else {
                f32 v13 = At<f32>(v6, 0x260);
                m14 = At<f32>(v6, 0x264);
                m13 = v13;
                m17 = r1;
            }
            ret.mUnk08 = 1;
            At<f32>(&ret, 0x0) = m13;
            At<f32>(&ret, 0x4) = -m14;
            m23 = m17;
            m29 = m23;
            m35 = m29;
            m41 = m35;
            m47 = m41;
        }
    } else {
        u64 m64;
        if ((u32)v1 == 0) {
            u64 m55;
            if (v0 == t0) {
                m55 = (u64)kNoParam;
            } else {
                u64 v15 = a1->mUnkB0;
                m55 = v15 + (v0 - v0);
            }
            m64 = m55;
        } else {
            u64 m58;
            u64 l2 = v0;
            u64 l3 = v1 << 2;
            for (;;) {
                u32 v16 = At<u32>(l2, 0);
                if (v16 == 0x23766EB1u) {
                    if (l2 == t0) {
                        m58 = (u64)kNoParam;
                        break;
                    }
                    u64 v17 = a1->mUnkB0;
                    m58 = v17 + (l2 - v0);
                    break;
                }
                u64 t18 = l3 - 4;
                if (l3 == 4) {
                    m58 = (u64)kNoParam;
                    break;
                }
                l2 = (u64)l2 + 0x4;
                l3 = t18;
            }
            m64 = m58;
        }
        u32 v18 = At<u32>(m64, 0);
        u64 m90;
        EntityBase* ent1 = FindTypedEntityTwiceOnce((EntityWorld*)self, v18, 0x23766EB1u);
        if (!ent1) {
            m90 = (u64)self;
        } else {
            u64 m84;
            u64 m78;
            u64 m72;
            ret.mUnk08 = 1;
            u64 v26 = At<u64>((u8*)((u64)ent1), 0x380);
            At<u64>(&ret, 0x0) = v26;
            m72 = (u64)self;
            m78 = m72;
            m84 = m78;
            m90 = m84;
        }
    }
    return ret;
}
