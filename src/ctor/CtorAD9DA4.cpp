// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_710056DAB0(void*, u64) __asm__("Fn_710056DAB0");
u64 Fn_710056DB0C(void*, u64) __asm__("Fn_710056DB0C");
u64 Fn_7100ADA0FC(u64) __asm__("Fn_7100ADA0FC");
u64 Fn_FindEntity65AA20(u64, u64) __asm__("_Z16FindEntity65AA20RK8ParamSetP11EntityWorld");
u32 Fn_LinkChecker_IsLinkReady(u64, u64) __asm__("_ZN11LinkChecker11IsLinkReadyEP11EntityWorld");

struct ObjAD9DA4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xA8];
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x56];
    u8 mUnk12A;  // 0x12A
    u8 mPad12B[0x60];
    u8 mUnk18B;  // 0x18B
};

void Fn_7100AD9DA4(ObjAD9DA4* self, u64 a1) __asm__("Fn_7100AD9DA4");

// 0x7100AD9DA4
void Fn_7100AD9DA4(ObjAD9DA4* self, u64 a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m2;
    u64 m7;
    if ((u32)v2 == 0) {
        m2 = v1;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v2 << 2);
        u64 l0 = v1;
        u64 l1 = t0;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0x5148C30Eu) {
                m2 = l0;
                goto tail0;
            } else {
                u64 t1 = (u64)(l1 - 0x4ull);  // warm 300
                if (l1 != 0x4ull) {  // warm 300
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {  // warm 300
                    break;
                }
            }
        }
        m7 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v1))[v2];
        u64 m3;
        if (m2 == t2) {
            m3 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v4 = At<u64>((void*)v0, 0xB0);
            u64 t3 = (u64)(m2 - v1);
            u64 t4 = (u64)(v4 + t3);
            m3 = t4;
        }
        m7 = m3;
    }
    tail1:;
    u32 v5 = At<u32>((void*)m7, 0x0);
    u64 m33;
    u64 m27;
    EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v5, 0x5148C30Eu);
    if (!ent0) {
        m27 = (u64)(u64)self;
    } else {
        u64 m21;
        u64 m15;
        u64 v6 = (u64)ent0;
        At<u8>((void*)v6, 0x394) = 0x0;
        At<u32>((void*)v6, 0x390) = 0x0;
        m15 = (u64)self;
        m21 = m15;
        m27 = m21;
    }
    m33 = m27;
    u64 v11 = self->mUnk20;
    u64 v12 = At<u64>((void*)v11, 0xF0);
    u64 v13 = (u64)(s32)At<u32>((void*)v11, 0xE8);
    u64 m37;
    u64 m42;
    if ((u32)v13 == 0) {
        m37 = v12;
        goto tail2;
    }
    {
        u64 t9 = (u64)(v13 << 2);
        u64 l2 = v12;
        u64 l3 = t9;
        for (;;) {
            u32 v14 = At<u32>((void*)l2, 0x0);
            if (v14 == 0xAD5E5963u) {
                m37 = l2;
                goto tail2;
            } else {
                u64 t10 = (u64)(l3 - 0x4ull);  // warm 300
                if (l3 != 0x4ull) {  // warm 300
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                    u64 nl3 = t10;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {  // warm 300
                    break;
                }
            }
        }
        m42 = (u64)(u64)G_71013CE3C0;
        goto tail3;
    }
    tail2:;
    {
        u64 t11 = (u64)&((f32*)(v12))[v13];
        u64 m38;
        if (m37 == t11) {
            m38 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v15 = At<u64>((void*)v11, 0xB0);
            u64 t12 = (u64)(m37 - v12);
            u64 t13 = (u64)(v15 + t12);
            m38 = t13;
        }
        m42 = m38;
    }
    tail3:;
    u32 v16 = At<u32>((void*)m42, 0x0);
    u64 m64;
    EntityBase* ent1 = FindTypedEntity((EntityWorld*)a1, v16, 0xAD5E5963u);
    if (!ent1) {
        m64 = m33;
        goto tail4;
    } else {
        u64 v17 = (u64)ent1;
        u32 r2 = 0xAD5E5963u;
        u32 v24 = At<u32>((void*)v17, 0x114);
        if ((s32)v24 >= (s32)0x1u) {
            if (v24 >= 0x3u) {
                m64 = r2;
                goto tail4;
            } else {
                goto tail11;
            }
            tail11:;
            {
                u32 v25 = (u32)self->mUnk18B;
                if (v25 != 0) {
                    u64 v26 = self->mUnk20;
                    self->mUnk18B = 0x0;
                    u64 r3 = Fn_FindEntity65AA20(v26, a1);
                    if (!(r3 == 0)) {
                        Fn_7100ADA0FC(r3);
                    }
                }
                u32 v27 = self->mUnkD0;
                if ((s32)v27 >= (s32)0x4u) {
                    if (!(v27 != 0x4u)) {
                        self->mUnkD0 = 0xFFFFFFFF;
                    }
                }
                u32 v28 = (u32)self->mUnk12A;
                if (v28 == 0) {
                    return;
                } else {
                    Fn_710056DAB0(self, a1);
                    Fn_710056DB0C(self, a1);
                    return;
                }
            }
        } else {
            m64 = r2;
            goto tail4;
        }
    }
    tail4:;
    {
        u64 v29 = self->mUnk20;
        u64 v30 = At<u64>((void*)v29, 0xF0);
        u64 v31 = (u64)(s32)At<u32>((void*)v29, 0xE8);
        u64 m68;
        u64 m73;
        if ((u32)v31 == 0) {
            m68 = v30;
            goto tail14;
        }
        {
            u64 t18 = (u64)(v31 << 2);
            u64 l4 = v30;
            u64 l5 = t18;
            for (;;) {
                u32 v32 = At<u32>((void*)l4, 0x0);
                if (v32 == 0x97EE0FEAu) {
                    m68 = l4;
                    goto tail14;
                } else {
                    u64 t19 = (u64)(l5 - 0x4ull);
                    if (l5 != 0x4ull) {
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                        u64 nl5 = t19;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m73 = (u64)(u64)G_71013CE3C0;
            goto tail15;
        }
        tail14:;
        {
            u64 t20 = (u64)&((f32*)(v30))[v31];
            u64 m69;
            if (m68 == t20) {
                m69 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v33 = At<u64>((void*)v29, 0xB0);
                u64 t21 = (u64)(m68 - v30);
                u64 t22 = (u64)(v33 + t21);
                m69 = t22;
            }
            m73 = m69;
        }
        tail15:;
        u32 v34 = At<u32>((void*)m73, 0x0);
        u32 m89;
        u64 m81;
        u64 m87;
        if ((u32)(v34 + 0x1u) == 0) {
            m81 = m64;
            goto tail16;
        }
        {
            u64 t23 = (u64)((u64)v34 & 0x1FFFFull);
            u64 t24 = (u64)((Stride<16>*)(u64)a1 + t23);
            u64 t25 = (u64)((u8*)t24) + 0x570160ull;
            u64 v35 = At<u64>((void*)t25, 0x0);
            if (v35 == 0) {
                m81 = m64;
                goto tail16;
            }
            u32 v36 = At<u32>((void*)v35, 0x18);
            if (v36 != v34) {
                m81 = m64;
                goto tail16;
            }
            u32 v37 = (u32)At<u8>((void*)v35, 0x1C);
            u32 t26 = (u32)(v37 & 0x6u);
            if (t26 != 0x2u) {
                m81 = m64;
                goto tail16;
            }
            u64 v38 = At<u64>((void*)v35, 0x0);
            u64 v39 = At<u64>((void*)v38, 0x10);
            u32 r7 = ((u32 (*)(u64))v39)(v35);
            if ((u32)r7 != 0x97EE0FEAu) {
                m81 = r7;
                goto tail16;
            }
            u64 v40 = At<u64>((void*)v35, 0x0);
            u64 v41 = At<u64>((void*)v40, 0x10);
            u32 r8 = ((u32 (*)(u64))v41)(v35);
            if ((u32)r8 != 0x97EE0FEAu) {
                m81 = r8;
                goto tail16;
            }
            u32 r9 = Fn_LinkChecker_IsLinkReady(v35, a1);
            m89 = 0x0;
            m87 = r9;
            goto tail18;
        }
        tail16:;
        {
            m89 = 0x1;
            m87 = m81;
        }
        tail18:;
        u32 t27 = (u32)(m89 | (u32)m87);
        if (((t27 >> 0) & 1) == 0) {
            goto tail19;
        } else {
            u32 v42 = self->mUnkD0;
            if ((s32)v42 >= (s32)0x2u) {
                u32 v43 = (u32)self->mUnk18B;
                if (v43 != 0) {
                    u64 v44 = self->mUnk20;
                    self->mUnk18B = 0x0;
                    u64 r10 = Fn_FindEntity65AA20(v44, a1);
                    if (!(r10 == 0)) {
                        Fn_7100ADA0FC(r10);
                    }
                }
                u32 v45 = self->mUnkD0;
                if ((s32)v45 >= (s32)0x4u) {
                    if (!(v45 != 0x4u)) {
                        self->mUnkD0 = 0xFFFFFFFF;
                    }
                }
                u32 v46 = (u32)self->mUnk12A;
                if (v46 == 0) {
                    goto tail19;
                } else {
                    Fn_710056DAB0(self, a1);
                    Fn_710056DB0C(self, a1);
                    return;
                }
            } else {
                goto tail19;
            }
        }
        tail19:;
        {
            return;
        }
    }
}
