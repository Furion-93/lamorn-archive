// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u32 G_7101826D70 __asm__("g_7101826D70");
Floats3f Fn_7100369D08(u64, u64, u64) __asm__("Fn_7100369D08");
f32 Fn_powf(f32, f32) __asm__("powf");

struct Obj369B44 {
    u8 mData[1];
};

struct Ret369B44 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

Ret369B44 Init369B44(Obj369B44* self, u64 a1, u8* a2);

// 0x7100369B44
Ret369B44 Init369B44(Obj369B44* self, u64 a1, u8* a2) {
    Ret369B44 ret;
    u64 v0 = At<u64>(a2, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a2, 0xE8);
    u64 m9;
    if ((u32)v1 == 0) {
        u64 t0 = (u64)(v0 + (v1 << 2));  // cold
        u64 m0;  // cold
        if (v0 == t0) {  // cold
            m0 = (u64)(u64)G_71013CE3C0;
        } else {  // cold
            u64 v2 = At<u64>(a2, 0xB0);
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
            if (v3 == 0x43BB1ABCu) {
                u64 t4 = (u64)&((f32*)(v0))[v1];
                if (l0 == t4) {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v4 = At<u64>(a2, 0xB0);
                    u64 t5 = (u64)(l0 - v0);
                    u64 t6 = (u64)(v4 + t5);
                    m3 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t7;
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
    u32 m36;
    u32 m33;
    u64 m31;
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v5, 0x43BB1ABCu);
    if (!ent0) {
        m33 = 0x0;
        m31 = (u64)(u64)self;
    } else {
        u32 m30;
        u64 m28;
        u32 m27;
        u64 m25;
        u32 m24;
        u64 m22;
        u32 m21;
        u64 m19;
        u64 v6 = (u64)ent0;
        u32 v13 = At<u32>((void*)v6, 0x650);
        Floats3f r2 = Fn_7100369D08(v6, a1, (u64)v13);
        f32 v14 = At<f32>((void*)v6, 0x658);
        f32 m16;
        f32 m14;
        f32 m15;
        u64 m17;
        if (v14 < 1.0f) {
            u32 v15 = At<u32>((void*)v6, 0x654);  // warm 10
            Floats3f r3 = Fn_7100369D08(v6, a1, (u64)v15);  // warm 10
            f32 v16 = At<f32>((void*)v6, 0x658);  // warm 10
            u32 v17 = G_7101826D70;  // warm 10
            f32 t12 = 1.0f - v16;  // warm 10
            f32 t13 = (v17 == 0x0u) ? 2.0f : 1.0f;  // warm 10
            f32 r4 = Fn_powf(t12, t13);  // warm 10
            f32 t14 = 1.0f - r4;  // warm 10
            f32 t15 = 1.0f - t14;  // warm 10
            f32 t16 = r2.f0 * t14;  // warm 10
            f32 t17 = r2.f1 * t14;  // warm 10
            f32 t18 = r2.f2 * t14;  // warm 10
            f32 t19 = __builtin_elementwise_fma(r3.f0, t15, t16);  // warm 10
            f32 t20 = __builtin_elementwise_fma(r3.f1, t15, t17);  // warm 10
            f32 t21 = __builtin_elementwise_fma(r3.f2, t15, t18);  // warm 10
            m16 = t19;  // warm 10
            m14 = t20;  // warm 10
            m15 = t21;  // warm 10
            m17 = 0x0;  // warm 10
        } else {
            m16 = r2.f0;
            m14 = r2.f1;
            m15 = r2.f2;
            m17 = 0x0;
        }
        ret.mUnk00 = m16;
        ret.mUnk04 = m14;
        ret.mUnk08 = m15;
        m21 = 0x1;
        m19 = m17;
        m24 = m21;
        m22 = m19;
        m27 = m24;
        m25 = m22;
        m30 = m27;
        m28 = m25;
        m33 = m30;
        m31 = m28;
    }
    m36 = m33;
    ret.mUnk0C = (u8)m36;
    return ret;
}
