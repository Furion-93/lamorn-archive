// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_ResolveTarget(u64, u64, u64, u64) __asm__("_Z13ResolveTargetP11ObjectTableP11ParamSourcePK9ParamUseri");

struct ObjCFEBD8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u64 GetCFEBD8(ObjCFEBD8* self, u64 a1, u64 a2, u64 a3);

// 0x7100CFEBD8
u64 GetCFEBD8(ObjCFEBD8* self, u64 a1, u64 a2, u64 a3) {
    u64 v0 = self->mUnk08;
    u32 v1 = At<u32>((void*)v0, 0x110);
    u64 r0 = Fn_ResolveTarget(a1, a2, a3, (u64)v1);
    u64 m47;
    if (r0 == 0) {
        m47 = r0;
    } else {
        u64 v2 = At<u64>((void*)r0, 0x20);
        u64 v3 = At<u64>((void*)v2, 0xF0);
        u64 v4 = (u64)(s32)At<u32>((void*)v2, 0xE8);
        u64 m11;
        if ((u32)v4 == 0) {
            u64 t0 = (u64)(v3 + (v4 << 2));
            u64 m0;
            if (v3 == t0) {
                m0 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v5 = At<u64>((void*)v2, 0xB0);
                u64 t1 = (u64)(v3 - v3);
                u64 t2 = (u64)(v5 + t1);
                m0 = t2;
            }
            m11 = m0;
        } else {
            u64 t3 = (u64)(v4 << 2);
            u64 m4;
            u64 l0 = v3;
            u64 l1 = t3;
            for (;;) {
                u64 t7 = (u64)(l1 - 0x4ull);
                u64 nl0 = (u64)((u64)l0 + 0x4);
                u32 v6 = At<u32>((void*)l0, 0x0);
                if (v6 == 0x556AF09Au) {
                    u64 t4 = (u64)(v3 + (v4 << 2));
                    if (l0 == t4) {
                        m4 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v7 = At<u64>((void*)v2, 0xB0);  // cold
                        u64 t5 = (u64)(l0 - v3);  // cold
                        u64 t6 = (u64)(v7 + t5);  // cold
                        m4 = t6;  // cold
                        break;  // cold
                    }
                } else {
                    if (l1 != 0x4ull) {
                        u64 nl1 = t7;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m11 = m4;
        }
        u32 v8 = At<u32>((void*)m11, 0x0);
        u32 m44;
        u32 m42;
        EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v8, 0x556AF09Au);
        if (!ent0) {
            m42 = 0x0;
        } else {
            u32 m40;
            u32 m38;
            u32 m36;
            u32 m31;
            u64 v9 = (u64)ent0;
            u64 v16 = self->mUnk08;
            u64 v17 = At<u64>((void*)v9, 0x30);
            u32 v18 = At<u32>((void*)v17, 0x8);
            u64 v19 = At<u64>((void*)v16, 0xA8);
            u64 v20 = (u64)(s32)At<u32>((void*)v16, 0x8);
            u64 t12 = (u64)(v19 + (v20 << 2));
            u64 m21;
            if ((s32)(u32)v20 < (s32)0x1u) {
                m21 = v19;  // cold
            } else {
                u64 t13 = (u64)(v20 & 0x3FFFFFFFFFFFFFFFull);
                u64 m15;
                u64 l2 = v19;
                u64 l3 = t13;
                for (;;) {
                    u64 t14 = (u64)(l3 >> 1);
                    u64 t15 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                    u64 t16 = (u64)(l3 + t15);
                    u64 t17 = (u64)&((f32*)(l2))[t14];
                    u32 v21 = At<u32>((void*)t17, 0x0);
                    u64 t18 = (u64)((v21 < v18) ? t16 : t14);
                    u64 t19 = (u64)((v21 < v18) ? (u64)((u64)t17 + 0x4) : l2);
                    if ((s64)t18 > (s64)0x0ull) {
                        u64 nl2 = t19;
                        u64 nl3 = t18;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m15 = t19;
                        break;
                    }
                }
                m21 = m15;
            }
            u32 m27;
            if (t12 == m21) {
                m27 = 0x0;
            } else {
                u32 v22 = At<u32>((void*)m21, 0x0);
                u32 m24;
                if (v22 <= v18) {
                    u64 v23 = At<u64>((void*)v16, 0xF0);  // cold
                    u32 m22;  // cold
                    if (v23 == 0) {  // cold
                        m22 = 0x0;  // cold
                    } else {
                        u64 t20 = (u64)(m21 - v19);  // cold
                        u64 t21 = (u64)((s64)t20 >> 2);  // cold
                        u64 t22 = (u64)((u8*)v23) + t21;  // cold
                        u32 v24 = (u32)At<u8>((void*)t22, 0x0);  // cold
                        u32 t23 = (u32)((v24 != 0x0u) ? 1 : 0);  // cold
                        m22 = t23;  // cold
                    }
                    m24 = m22;  // cold
                } else {
                    m24 = 0x0;
                }
                m27 = m24;
            }
            m31 = m27;
            m36 = m31;
            m38 = m36;
            m40 = m38;
            m42 = m40;
        }
        m44 = m42;
        m47 = (u64)m44;
    }
    return m47;
}
