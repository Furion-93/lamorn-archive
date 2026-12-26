// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013D67A4[] __asm__("g_71013D67A4");
f32 Fn_710056B8E8(u64, void*) __asm__("Fn_710056B8E8");
u64 Fn_710065A430(u64) __asm__("Fn_710065A430");
f32 Fn_710065A43C(u64, void*) __asm__("Fn_710065A43C");
u64 CastEntity65A44C(u64) __asm__("_Z16CastEntity65A44CP10EntityBase");
u64 FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 FindEntity65A4A0(u64, void*) __asm__("_Z16FindEntity65A4A0RK8ParamSetP11EntityWorld");
u64 FindEntity65A59C(u64, void*) __asm__("_Z16FindEntity65A59CRK8ParamSetP11EntityWorld");
u64 FindHandleById91C7EC(u64, void*, void*) __asm__("_Z20FindHandleById91C7ECPK16HandleList91C7ECP11EntityWorldPKj");

struct Obj65A23C {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u64 Get65A23C(Obj65A23C* self, u8* a1, u8* a2);

// 0x710065A23C
u64 Get65A23C(Obj65A23C* self, u8* a1, u8* a2) {
    u8* v0 = At<u8*>(a2, 0);
    u64 r0 = ((u64 (*)(void*))At<u64>(v0, 0x10))(a2);
    u64 r1 = FindEntity65A59C(r0, a1);
    u64 m121;
    if (r1 == 0) {
        m121 = r1;
    } else {
        u8* v2 = (u8*)self->mUnk08;
        u32 v3 = At<u8>(v2, 0x25);
        u64 m69;
        f32 m42;
        f32 m60;
        f32 m41;
        f32 m59;
        u32 m96;
        u64 m104;
        u64 m25;
        if (v3 == 0) {
            u8* r2 = (u8*)FindHandleById91C7EC(r1, a1, v2 + 0x8);
            if (r2 == 0) {
                goto tail0;
            }
            u64 v4 = At<u64>(r2, 0x20);
            u64 r3 = FindEntity65A4A0(v4, a1);
            if (r3 != 0) {
                f32 r4 = Fn_710065A43C(r3, a1);
                f32 r5 = Fn_710056B8E8(r3, a1);
                m42 = r5;
                m41 = r4;
                goto tail1;
            }
            m25 = r3;
        } else {
            u64 v5 = (u64)(s32)At<u32>(r1, 0xF0);
            if ((u32)v5 == 0) {
                goto tail0;
            }
            u64 v6 = At<u64>(r1, 0xF8);
            u64 t0 = v5 << 2;
            u64 m20;
            f32 l0 = 0.0f;
            f32 l1 = 0.0f;
            u64 l2 = v6;
            u64 l3 = t0;
            for (;;) {
                u32 v7 = At<u32>(l2, 0);
                u64 r6 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v7);
                u64 r7 = CastEntity65A44C(r6);
                f32 m12;
                f32 m13;
                if (r7 == 0) {
                    m12 = l0;
                    m13 = l1;
                    goto tail6;
                } else {
                    u8* r8 = (u8*)Fn_710065A430(r7);
                    u8* v8 = (u8*)self->mUnk08;
                    u32 v10 = At<u32>(v8, 0x8);
                    if (At<u32>(r8, 0) != v10) {
                        m12 = l0;
                        m13 = l1;
                        goto tail6;
                    } else {
                        u64 v11 = At<u64>(r7, 0x20);
                        u64 r9 = FindEntity65A4A0(v11, a1);
                        if (r9 == 0) {
                            m20 = r9;
                            break;
                        } else {
                            f32 r10 = Fn_710065A43C(r9, a1);
                            u32 v12 = At<u8>(r7, 0x1C);
                            f32 m0;
                            if ((v12 & 0xF8u) != 0xD8u) {
                                m0 = 0.0f;
                            } else {
                                f32 r11 = Fn_710056B8E8(r9, a1);
                                m0 = r11;
                            }
                            f32 t2 = l0 + r10;
                            f32 t3 = l1 + m0;
                            m12 = t2;
                            m13 = t3;
                            goto tail6;
                        }
                    }
                }
                tail6:;
                {
                    u64 t4 = l3 - 4;
                    if (l3 != 4) {
                        l0 = m12;
                        l1 = m13;
                        l2 = (u64)l2 + 0x4;
                        l3 = t4;
                        continue;
                    } else {
                        m42 = m13;
                        m41 = m12;
                        goto tail1;
                    }
                }
            }
            m25 = m20;
        }
        m104 = m25;
        goto tail9;
        tail0:;
        {
            m42 = 0.0f;
            m41 = 0.0f;
            goto tail1;
        }
        tail1:;
        {
            u64 v13 = self->mUnk08;
            u32 v14 = At<u8>(v13, 0x24);
            f32 m53;
            if (v14 != 0) {
                m53 = m41;
            } else {
                f32 v15 = At<f32>(v13, 0x20);
                m53 = v15;
            }
            m69 = v13;
            m60 = m42;
            m59 = m53;
            goto tail2;
        }
        tail2:;
        {
            u32 v16 = At<u32>(m69, 0x1C);
            u32 m77;
            if (v16 > 5) {
                m77 = 0;
            } else {
                u32 m73;
                switch (v16) {
                case 2:
                    {
                        m73 = m60 > m59;
                    }
                    break;
                case 0:
                    {
                        f32 t6 = __builtin_fabsf(m60 - m59);
                        m96 = (u32)(t6 < At<f32>(kEpsilon, 0));
                        goto tail3;
                    }
                case 1:
                    {
                        f32 t7 = __builtin_fabsf(m60 - m59);
                        f32 v18 = At<f32>(kEpsilon, 0);
                        u32 t8 = (u32)((!(t7 < v18)) ? 1 : 0);
                        m73 = t8;
                    }
                    break;
                case 3:
                    {
                        m96 = (u32)(m60 < m59);
                        goto tail3;
                    }
                case 4:
                    {
                        m73 = m60 >= m59;
                    }
                    break;
                case 5:
                    {
                        u32 t10 = m60 <= m59;
                        m73 = t10;
                    }
                    break;
                }
                m77 = m73;
            }
            m104 = (u64)m77;
            goto tail9;
        }
        tail3:;
        {
            u32 t11 = m96 != 0;
            m104 = (u64)t11;
            goto tail9;
        }
        tail9:;
        m121 = m104;
    }
    return m121;
}
