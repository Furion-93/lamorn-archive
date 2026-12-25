// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D41EA[] __asm__("g_71013D41EA");
extern u8 G_71018F9E84[] __asm__("g_71018F9E84") __attribute__((aligned(4)));
u64 Fn_7100B09E80(u64, void*) __asm__("Fn_7100B09E80");
u64 Fn_7100B09F3C(u64, void*, u64) __asm__("Fn_7100B09F3C");
u64 Fn_CastEntity48FCA4(u64) __asm__("_Z16CastEntity48FCA4P10EntityBase");
u64 Fn_FindCastTypedEntity678FB8(u64, void*) __asm__("_Z25FindCastTypedEntity678FB8RK8ParamSetP11EntityWorld");
u64 Fn_ResolveTarget(void*, u64, u64, u64) __asm__("_Z13ResolveTargetP11ObjectTableP11ParamSourcePK9ParamUseri");

struct ObjB09C34 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u64 GetB09C34(ObjB09C34* self, u8* a1, u64 a2, u64 a3);

// 0x7100B09C34
u64 GetB09C34(ObjB09C34* self, u8* a1, u64 a2, u64 a3) {
    u64 v0 = self->mUnk08;
    u32 v1 = At<u32>((void*)v0, 0x8);
    u64 r0 = Fn_ResolveTarget(a1, a2, a3, (u64)v1);
    u64 m84;
    if (r0 == 0) {
        m84 = r0;
    } else {
        u64 v2 = At<u64>((void*)r0, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)r0, 0xE8);
        u64 m3;
        u64 m9;
        if ((u32)v3 == 0) {
            m3 = v2;
            goto tail0;
        }
        {
            u64 t0 = (u64)(v3 << 2);
            u64 l0 = v2;
            u64 l1 = t0;
            for (;;) {
                u32 v4 = At<u32>((void*)l0, 0x0);
                if (v4 == 0x91E6BDC4u) {
                    m3 = l0;
                    goto tail0;
                } else {
                    u64 t1 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t1;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m9 = (u64)(u64)G_71013CE3C0;
            goto tail1;
        }
        tail0:;
        {
            u64 t2 = (u64)&((f32*)(v2))[v3];
            u64 m6;
            if (m3 == t2) {
                m6 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v5 = At<u64>((void*)r0, 0xB0);
                u64 t3 = (u64)(m3 - v2);
                u64 t4 = (u64)(v5 + t3);
                m6 = t4;
            }
            m9 = m6;
        }
        tail1:;
        u32 v6 = At<u32>((void*)m9, 0x0);
        u64 m33;
        f32 m37;
        f32 m53;
        f32 m52;
        u32 m60;
        f32 m63;
        u32 m69;
        u64 m74;
        EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v6, 0x91E6BDC4u);
        if (!ent0) {
            goto tail2;
        } else {
            u64 v7 = (u64)ent0;
            u64 v14 = At<u64>((void*)v7, 0x88);
            u64 v15 = At<u64>((void*)v14, 0x0);
            u64 v16 = At<u64>((void*)v15, 0x10);
            u64 r3 = ((u64 (*)(u64))v16)(v14);
            f32 m15;
            if ((u32)r3 != 0xA6491363u) {
                m15 = 0.0f;
            } else {
                u64 v17 = At<u64>((void*)v7, 0x88);
                f32 v18 = At<f32>((void*)v17, 0x1C);
                m15 = v18;
            }
            m37 = m15;
            goto tail4;
        }
        tail2:;
        {
            u64 r4 = Fn_7100B09E80(r0, a1);
            u64 r5 = Fn_CastEntity48FCA4(r4);
            if (!(r5 == 0)) {
                m33 = r5;
                goto tail3;
            }
            u64 r6 = Fn_FindCastTypedEntity678FB8(r0, a1);
            u64 m30;
            if (r6 == 0) {
                m30 = r6;
            } else {
                u32 v19 = At<u32>(G_71018F9E84, 0);
                u64 r7 = Fn_7100B09F3C(r6, (u8*)a1 + 0x38, (u64)v19);
                if (r7 != 0) {
                    m33 = r7;
                    goto tail3;
                }
                m30 = r7;
            }
            m74 = m30;
            goto tail12;
        }
        tail3:;
        {
            f32 v20 = At<f32>((void*)m33, 0xA0);
            m37 = v20;
            goto tail4;
        }
        tail4:;
        {
            u64 v21 = self->mUnk08;
            u32 v22 = At<u32>((void*)v21, 0xC);
            u32 m50;
            if (v22 > 0x5u) {
                m50 = 0x0;  // cold
            } else {
                f32 v23 = At<f32>((void*)v21, 0x10);
                u32 m47;
                switch (v22) {
                    case 2:
                    {
                        f32 t9 = __builtin_fabsf(m37 - v23);
                        u32 t10 = (u32)((m37 > v23) ? 1 : 0);
                        m63 = t9;
                        m69 = t10;
                        goto tail6;
                    }
                    case 3:
                    {
                        u32 t11 = (u32)((m37 >= v23) ? 1 : 0);
                        m53 = v23;
                        m52 = m37;
                        m60 = t11;
                        goto tail5;
                    }
                    case 5:
                    {
                        u32 t12 = (u32)((m37 <= v23) ? 1 : 0);
                        m53 = v23;
                        m52 = m37;
                        m60 = t12;
                        goto tail5;
                    }
                    case 4:
                    {
                        f32 t13 = __builtin_fabsf(m37 - v23);
                        u32 t14 = (u32)((m37 < v23) ? 1 : 0);
                        m63 = t13;
                        m69 = t14;
                        goto tail6;
                    }
                    case 0:
                    {
                        f32 t15 = __builtin_fabsf(m37 - v23);
                        u32 t16 = (u32)((t15 < 1.1920928955078125e-07f) ? 1 : 0);
                        m47 = t16;
                    }
                    break;
                    case 1:
                    {
                        f32 t17 = __builtin_fabsf(m37 - v23);
                        u32 t18 = (u32)((!(t17 < 1.1920928955078125e-07f)) ? 1 : 0);
                        m47 = t18;
                    }
                    break;
                }
                m50 = m47;
            }
            m74 = (u64)m50;
            goto tail12;
        }
        tail5:;
        {
            f32 t19 = __builtin_fabsf(m53 - m52);
            u32 t20 = (u32)((!(t19 < 1.1920928955078125e-07f)) ? m60 : 0x0u + 1);
            m74 = (u64)t20;
            goto tail12;
        }
        tail6:;
        {
            u32 t21 = (u32)((m63 < 1.1920928955078125e-07f) ? 0x0u : m69);
            m74 = (u64)t21;
            goto tail12;
        }
        tail12:;
        m84 = m74;
    }
    return m84;
}
