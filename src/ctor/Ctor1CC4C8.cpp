// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D20FC[] __asm__("g_71013D20FC");
u64 Fn_71001CB9D0(void*, void*, void*) __asm__("Fn_71001CB9D0");
u64 _Z8GetMarksPK11EntityTablePK10EntityInfo(void*, u64) __asm__("_Z8GetMarksPK11EntityTablePK10EntityInfo");
u64 Fn_KeyFlagSet1CD6D4_Overlaps(void*, void*) __asm__("_ZNK16KeyFlagSet1CD6D48OverlapsEPKS_");
u64 Fn_ParamEntity9AD358(void*, void*) __asm__("_Z17ParamEntity9AD358PK12Params9AD358P11EntityWorld");

struct Obj1CC4C8 {
    u8 mPad0[0x124];
    u32 mUnk124;  // 0x124
    u8 mPad128[0x58];
    u32 mUnk180;  // 0x180
    u8 mPad184[0x9C];
    u64 mUnk220;  // 0x220
    u8 mPad228[0x3A8];
    u32 mUnk5D0;  // 0x5D0
};

u32 Fn_71001CC4C8(Obj1CC4C8* self, u8* a1, u8* a2) __asm__("Fn_71001CC4C8");

// 0x71001CC4C8
u32 Fn_71001CC4C8(Obj1CC4C8* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x18);
    u32 v1 = self->mUnk124;
    u64 m128;
    if (v0 == v1) {
        m128 = 0x1;
    } else {
        u64 v2 = At<u64>(a2, 0xD0);
        u64 v3 = (u64)(s32)At<u32>(a2, 0xC8);
        u64 m2;
        u64 m7;
        if ((u32)v3 == 0) {
            m2 = v2;
            goto tail0;
        }
        {
            u64 t0 = (u64)(v3 << 2);
            u64 l0 = v2;
            u64 l1 = t0;
            for (;;) {
                u32 v4 = At<u32>((void*)l0, 0x0);
                if (v4 == 0xAFD50F72u) {
                    m2 = l0;
                    goto tail0;
                } else {
                    u64 t1 = (u64)(l1 - 0x4ull);  // cold
                    if (l1 != 0x4ull) {  // cold
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u64 nl1 = t1;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {  // cold
                        break;
                    }
                }
            }
            m7 = (u64)(u64)G_71013CE3C0;
            goto tail1;
        }
        tail0:;
        {
            u64 t2 = (u64)&((f32*)(v2))[v3];
            u64 m4;
            if (m2 != t2) {
                u64 v5 = At<u64>(a2, 0xB0);
                u64 t3 = (u64)(m2 - v2);
                u64 t4 = (u64)(v5 + t3);
                m4 = t4;
            } else {
                m4 = (u64)(u64)G_71013CE3C0;
            }
            m7 = m4;
        }
        tail1:;
        u64 t5 = (u64)((u64)(u64)self + 0x4DF6ull);
        u32 v6 = At<u32>((void*)m7, 0x0);
        u64 m22;
        if ((u32)(v6 + 0x1u) == 0) {
            goto tail2;
        }
        {
            EntityBase* ent0 = FindAliveTypedEntityRare((EntityWorld*)a1, v6, 0xAFD50F72u);
            if (!ent0) {
                goto tail2;
            } else {
                u64 v7 = (u64)ent0;
                m22 = v7;
                goto tail4;
            }
        }
        tail2:;
        {
            m22 = 0x0;
        }
        tail4:;
        u64 rt0 = m22 + 0x38;
        u64 t10 = (u64)((m22 == 0x0ull) ? (u64)(u64)G_71013D20FC : rt0);
        u32 v12 = self->mUnk5D0;
        u32 v13 = At<u32>((void*)t10, 0x0);
        void* m43;
        u64 m118;
        if (!((u32)(v12 & v13) == 0)) {
            m43 = a1;
            goto tail5;
        }
        {
            u32 v14 = (u32)At<u8>((void*)t5, 0x2);
            u64 m34;
            if (!(v14 != 0)) {
                goto tail6;
            }
            {
                u64 r1 = Fn_ParamEntity9AD358(a2, a1);
                if (!(r1 == 0)) {
                    u64 v15 = At<u64>((void*)r1, 0x0);
                    u64 v16 = At<u64>((void*)v15, 0xB8);
                    u32 r2 = ((u32 (*)(u64))v16)(r1);
                    if ((u32)((u32)r2 + 0x1u) == 0) {
                        goto tail6;
                    } else {
                        u32 t11 = (u32)((u32)r2 & 0x1FFFFu);
                        u64 t12 = (u64)((u64)a1 + ((u64)(u32)t11 << 4));
                        u64 t13 = (u64)((u8*)t12) + 0x570160ull;
                        u64 v17 = At<u64>((void*)t13, 0x0);
                        if (v17 == 0) {
                            goto tail6;
                        } else {
                            u32 v18 = At<u32>((void*)v17, 0x18);
                            if (v18 != (u32)r2) {
                                goto tail6;
                            } else {
                                u32 v19 = (u32)At<u8>((void*)v17, 0x1C);
                                u32 t14 = (u32)(v19 & 0x6u);
                                if (t14 != 0x2u) {
                                    goto tail6;
                                } else {
                                    u64 v20 = At<u64>((void*)v17, 0x20);
                                    if (v20 == 0) {
                                        goto tail6;
                                    } else {
                                        u64 r3 = _Z8GetMarksPK11EntityTablePK10EntityInfo((u8*)a1 + 0x38, v20);
                                        u32 v21 = At<u32>((void*)r3, 0x0);
                                        u32 v22 = self->mUnk5D0;
                                        if ((u32)(v22 & v21) != 0) {
                                            m43 = a1;
                                            goto tail5;
                                        } else {
                                            goto tail6;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                m34 = r1;
                goto tail7;
            }
            tail6:;
            {
                m34 = 0x0;
            }
            tail7:;
            m118 = m34;
            goto tail8;
        }
        tail5:;
        {
            u64 r4 = Fn_71001CB9D0(self, m43, a2);
            u64 m109;
            if ((((u32)r4 >> 0) & 1) == 0) {
                goto tail9;
            }
            {
                u32 v23 = (u32)At<u16>(a2, 0x8C);
                u64 m93;
                if (((v23 >> 7) & 1) == 0) {
                    goto tail10;
                } else {
                    u32 v24 = (u32)At<u8>((void*)t5, 0x0);
                    if (v24 == 0) {
                        goto tail9;
                    } else {
                        goto tail10;
                    }
                }
                tail10:;
                {
                    u64 v25 = At<u64>(a2, 0xF0);
                    u64 v26 = (u64)(s32)At<u32>(a2, 0xE8);
                    u64 m49;
                    u64 m53;
                    if ((u32)v26 == 0) {
                        m49 = v25;
                        goto tail12;
                    }
                    {
                        u64 t15 = (u64)(v26 << 2);
                        u64 l2 = v25;
                        u64 l3 = t15;
                        for (;;) {
                            u32 v27 = At<u32>((void*)l2, 0x0);
                            if (v27 == 0x9E20D0AFu) {
                                m49 = l2;
                                goto tail12;
                            } else {
                                u64 t16 = (u64)(l3 - 0x4ull);
                                if (l3 != 0x4ull) {
                                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                                    u64 nl3 = t16;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m53 = (u64)(u64)G_71013CE3C0;
                        goto tail13;
                    }
                    tail12:;
                    {
                        u64 t17 = (u64)&((f32*)(v25))[v26];
                        u64 m50;
                        if (m49 == t17) {
                            m50 = (u64)(u64)G_71013CE3C0;
                        } else {
                            u64 v28 = At<u64>(a2, 0xB0);
                            u64 t18 = (u64)(m49 - v25);
                            u64 t19 = (u64)(v28 + t18);
                            m50 = t19;
                        }
                        m53 = m50;
                    }
                    tail13:;
                    u32 v29 = At<u32>((void*)m53, 0x0);
                    u64 m61;
                    u64 m85;
                    EntityBase* ent1 = FindTypedEntityTwiceOnce((EntityWorld*)m43, v29, 0x9E20D0AFu);
                    if (!ent1) {
                        m61 = r4;
                        goto tail14;
                    } else {
                        u64 v30 = (u64)ent1;
                        u64 r7 = Fn_KeyFlagSet1CD6D4_Overlaps((u8*)self + 0x4C8, (u8*)v30 + 0xF8);
                        if ((((u32)r7 >> 0) & 1) == 0) {
                            goto tail9;
                        } else {
                            u32 v37 = (u32)At<u8>((void*)v30, 0x205);
                            if (v37 == 0) {
                                m61 = r7;
                                goto tail14;
                            } else {
                                u32 v38 = At<u32>((void*)v30, 0x38);
                                u32 v39 = At<u32>((void*)v30, 0x200);
                                if ((s32)v38 >= (s32)v39) {
                                    goto tail9;
                                } else {
                                    m61 = r7;
                                    goto tail14;
                                }
                            }
                        }
                    }
                    tail14:;
                    {
                        u64 v40 = (u64)(s32)self->mUnk180;
                        u64 m77;
                        if ((u32)v40 != 0) {
                            u64 v41 = self->mUnk220;
                            u64 t24 = (u64)(v41 + (v40 << 5));
                            u64 m70;
                            u64 l4 = m61;
                            u64 l5 = v41;
                            for (;;) {
                                u64 v42 = At<u64>((void*)l5, 0x0);
                                u64 v43 = At<u64>((void*)l5, 0x8);
                                u64 v44 = At<u64>((void*)l5, 0x10);
                                u64 t25 = (u64)(v42 + (u64)((s64)v44 >> 1));
                                u64 m64;
                                if ((((u32)v44 >> 0) & 1) == 0) {
                                    m64 = v43;
                                } else {
                                    u64 v45 = At<u64>((void*)t25, 0x0);
                                    u64 t26 = (u64)((u8*)v45) + v43;
                                    u64 v46 = At<u64>((void*)t26, 0x0);
                                    m64 = v46;
                                }
                                u64 r8 = ((u64 (*)(u64, void*, void*))m64)(t25, m43, a2);
                                if ((((u32)r8 >> 0) & 1) == 0) {
                                    m70 = r8;
                                    break;
                                } else {
                                    if ((u8*)((u8*)l5 + 0x20) == (u8*)t24) {
                                        m70 = r8;
                                        break;
                                    } else {
                                        u64 nl4 = r8;
                                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x20;
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    }
                                }
                            }
                            m77 = m70;
                        } else {
                            m77 = 0x1;
                        }
                        m85 = m77;
                    }
                    m93 = m85;
                }
                m109 = m93;
                goto tail22;
            }
            tail9:;
            {
                m109 = 0x0;
            }
            tail22:;
            m118 = m109;
        }
        tail8:;
        m128 = m118;
    }
    u32 t27 = (u32)((u32)m128 & 0x1u);
    return t27;
}
