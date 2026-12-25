// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Floats2f Fn_7100059F88(u64) __asm__("Fn_7100059F88");

struct Obj59C70 {
    u8 mData[1];
};

struct Ret59C70 {
    u8 mPad0[0x8];
    u8 mUnk08;  // 0x08
    u8 mPad9[0xF];
};

Ret59C70 Fn_7100059C70(Obj59C70* self, u8* a1, u32 a2, u32 a3) __asm__("Fn_7100059C70");

// 0x7100059C70
Ret59C70 Fn_7100059C70(Obj59C70* self, u8* a1, u32 a2, u32 a3) {
    Ret59C70 ret;
    ret.mUnk08 = 0x0;
    u64 v0 = At<u64>(a1, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
    u64 t0 = (u64)(v0 + (v1 << 2));
    u64 m102;
    if ((u32)((u32)a2 & 0xFFu) == 0) {
        u64 m9;
        if ((u32)v1 == 0) {
            u64 m0;  // cold
            if (v0 == t0) {  // cold
                m0 = (u64)(u64)G_71013CE3C0;
            } else {  // cold
                u64 v2 = At<u64>(a1, 0xB0);
                u64 t1 = (u64)(v0 - v0);
                u64 t2 = (u64)(v2 + t1);
                m0 = t2;
            }
            m9 = m0;  // cold
        } else {
            u64 t3 = (u64)(v1 << 2);
            u64 m3;
            u64 l0 = v0;
            u64 l1 = t3;
            for (;;) {
                u32 v3 = At<u32>((void*)l0, 0x0);
                if (v3 == 0x4B348F82u) {
                    if (l0 == t0) {
                        m3 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v4 = At<u64>(a1, 0xB0);
                        u64 t4 = (u64)(l0 - v0);
                        u64 t5 = (u64)(v4 + t4);
                        m3 = t5;
                        break;
                    }
                } else {
                    u64 t6 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u64 nl1 = t6;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m3 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m9 = m3;
        }
        u32 v5 = At<u32>((void*)m9, 0x0);
        u64 m53;
        u64 m47;
        EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)self, v5, 0x4B348F82u);
        if (!ent0) {
            m47 = (u64)(u64)self;
        } else {
            u64 m41;
            u64 m35;
            u64 m29;
            u64 m23;
            u64 v6 = (u64)ent0;
            u64 r1 = 0x4B348F82u;
            u32 t11 = (u32)((u32)a3 & 0xFFu);
            f32 m14;
            f32 m13;
            u64 m17;
            if (t11 == 0x1u) {
                Floats2f r2 = Fn_7100059F88(v6);
                m14 = r2.f1;
                m13 = r2.f0;
                m17 = 0x0;
            } else {
                f32 v13 = At<f32>((void*)v6, 0x260);
                f32 v14 = At<f32>((void*)v6, 0x264);
                m14 = v14;
                m13 = v13;
                m17 = r1;
            }
            f32 t12 = -(m14);
            ret.mUnk08 = 0x1;
            At<f32>(&ret, 0x0) = m13;
            At<f32>(&ret, 0x4) = t12;
            m23 = m17;
            m29 = m23;
            m35 = m29;
            m41 = m35;
            m47 = m41;
        }
        m53 = m47;
        m102 = m53;
    } else {
        u64 m64;
        if ((u32)v1 == 0) {
            u64 m55;
            if (v0 == t0) {
                m55 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v15 = At<u64>(a1, 0xB0);
                u64 t13 = (u64)(v0 - v0);
                u64 t14 = (u64)(v15 + t13);
                m55 = t14;
            }
            m64 = m55;
        } else {
            u64 t15 = (u64)(v1 << 2);
            u64 m58;
            u64 l2 = v0;
            u64 l3 = t15;
            for (;;) {
                u32 v16 = At<u32>((void*)l2, 0x0);
                if (v16 == 0x23766EB1u) {
                    if (l2 == t0) {
                        m58 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v17 = At<u64>(a1, 0xB0);
                        u64 t16 = (u64)(l2 - v0);
                        u64 t17 = (u64)(v17 + t16);
                        m58 = t17;
                        break;
                    }
                } else {
                    u64 t18 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                        u64 nl3 = t18;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m58 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m64 = m58;
        }
        u32 v18 = At<u32>((void*)m64, 0x0);
        u64 m96;
        u64 m90;
        EntityBase* ent1 = FindTypedEntityTwiceOnce((EntityWorld*)self, v18, 0x23766EB1u);
        if (!ent1) {
            m90 = (u64)(u64)self;
        } else {
            u64 m84;
            u64 m78;
            u64 m72;
            u64 v19 = (u64)ent1;
            ret.mUnk08 = 0x1;
            u64 v26 = At<u64>((void*)v19, 0x380);
            At<u64>(&ret, 0x0) = v26;
            m72 = (u64)self;
            m78 = m72;
            m84 = m78;
            m90 = m84;
        }
        m96 = m90;
        m102 = m96;
    }
    return ret;
}
