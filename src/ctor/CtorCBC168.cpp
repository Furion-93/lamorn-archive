// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
Pair2 Fn_Get28F0E0(void*, u64) __asm__("_Z9Get28F0E0P9Obj28F0E0Ph");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjCBC168 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

struct RetCBC168 {
    u8 mPad0[0x38];
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mUnk44;  // 0x44
    u8 mPad45[0x3];
    u8 mUnk48;  // 0x48
    u8 mPad49[0x7];
};

RetCBC168 InitCBC168(ObjCBC168* self, u8* a1);

// 0x7100CBC168
RetCBC168 InitCBC168(ObjCBC168* self, u8* a1) {
    RetCBC168 ret;
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m2;
    u64 m6;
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
            if (v3 == 0x21C57D2Bu) {
                m2 = l0;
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
        m6 = (u64)(u64)G_71013CE3C0;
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
        m6 = m3;
    }
    tail1:;
    u32 v5 = At<u32>((void*)m6, 0x0);
    void* m21;
    if ((u32)(v5 + 0x1u) == 0) {
        m21 = a1;
        goto tail2;
    }
    {
        EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)a1, v5, 0x21C57D2Bu);
        if (!ent0) {
            m21 = a1;
            goto tail2;
        } else {
            u64 v6 = (u64)ent0;
            u64 v11 = At<u64>((void*)v6, 0x0);
            u64 v12 = At<u64>((void*)v11, 0x10);
            Pair2 p1 = ((Pair2 (*)(u64))v12)(v6);
            u64 r1 = p1.x;
            u64 y1 = p1.y;
            if ((u32)r1 != 0x21C57D2Bu) {
                m21 = a1;
                goto tail2;
            }
            u64 t9 = (u64)(a1) + 0x6F02B8ull;
            u64 v13 = At<u64>((void*)t9, 0x0);
            if (v13 == 0) {
                m21 = a1;
                goto tail2;
            }
            u32 v14 = At<u32>((void*)v6, 0x140);
            if ((u32)(v14 + 0x1u) == 0) {
                m21 = a1;
                goto tail2;
            }
            u32* rec0 = FindUsedRecord((RecordTable*)v13, v14);
            if (!rec0) {
                m21 = a1;
                goto tail2;
            } else {
                u64 v15 = (u64)rec0;
                u64 v17 = (u64)(s32)At<u32>((void*)v15, 0x220);
                if ((u32)v17 == 0) {
                    m21 = a1;
                    goto tail2;
                }
                u64 v18 = At<u64>((void*)v15, 0xB40);
                u64 t12 = (u64)&((u64*)(v17))[v17];
                u64 t13 = (u64)(t12 << 4);
                u64 l2 = y1;
                u64 l3 = v18;
                u64 l4 = t13;
                for (;;) {
                    u32 v19 = At<u32>((void*)l3, 0x30);
                    u64 m10;
                    if (v19 == v14) {
                        m10 = (u64)((u64)l3 + 0x48);
                        goto tail13;
                    } else {
                        u32 v20 = At<u32>((void*)l3, 0x78);
                        if (v20 == v14) {
                            m10 = l3;
                            goto tail13;
                        } else {
                            goto tail14;
                        }
                        tail14:;
                        {
                            u64 t14 = (u64)(l4 - 0x90ull);
                            if (l4 != 0x90ull) {
                                u64 nl3 = (u64)((u64)l3 + 0x90);
                                u64 nl4 = t14;
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            } else {
                                m21 = a1;
                                goto tail2;
                            }
                        }
                    }
                    tail13:;
                    {
                        Pair2 p2 = Fn_Get28F0E0((u8*)v15 + 0x10, m10);
                        u64 r2 = p2.x;
                        u64 y2 = p2.y;
                        if ((((u32)r2 >> 0) & 1) == 0) {
                            u64 t15 = (u64)(l4 - 0x90ull);
                            if (l4 != 0x90ull) {
                                u64 nl2 = y2;
                                u64 nl3 = (u64)((u64)l3 + 0x90);
                                u64 nl4 = t15;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            } else {
                                m21 = a1;
                                goto tail2;
                            }
                        } else {
                            ret.mUnk48 = 0x1;
                            Fn_memcpy(&ret, m10, 0x38);
                            u32 v21 = (u32)At<u8>((void*)m10, 0x44);
                            ret.mUnk44 = (u8)v21;
                            u32 v22 = (u32)At<u8>((void*)m10, 0x44);
                            if (v22 == 0) {
                                break;
                            } else {
                                u64 v23 = At<u64>((void*)m10, 0x38);
                                u32 v24 = At<u32>((void*)m10, 0x40);
                                ret.mUnk40 = v24;
                                ret.mUnk38 = v23;
                                break;
                            }
                        }
                    }
                }
                goto tail17;
            }
        }
    }
    tail2:;
    {
        u64 v25 = At<u64>((void*)v0, 0xF0);
        u64 v26 = (u64)(s32)At<u32>((void*)v0, 0xE8);
        u64 m25;
        u64 m29;
        if ((u32)v26 == 0) {
            m25 = v25;
            goto tail18;
        }
        {
            u64 t16 = (u64)(v26 << 2);
            u64 l5 = v25;
            u64 l6 = t16;
            for (;;) {
                u32 v27 = At<u32>((void*)l5, 0x0);
                if (v27 == 0x647EFCCAu) {
                    m25 = l5;
                    goto tail18;
                } else {
                    u64 t17 = (u64)(l6 - 0x4ull);
                    if (l6 != 0x4ull) {
                        u64 nl5 = (u64)((u64)l5 + 0x4);
                        u64 nl6 = t17;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m29 = (u64)(u64)G_71013CE3C0;
            goto tail19;
        }
        tail18:;
        {
            u64 t18 = (u64)&((f32*)(v25))[v26];
            u64 m26;
            if (m25 == t18) {
                m26 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v28 = At<u64>((void*)v0, 0xB0);
                u64 t19 = (u64)(m25 - v25);
                u64 t20 = (u64)(v28 + t19);
                m26 = t20;
            }
            m29 = m26;
        }
        tail19:;
        u32 v29 = At<u32>((void*)m29, 0x0);
        if ((u32)(v29 + 0x1u) == 0) {
            goto tail20;
        }
        {
            u64 t21 = (u64)((u64)v29 & 0x1FFFFull);
            u64 t22 = (u64)((u64)(u64)m21 + (t21 << 4));
            u64 t23 = (u64)((u8*)t22) + 0x570160ull;
            u64 v30 = At<u64>((void*)t23, 0x0);
            if (v30 == 0) {
                goto tail20;
            }
            u32 v31 = At<u32>((void*)v30, 0x18);
            if (v31 != v29) {
                goto tail20;
            }
            u32 v32 = (u32)At<u8>((void*)v30, 0x1C);
            u32 t24 = (u32)(v32 & 0x6u);
            if (t24 != 0x2u) {
                goto tail20;
            }
            u64 v33 = At<u64>((void*)v30, 0x0);
            u64 v34 = At<u64>((void*)v33, 0x10);
            u64 r4 = ((u64 (*)(u64))v34)(v30);
            if ((u32)r4 != 0x647EFCCAu) {
                goto tail20;
            }
            u64 v35 = At<u64>((void*)v30, 0x0);
            u64 v36 = At<u64>((void*)v35, 0x10);
            u64 r5 = ((u64 (*)(u64))v36)(v30);
            if ((u32)r5 != 0x647EFCCAu) {
                goto tail20;
            }
            u64 v37 = At<u64>((void*)m21, 0x6F02B8);
            u64 m39;
            if (v37 == 0) {
                Fn_710017316C(m21);
                u64 v38 = At<u64>((void*)m21, 0x6F02B8);
                m39 = v38;
            } else {
                m39 = v37;
            }
            u32 v39 = At<u32>((void*)v30, 0x68);
            u64 m61;
            if ((u32)(v39 + 0x1u) == 0) {
                u64 m46;
                if (m39 == 0) {
                    Fn_710017316C(m21);
                    u64 v40 = At<u64>((void*)m21, 0x6F02B8);
                    m46 = v40;
                } else {
                    m46 = m39;
                }
                m61 = m46;
                goto tail22;
            }
            {
                u32* rec1 = FindUsedRecord((RecordTable*)m39, v39);
                if (!rec1) {
                    m61 = m39;
                    goto tail22;
                } else {
                    u64 v41 = (u64)rec1;
                    u32 v43 = At<u32>((void*)v41, 0x10);
                    if (v43 != 0x1u) {
                        m61 = m39;
                        goto tail22;
                    }
                    u32 v44 = (u32)At<u8>((void*)v30, 0x1A8);
                    if (v44 == 0) {
                        m61 = m39;
                        goto tail22;
                    }
                    u32 v45 = (u32)At<u8>((void*)v30, 0x1A0);
                    ret.mUnk48 = (u8)v45;
                    if (!(v45 == 0)) {
                        Fn_memcpy(&ret, (u64)((u64)v30 + 0x158), 0x38);
                        u32 v46 = (u32)At<u8>((void*)v30, 0x19C);
                        ret.mUnk44 = (u8)v46;
                        if (!(v46 == 0)) {
                            u64 v47 = At<u64>((void*)v30, 0x190);
                            ret.mUnk38 = v47;
                            u32 v48 = At<u32>((void*)v30, 0x198);
                            ret.mUnk40 = v48;
                        }
                    }
                    goto tail26;
                }
            }
            tail22:;
            {
                u32 v49 = At<u32>((void*)v30, 0x1B4);
                if ((u32)(v49 + 0x1u) == 0) {
                    goto tail20;
                }
                u32* rec2 = FindUsedRecord((RecordTable*)m61, v49);
                if (!rec2) {
                    goto tail20;
                } else {
                    u64 v50 = (u64)rec2;
                    u32 v52 = At<u32>((void*)v50, 0x10);
                    if (v52 != 0x1u) {
                        goto tail20;
                    }
                    u32 v53 = (u32)At<u8>((void*)v30, 0x2F4);
                    if (!(v53 != 0)) {
                        goto tail20;
                    }
                    u32 v54 = (u32)At<u8>((void*)v30, 0x2EC);
                    ret.mUnk48 = (u8)v54;
                    if (!(v54 == 0)) {
                        Fn_memcpy(&ret, (u64)((u64)v30 + 0x2A4), 0x38);
                        u32 v55 = (u32)At<u8>((void*)v30, 0x2E8);
                        ret.mUnk44 = (u8)v55;
                        if (!(v55 == 0)) {
                            u32 v56 = At<u32>((void*)v30, 0x2E4);
                            ret.mUnk40 = v56;
                            u64 v57 = At<u64>((void*)v30, 0x2DC);
                            ret.mUnk38 = v57;
                        }
                    }
                }
            }
            tail26:;
            goto tail27;
        }
        tail20:;
        {
            ret.mUnk48 = 0x0;
        }
        tail27:;
    }
    tail17:;
    return ret;
}
