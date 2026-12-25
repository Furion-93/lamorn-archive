// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101874DF8[] __asm__("g_7101874DF8") __attribute__((aligned(8)));
Floats4f Fn_7100000980(void*, void*) __asm__("Fn_7100000980");
u64 Fn_IsDerived0D9714(u64, void*, void*) __asm__("_Z15IsDerived0D9714P18TypeRegistry0D9714PK13GuidKey0D9714S3_");

struct Obj310 {
    u8 mPad0[0x908];
    u32 mUnk908;  // 0x908
};

u64 Fn_7100000310(Obj310* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100000310");

// 0x7100000310
u64 Fn_7100000310(Obj310* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x80];
    At<u64>(frame, 0x8) = a2;
    At<void*>(frame, 0x18) = (u8*)self + 0x8;
    Floats4f r0 = Fn_7100000980((u8*)self + 0x8, a1);
    Floats4f r1 = Fn_7100000980((u8*)self + 0x50, a1);
    Floats4f r2 = Fn_7100000980((u8*)self + 0x98, a1);
    Floats4f r3 = Fn_7100000980((u8*)self + 0xE0, a1);
    Floats4f r4 = Fn_7100000980((u8*)self + 0x128, a1);
    Floats4f r5 = Fn_7100000980((u8*)self + 0x170, a1);
    Floats4f r6 = Fn_7100000980((u8*)self + 0x1B8, a1);
    Floats4f r7 = Fn_7100000980((u8*)self + 0x200, a1);
    Floats4f r8 = Fn_7100000980((u8*)self + 0x248, a1);
    Floats4f r9 = Fn_7100000980((u8*)self + 0x290, a1);
    Floats4f r10 = Fn_7100000980((u8*)self + 0x2D8, a1);
    Floats4f r11 = Fn_7100000980((u8*)self + 0x320, a1);
    Floats4f r12 = Fn_7100000980((u8*)self + 0x368, a1);
    Floats4f r13 = Fn_7100000980((u8*)self + 0x3B0, a1);
    Floats4f r14 = Fn_7100000980((u8*)self + 0x3F8, a1);
    Floats4f r15 = Fn_7100000980((u8*)self + 0x440, a1);
    Floats4f r16 = Fn_7100000980((u8*)self + 0x488, a1);
    Floats4f r17 = Fn_7100000980((u8*)self + 0x4D0, a1);
    Floats4f r18 = Fn_7100000980((u8*)self + 0x518, a1);
    Floats4f r19 = Fn_7100000980((u8*)self + 0x560, a1);
    Floats4f r20 = Fn_7100000980((u8*)self + 0x5A8, a1);
    Floats4f r21 = Fn_7100000980((u8*)self + 0x5F0, a1);
    Floats4f r22 = Fn_7100000980((u8*)self + 0x638, a1);
    Floats4f r23 = Fn_7100000980((u8*)self + 0x680, a1);
    Floats4f r24 = Fn_7100000980((u8*)self + 0x6C8, a1);
    Floats4f r25 = Fn_7100000980((u8*)self + 0x710, a1);
    Floats4f r26 = Fn_7100000980((u8*)self + 0x758, a1);
    Floats4f r27 = Fn_7100000980((u8*)self + 0x7A0, a1);
    Floats4f r28 = Fn_7100000980((u8*)self + 0x7E8, a1);
    Floats4f r29 = Fn_7100000980((u8*)self + 0x830, a1);
    Floats4f r30 = Fn_7100000980((u8*)self + 0x878, a1);
    Fn_7100000980((u8*)self + 0x8C0, a1);
    u64 v0 = At<u64>(a1, 0x6F0260);
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v0, 0x8);
    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m3;
    u32 t5 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m3 = t5;
    u64 m8;
    if ((s32)m3 <= (s32)0x0u) {
        u64 v3 = At<u64>((void*)v2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x8);
        u64 r32 = ((u64 (*)(u64))v4)(v2);
        m8 = r32;
    } else {
        m8 = v2;
    }
    u64 m62;
    u64 m61;
    if (v1 == 0) {
        m62 = 0xFFFFFFFF;
        m61 = m8;
    } else {
        u64 v5 = (u64)Got_7101822E08;
        u64 m58;
        u64 m56;
        u64 l0 = m8;
        u64 l1 = 0x80000000;
        u64 l2 = 0xFFFFFFFF;
        u64 l3 = v1;
        for (;;) {
            u32 v6 = (u32)At<u16>((void*)l3, 0xC);
            u64 v7 = At<u64>(frame, 0x18);
            u64 t8 = (u64)(v7 + (u64)(u64)(u32)v6 * (u64)(u64)(u32)0x48u);
            u32 v8 = At<u32>((void*)t8, 0xC);
            u64 m34;
            u64 m35;
            u64 m30;
            u64 m31;
            EntityBase* ent0 = FindTypedEntityEven18((EntityWorld*)a1, v8, 0x79E2181u);
            if (!ent0) {
                m30 = l1;
                m31 = l2;
            } else {
                u64 m26;
                u64 m27;
                u64 m22;
                u64 m23;
                u64 m18;
                u64 m19;
                u64 v9 = (u64)ent0;
                u64 v14 = At<u64>((void*)v9, 0x0);
                u64 v15 = At<u64>((void*)v14, 0x68);
                u64 r34 = ((u64 (*)(u64))v15)(v9);
                u32 v16 = At<u32>((void*)r34, 0x0);
                u64 m10;
                u64 m11;
                if ((s32)v16 <= (s32)(u32)l1) {
                    m10 = l1;
                    m11 = l2;
                } else {
                    u32 v17 = At<u32>((void*)t8, 0xC);
                    m10 = (u64)v16;
                    m11 = (u64)v17;
                }
                m18 = m10;
                m19 = m11;
                m22 = m18;
                m23 = m19;
                m26 = m22;
                m27 = m23;
                m30 = m26;
                m31 = m27;
            }
            m34 = m30;
            m35 = m31;
            u64 v18 = At<u64>((void*)l3, 0x78);
            u64 t13 = (u64)(l3 + 0x3CD0ull);
            u64 v19 = At<u64>(a1, 0x6F0260);
            u64 t14 = (u64)((v18 != 0x0ull) ? (u64)((u64)v18 + 0xC8) : t13);
            u64 v20 = At<u64>((void*)v19, 0x30);
            u64 v21 = At<u64>((void*)v19, 0x38);
            void* m49;
            u64 m46;
            u64 m48;
            if (v20 == v21) {
                goto tail0;
            }
            {
                u64 v22 = At<u64>((void*)t14, 0x0);
                void* m42;
                u64 m38;
                u64 m41;
                u64 l4 = v20;
                for (;;) {
                    u64 v23 = At<u64>((void*)l4, 0x10);
                    u64 v24 = At<u64>((void*)v23, 0x10);
                    if ((u8*)v22 == (u8*)v24) {
                        u64 v25 = At<u64>((void*)v23, 0x18);
                        u64 v26 = At<u64>((void*)t14, 0x8);
                        if (v25 != v26) {
                            goto tail1;
                        } else {
                            u64 v27 = At<u64>((void*)l4, 0x18);
                            m42 = (u8*)v27 + 0x8;
                            m38 = v27;
                            m41 = v23;
                            break;
                        }
                    } else {
                        goto tail1;
                    }
                    tail1:;
                    {
                        u64 v28 = At<u64>((void*)l4, 0x8);
                        if (v28 != v21) {
                            l4 = v28;
                            continue;
                        } else {
                            goto tail0;
                        }
                    }
                }
                m49 = m42;
                m46 = m38;
                m48 = m41;
                goto tail3;
            }
            tail0:;
            {
                m49 = (u8*)v5 + 0x8;
                m46 = v5;
                m48 = 0x0;
            }
            tail3:;
            __atomic_add_fetch((u32*)((u8*)m49), 0x1u, __ATOMIC_ACQ_REL);
            u32 m54;
            u32 t20 = __atomic_sub_fetch((u32*)((u8*)m46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m54 = t20;
            u64 m55;
            if ((s32)m54 <= (s32)0x0u) {
                u64 v29 = At<u64>((void*)m46, 0x0);  // warm 1
                u64 v30 = At<u64>((void*)v29, 0x8);  // warm 1
                u64 r35 = ((u64 (*)(u64))v30)(m46);  // warm 1
                m55 = r35;  // warm 1
            } else {
                m55 = m46;
            }
            if (m48 != 0) {
                u64 nl0 = m55;
                u64 nl1 = m34;
                u64 nl2 = m35;
                u64 nl3 = m48;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m58 = m35;
                m56 = m55;
                break;
            }
        }
        m62 = m58;
        m61 = m56;
    }
    u32 v31 = self->mUnk908;
    u64 m88;
    if ((u32)m62 != v31) {
        u64 m66;  // warm 1
        u64 m64;  // warm 1
        u64 m65;  // warm 1
        if ((u32)(v31 + 0x1u) == 0) {  // warm 1
            m64 = m61;  // warm 1
            goto tail5;  // warm 1
        }
        {
            u64 t23 = (u64)((u64)v31 & 0x1FFFFull);  // warm 1
            u64 t24 = (u64)((u64)(u64)a1 + (t23 << 4));  // warm 1
            u64 t25 = (u64)((u8*)t24) + 0x570160ull;  // warm 1
            u64 v32 = At<u64>((void*)t25, 0x0);  // warm 1
            if (v32 == 0) {  // warm 1
                m64 = m61;  // warm 1
                goto tail5;  // warm 1
            }
            u32 v33 = At<u32>((void*)v32, 0x18);  // warm 1
            if (v33 != v31) {  // warm 1
                m64 = m61;  // warm 1
                goto tail5;  // warm 1
            }
            u32 v34 = (u32)At<u8>((void*)v32, 0x1C);  // warm 1
            u32 t26 = (u32)(v34 & 0x6u);  // warm 1
            if (t26 != 0x2u) {  // warm 1
                m64 = m61;  // warm 1
                goto tail5;  // warm 1
            }
            u64 v35 = At<u64>((void*)v32, 0x0);  // warm 1
            u64 v36 = At<u64>((void*)v35, 0x18);  // warm 1
            u64 r36 = ((u64 (*)(u64))v36)(v32);  // warm 1
            if ((u32)r36 != 0x79E2181u) {  // warm 1
                m64 = r36;  // warm 1
                goto tail5;  // warm 1
            }
            m66 = v32;  // warm 1
            m65 = r36;  // warm 1
            goto tail7;  // warm 1
        }
        tail5:;
        {
            m66 = 0x0;  // warm 1
            m65 = m64;  // warm 1
        }
        tail7:;
        u64 m71;  // warm 1
        u32 m70;  // warm 1
        u64 m67;  // warm 1
        u64 m69;  // warm 1
        if ((u32)((u32)m62 + 0x1u) == 0) {  // warm 1
            m67 = m65;  // warm 1
            goto tail8;  // warm 1
        }
        {
            u32 t27 = (u32)((u32)m62 & 0x1FFFFu);  // warm 1
            u64 t28 = (u64)((u64)(u64)a1 + ((u64)(u32)t27 << 4));  // warm 1
            u64 t29 = (u64)((u8*)t28) + 0x570160ull;  // warm 1
            u64 v37 = At<u64>((void*)t29, 0x0);  // warm 1
            if (v37 == 0) {  // warm 1
                m67 = m65;  // warm 1
                goto tail8;  // warm 1
            }
            u32 v38 = At<u32>((void*)v37, 0x18);  // warm 1
            if (v38 != (u32)m62) {  // warm 1
                m67 = m65;  // warm 1
                goto tail8;  // warm 1
            }
            u32 v39 = (u32)At<u8>((void*)v37, 0x1C);  // warm 1
            u32 t30 = (u32)(v39 & 0x6u);  // warm 1
            if (t30 != 0x2u) {  // warm 1
                m67 = m65;  // warm 1
                goto tail8;  // warm 1
            }
            u64 v40 = At<u64>((void*)v37, 0x0);  // warm 1
            u64 v41 = At<u64>((void*)v40, 0x18);  // warm 1
            u64 r37 = ((u64 (*)(u64))v41)(v37);  // warm 1
            if ((u32)r37 != 0x79E2181u) {  // warm 1
                m67 = r37;  // warm 1
                goto tail8;  // warm 1
            }
            u32 v42 = At<u32>((void*)v37, 0x18);  // warm 1
            self->mUnk908 = v42;  // warm 1
            u64 v43 = At<u64>((void*)v37, 0x0);  // warm 1
            u64 v44 = At<u64>((void*)v43, 0x80);  // warm 1
            u64 r38 = ((u64 (*)(u64, void*))v44)(v37, a1);  // warm 1
            m71 = v37;  // warm 1
            m70 = 0x0;  // warm 1
            m69 = r38;  // warm 1
            goto tail12;  // warm 1
        }
        tail8:;
        {
            self->mUnk908 = 0xFFFFFFFF;  // warm 1
            m71 = 0x0;  // warm 1
            m70 = 0x1;  // warm 1
            m69 = m67;  // warm 1
        }
        tail12:;
        u64 m73;  // warm 1
        if (m66 == 0) {  // warm 1
            m73 = m69;  // warm 1
        } else {
            u64 m72;  // warm 1
            if (m66 == m71) {  // warm 1
                m72 = m69;  // warm 1
            } else {
                u64 v45 = At<u64>((void*)m66, 0x0);  // warm 1
                u64 v46 = At<u64>((void*)v45, 0x88);  // warm 1
                u64 r39 = ((u64 (*)(u64, void*))v46)(m66, a1);  // warm 1
                m72 = r39;  // warm 1
            }
            m73 = m72;  // warm 1
        }
        u64 v47 = At<u64>(frame, 0x8);  // warm 1
        u64 v48 = At<u64>((void*)v47, 0x0);  // warm 1
        if (v48 != 0) {  // warm 1
            goto tail13;  // warm 1
        } else {
            u64 v49 = At<u64>(frame, 0x8);  // warm 1
            u64 v50 = At<u64>((void*)v49, 0x8);  // warm 1
            u64 v51 = At<u64>((void*)v49, 0x10);  // warm 1
            u64 t31 = (u64)(v51 & 0x1ull);  // warm 1
            u64 t32 = (u64)(t31 | v50);  // warm 1
            u32 t33 = (u32)(((v51 != 0x0ull) ? t32 == 0x0ull : 1) ? 1 : 0);  // warm 1
            if (v50 != 0) {  // warm 1
                goto tail13;  // warm 1
            } else {
                if (t33 == 0) {  // warm 1
                    goto tail13;  // warm 1
                } else {
                    u64 v52 = At<u64>(frame, 0x8);  // warm 1
                    u64 v53 = At<u64>((void*)v52, 0x18);  // warm 1
                    if (v53 == 0) {  // warm 1
                        m88 = m73;  // warm 1
                        goto tail4;  // warm 1
                    } else {
                        goto tail13;  // warm 1
                    }
                }
            }
        }
        tail13:;
        {
            u32 m85;  // warm 1
            if (((m70 >> 0) & 1) != 0) {  // warm 1
                goto tail17;  // warm 1
            }
            {
                if (m66 == 0) {  // warm 1
                    goto tail18;  // warm 1
                } else {
                    u64 v54 = At<u64>((void*)m71, 0x20);  // warm 1
                    u64 v55 = At<u64>(frame, 0x18);  // warm 1
                    u64 v56 = At<u64>((void*)v54, 0x90);  // warm 1
                    u32 v57 = (u32)At<u16>((void*)v56, 0xC);  // warm 1
                    u64 t34 = (u64)(v55 + (u64)(u64)(u32)v57 * (u64)(u64)(u32)0x48u);  // warm 1
                    u64 v58 = (u64)(s32)At<u32>((void*)t34, 0x18);  // warm 1
                    if ((u32)v58 == 0) {  // warm 1
                        goto tail19;  // warm 1
                    } else {
                        u64 v59 = At<u64>((void*)t34, 0x20);  // warm 1
                        u64 t35 = (u64)((u64)(s64)(s32)(u32)v58 * (u64)(s64)(s32)0x68u);  // warm 1
                        u32 v60 = At<u32>((void*)m71, 0x18);  // warm 1
                        u8* l5 = (u8*)v59 + 0x10;  // warm 1
                        u8* e6 = (u8*)((u64)(l5 + (t35)));
                        for (;;) {  // warm 1
                            u32 v61 = At<u32>(l5, -0x8);  // warm 1
                            if (v61 != v60) {  // warm 1
                                u8* nl5 = l5 + 0x68;
                                if (nl5 != e6) {  // warm 1
                                    l5 = nl5;  // warm 1
                                    continue;
                                } else {
                                    goto tail19;  // warm 1
                                }
                            } else {
                                u64 v62 = At<u64>(frame, 0x18);  // warm 1
                                u64 t37 = (u64)(v62 + (u64)(u64)(u32)v57 * (u64)(u64)(u32)0x48u);  // warm 1
                                u32 v63 = At<u32>(l5, 0x0);  // warm 1
                                u32 v64 = At<u32>((void*)t37, 0x8);  // warm 1
                                if (v63 == v64) {  // warm 1
                                    goto tail18;  // warm 1
                                } else {
                                    goto tail19;  // warm 1
                                }
                            }
                        }
                    }
                    tail19:;
                    {
                        u64 v65 = At<u64>((void*)m66, 0x20);  // warm 1
                        u64 v66 = At<u64>((void*)v65, 0x90);  // warm 1
                        u64 v67 = At<u64>((void*)v56, 0x10);  // warm 1
                        u64 v68 = At<u64>((void*)v66, 0x10);  // warm 1
                        if (v67 == v68) {  // warm 1
                            u64 v69 = At<u64>((void*)v56, 0x18);  // warm 1
                            u64 v70 = At<u64>((void*)v66, 0x18);  // warm 1
                            if (v69 != v70) {  // warm 1
                                goto tail21;  // warm 1
                            } else {
                                goto tail17;  // warm 1
                            }
                        } else {
                            goto tail21;  // warm 1
                        }
                        tail21:;
                        {
                            u64 v71 = At<u64>(G_7101874DF8, 0);  // warm 1
                            u64 r40 = Fn_IsDerived0D9714(v71, (u8*)v66 + 0x10, (u8*)v56 + 0x10);  // warm 1
                            if ((((u32)r40 >> 0) & 1) != 0) {  // warm 1
                                goto tail17;  // warm 1
                            } else {
                                goto tail18;  // warm 1
                            }
                        }
                    }
                }
                tail18:;
                {
                }
                m85 = 0x0;  // warm 1
                goto tail25;  // warm 1
            }
            tail17:;
            {
                m85 = 0x1;  // warm 1
            }
            tail25:;
            u64 v72 = At<u64>(frame, 0x8);  // warm 1
            u64 v73 = At<u64>((void*)v72, 0x0);  // warm 1
            u64 v74 = At<u64>((void*)v72, 0x8);  // warm 1
            u64 v75 = At<u64>((void*)v72, 0x10);  // warm 1
            u64 t38 = (u64)(v73 + (u64)((s64)v75 >> 1));  // warm 1
            u64 m86;  // warm 1
            if ((((u32)v75 >> 0) & 1) == 0) {  // warm 1
                m86 = v74;  // warm 1
            } else {
                u64 v76 = At<u64>((void*)t38, 0x0);  // warm 1
                u64 t39 = (u64)((u8*)v76) + v74;  // warm 1
                u64 v77 = At<u64>((void*)t39, 0x0);  // warm 1
                m86 = v77;  // warm 1
            }
            return ((u64 (*)(u64, void*, u64, u64, u32, u64))m86)(t38, a1, m71, m66, (u64)m85, m86);  // warm 1
        }
    } else {
        m88 = m61;
        goto tail4;
    }
    tail4:;
    {
        return m88;
    }
}
