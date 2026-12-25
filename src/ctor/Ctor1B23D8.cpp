// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C2E88[] __asm__("g_71013C2E88");
extern u8 G_71019D3D68[] __asm__("g_71019D3D68") __attribute__((aligned(8)));
u64 Fn_710021AB40(void*, void*) __asm__("Fn_710021AB40");
u64 Fn_710065E240(u64, u64, u64, u64, u64) __asm__("Fn_710065E240");
u64 Fn_Get11FED58(void*, void*) __asm__("_Z10Get11FED58P10Obj11FED58Ph");
u64 Fn_Get132C3D8(u64, void*, u64, u64, u64, u64) __asm__("_Z10Get132C3D8P10Obj132C3D8Phmmmm");
Pair2 Fn_GuidMapOwner_FindA(void*, void*) __asm__("_ZNK12GuidMapOwner5FindAEPK4Guid");
Pair2 Fn_GuidMapOwner_FindB(void*, void*, u64) __asm__("_ZNK12GuidMapOwner5FindBEPK4Guid");
void Fn_Init1B2B4C(u64, u64, u32, f32, f32, u32, u32) __asm__("_Z10Init1B2B4CP9Obj1B2B4CPhjffjj");

struct Obj1B23D8 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x88];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x20];
    u64 mUnkE8;  // 0xE8
    u8 mPadF0[0x78];
    u32 mUnk168;  // 0x168
    u8 mPad16C[0xC];
    u64 mUnk178;  // 0x178
    u8 mPad180[0x60];
    u64 mUnk1E0;  // 0x1E0
    u8 mPad1E8[0x80];
    u32 mUnk268;  // 0x268
    u8 mPad26C[0x6CCC];
    u64 mUnk6F38;  // 0x6F38
    u64 mUnk6F40;  // 0x6F40
};

void Init1B23D8(Obj1B23D8* self, u8* a1, u8* a2, u64 a3, u64 a4);

// 0x71001B23D8
void Init1B23D8(Obj1B23D8* self, u8* a1, u8* a2, u64 a3, u64 a4) {
    alignas(16) u8 frame[0xD0];
    At<u64>(frame, 0x10) = a3;
    if (!((u64)a1 == 0)) {
        if (!((u64)a2 == 0)) {
            u64 t0 = (u64)((u64)(u64)self + 0x6F9Cull);
            At<u64>(frame, 0x18) = t0;
            u64 r0 = Fn_710021AB40((u8*)a1 + 0x50, a2);
            void* m3;
            void* m2;
            if (r0 != 0) {
                u32 v0 = (u32)At<u8>((void*)r0, 0x0);  // cold
                void* m1;  // cold
                void* m0;  // cold
                if (v0 == 0) {  // cold
                    m1 = (u8*)a2 + 0x28;  // cold
                    m0 = (u8*)a2 + 0x48;  // cold
                } else {
                    m1 = (u8*)a2 + 0x2C;  // cold
                    m0 = (u8*)a2 + 0x58;  // cold
                }
                m3 = m1;  // cold
                m2 = m0;  // cold
            } else {
                m3 = (u8*)a2 + 0x28;
                m2 = (u8*)a2 + 0x48;
            }
            u32 v1 = At<u32>((void*)m3, 0x0);
            u64 v2 = At<u64>((void*)m2, 0x0);
            u64 v3 = At<u64>((void*)m2, 0x8);
            __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 m6;
            if (v2 != 0) {
                u64 v4 = At<u64>((void*)v2, 0x30);  // cold
                m6 = v4;  // cold
            } else {
                m6 = (u64)(u64)G_71013C2E88;
            }
            f32 v5 = At<f32>((void*)m6, 0x0);
            f32 v6 = At<f32>((void*)m6, 0x8);
            f32 v7 = At<f32>((void*)m6, 0xC);
            f32 v8 = At<f32>((void*)m6, 0x10);
            f32 v9 = At<f32>((void*)m6, 0x14);
            u32 m8;
            u32 t6 = __atomic_sub_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m8 = t6;
            if ((s32)m8 <= (s32)0x0u) {
                u64 v10 = At<u64>((void*)v3, 0x0);  // cold
                u64 v11 = At<u64>((void*)v10, 0x8);  // cold
                ((void (*)(u64))v11)(v3);  // cold
            }
            u64 v12 = (u64)(s32)self->mUnk168;
            u32 t9 = (u32)((((s32)v1 >= (s32)0x0u) ? v12 > (u64)v1 : 0) ? 1 : 0);
            At<u32>(frame, 0x8) = t9;
            u32 m16;
            if (t9 != 0x1u) {
                m16 = 0x3;
            } else {
                u32 m14;
                if ((u32)((u32)a4 + 0x1u) == 0) {
                    u32 v13 = At<u32>(a2, 0x30);
                    m14 = v13;
                } else {
                    u32 m12;
                    if ((u32)a4 == 0x20u) {
                        u32 v14 = At<u32>(a2, 0x30);
                        m12 = v14;
                    } else {
                        u32 v15 = At<u32>(a2, 0x34);
                        u32 t10 = (u32)(v15 >> ((u32)a4 & 31));
                        u32 m11;
                        if (((t10 >> 0) & 1) == 0) {
                            m11 = 0x3;
                        } else {
                            u32 v16 = At<u32>(a2, 0x30);
                            m11 = v16;
                        }
                        m12 = m11;
                    }
                    m14 = m12;
                }
                m16 = m14;
            }
            u64 r2 = Fn_710021AB40(a1, a2);
            if (r2 == 0) {
                At<u32>(frame, 0x4C) = 0x0;
            } else {
                u32 v17 = (u32)At<u8>((void*)r2, 0x0);
                u32 t11 = (u32)((v17 != 0x0u) ? 1 : 0);
                At<u32>(frame, 0x4C) = t11;
            }
            u32 v18 = (u32)At<u8>(a1, 0xC8);
            u32 m21;
            if (v18 == 0) {
                u64 r3 = Fn_710021AB40((u8*)a1 + 0x28, a2);
                u32 m18;
                if (r3 != 0) {
                    u32 v19 = (u32)At<u8>((void*)r3, 0x0);
                    u32 t12 = (u32)((v19 != 0x0u) ? 1 : 0);
                    m18 = t12;
                } else {
                    m18 = 0x0;
                }
                m21 = m18;
            } else {
                m21 = 0x1;
            }
            u64 v20 = At<u64>(a2, 0x0);
            u64 v21 = At<u64>(a2, 0x8);
            u64 v22 = At<u64>(G_71019D3D68, 0);
            u32 v23 = (u32)At<u8>(a1, 0xC9);
            u64 r4 = Fn_710065E240(v22, v20, v21, 0x0, 0x0);
            At<u64>(frame, 0x0) = r4;
            u32 m28;
            if (v23 == 0) {
                m28 = m21;
            } else {
                u32 m27;
                if (r4 == 0) {
                    m27 = m21;
                } else {
                    u32 m26;
                    if (m21 != 0) {
                        m26 = m21;
                    } else {
                        u64 v24 = (u64)(s32)At<u32>((void*)r4, 0x0);
                        u32 m25;
                        if ((u32)v24 == 0) {
                            m25 = m21;
                        } else {
                            u64 v25 = At<u64>((void*)r4, 0x8);
                            u64 t13 = (u64)((u64)(s64)(s32)(u32)v24 * (u64)(s64)(s32)0xA8u);
                            u32 m24;
                            u64 l0 = t13;
                            u64 l1 = (u64)((u64)v25 + 0x24);
                            for (;;) {
                                u32 v26 = At<u32>((void*)l1, -0x4);
                                if ((v26 != 0x8u) ? v26 != 0x6u : 0) {
                                    u64 t14 = (u64)(l0 - 0xA8ull);
                                    if (l0 != 0xA8ull) {
                                        u64 nl0 = t14;
                                        u64 nl1 = (u64)((u64)l1 + 0xA8);
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        m24 = m21;
                                        break;
                                    }
                                } else {
                                    u32 v27 = At<u32>((void*)l1, 0x0);
                                    u64 r5 = Fn_Get11FED58(a1, (u8*)l1 - 0x14);
                                    if (v27 > 0x5u) {
                                        u64 t15 = (u64)(l0 - 0xA8ull);
                                        if (l0 != 0xA8ull) {
                                            u64 nl0 = t15;
                                            u64 nl1 = (u64)((u64)l1 + 0xA8);
                                            l0 = nl0;
                                            l1 = nl1;
                                            continue;
                                        } else {
                                            m24 = m21;
                                            break;
                                        }
                                    } else {
                                        switch (v27) {
                                        case 2:
                                        case 4:
                                            {
                                                if ((((u32)r5 >> 0) & 1) == 0) {
                                                    u64 t16 = (u64)(l0 - 0xA8ull);
                                                    if (l0 != 0xA8ull) {
                                                        u64 nl0 = t16;
                                                        u64 nl1 = (u64)((u64)l1 + 0xA8);
                                                        l0 = nl0;
                                                        l1 = nl1;
                                                        continue;
                                                    } else {
                                                        m24 = m21;
                                                        goto brk2;
                                                    }
                                                } else {
                                                    m24 = 0x1;
                                                    goto brk2;
                                                }
                                            }
                                        case 5:
                                            {
                                                if ((((u32)r5 >> 0) & 1) == 0) {
                                                    m24 = 0x1;
                                                    goto brk2;
                                                } else {
                                                    u64 t17 = (u64)(l0 - 0xA8ull);
                                                    if (l0 != 0xA8ull) {
                                                        u64 nl0 = t17;
                                                        u64 nl1 = (u64)((u64)l1 + 0xA8);
                                                        l0 = nl0;
                                                        l1 = nl1;
                                                        continue;
                                                    } else {
                                                        m24 = m21;
                                                        goto brk2;
                                                    }
                                                }
                                            }
                                        case 3:
                                            {
                                                u64 t18 = (u64)(l0 - 0xA8ull);
                                                if (l0 != 0xA8ull) {
                                                    u64 nl0 = t18;
                                                    u64 nl1 = (u64)((u64)l1 + 0xA8);
                                                    l0 = nl0;
                                                    l1 = nl1;
                                                    continue;
                                                } else {
                                                    m24 = m21;
                                                    goto brk2;
                                                }
                                            }
                                        case 0:
                                        case 1:
                                            {
                                                m24 = 0x1;
                                                goto brk2;
                                            }
                                        }
                                    }
                                }
                            }
                            brk2:;
                            m25 = m24;
                        }
                        m26 = m25;
                    }
                    m27 = m26;
                }
                m28 = m27;
            }
            u32 m30;
            if (m16 > 0x5u) {
                m30 = 0x0;
            } else {
                u32 m29;
                switch (m16) {
                case 1:
                    {
                        u32 v28 = At<u32>(frame, 0x4C);
                        u32 t19 = (u32)(v28 | m28);
                        m29 = t19;
                    }
                    break;
                case 3:
                    {
                        m29 = 0x0;
                    }
                    break;
                case 2:
                    {
                        u32 v29 = At<u32>(frame, 0x4C);
                        m29 = v29;
                    }
                    break;
                case 4:
                    {
                        u32 v30 = At<u32>(frame, 0x4C);
                        u32 t20 = (u32)(v30 & m28);
                        m29 = t20;
                    }
                    break;
                case 5:
                    {
                        u32 v31 = At<u32>(frame, 0x4C);
                        u32 t21 = (u32)(v31 ^ 0x1u);
                        u32 t22 = (u32)(m28 & t21);
                        m29 = t22;
                    }
                    break;
                case 0:
                    {
                        m29 = 0x1;
                    }
                    break;
                }
                m30 = m29;
            }
            u64 v32 = At<u64>(frame, 0x18);
            u32 v33 = At<u32>((void*)v32, 0x36C);
            u32 m32;
            if ((u32)(v33 + 0x1u) == 0) {
                m32 = 0x1;
            } else {
                u32 m31;
                if (v33 == 0x20u) {
                    m31 = 0x1;
                } else {
                    u32 v34 = At<u32>(a2, 0x34);
                    u32 t23 = (u32)(v34 >> (v33 & 31));
                    u32 t24 = (u32)(t23 & 0x1u);
                    m31 = t24;
                }
                m32 = m31;
            }
            u64 v35 = At<u64>(a2, 0x0);
            u64 v36 = self->mUnk6F38;
            u32 m55;
            if (v35 == v36) {
                u64 v37 = At<u64>(a2, 0x8);
                u64 v38 = self->mUnk6F40;
                u32 t25 = (u32)((v37 == v38) ? 1 : 0);
                if (((v1 >> 31) & 1) == 0) {
                    u64 v39 = self->mUnkC0;
                    u32 t26 = (u32)(0x1u << (v1 & 31));
                    u32 v40 = At<u32>(frame, 0x4C);
                    u64 m33;
                    u64 m34;
                    u32 m35;
                    if (v40 != 0) {
                        u64 v41 = At<u64>((void*)v39, 0x410);
                        u64 t27 = (u64)((u64)v1 >> 3);
                        u64 t28 = (u64)(t27 & 0x1FFFFFFCull);
                        u64 t29 = (u64)((u8*)v41) + t28;
                        u32 v42 = At<u32>((void*)t29, 0x0);
                        u32 t30 = (u32)(v42 | t26);
                        m33 = v41;
                        m34 = t28;
                        m35 = t30;
                    } else {
                        u64 v43 = At<u64>((void*)v39, 0x410);
                        u64 t31 = (u64)((u64)v1 >> 3);
                        u64 t32 = (u64)(t31 & 0x1FFFFFFCull);
                        u64 t33 = (u64)((u8*)v43) + t32;
                        u32 v44 = At<u32>((void*)t33, 0x0);
                        u32 t34 = (u32)(v44 & ~ t26);
                        m33 = v43;
                        m34 = t32;
                        m35 = t34;
                    }
                    u64 t35 = (u64)((u8*)m33) + m34;
                    At<u32>((void*)t35, 0x0) = m35;
                    u64 v45 = self->mUnkC0;
                    u64 m36;
                    u64 m37;
                    u32 m38;
                    if (m30 == 0) {
                        u64 v46 = At<u64>((void*)v45, 0x3F8);
                        u64 t36 = (u64)((u64)v1 >> 3);
                        u64 t37 = (u64)(t36 & 0x1FFFFFFCull);
                        u64 t38 = (u64)((u8*)v46) + t37;
                        u32 v47 = At<u32>((void*)t38, 0x0);
                        u32 t39 = (u32)(v47 & ~ t26);
                        m36 = v46;
                        m37 = t37;
                        m38 = t39;
                    } else {
                        u64 v48 = At<u64>((void*)v45, 0x3F8);
                        u64 t40 = (u64)((u64)v1 >> 3);
                        u64 t41 = (u64)(t40 & 0x1FFFFFFCull);
                        u64 t42 = (u64)((u8*)v48) + t41;
                        u32 v49 = At<u32>((void*)t42, 0x0);
                        u32 t43 = (u32)(v49 | t26);
                        m36 = v48;
                        m37 = t41;
                        m38 = t43;
                    }
                    u64 t44 = (u64)((u8*)m36) + m37;
                    At<u32>((void*)t44, 0x0) = m38;
                    u64 v50 = self->mUnkC0;
                    u64 m40;
                    u64 m41;
                    u32 m39;
                    if (((m32 >> 0) & 1) == 0) {
                        u64 v51 = At<u64>((void*)v50, 0x440);  // cold
                        u64 t45 = (u64)((u64)v1 >> 3);  // cold
                        u64 t46 = (u64)(t45 & 0x1FFFFFFCull);  // cold
                        u64 t47 = (u64)((u8*)v51) + t46;  // cold
                        u32 v52 = At<u32>((void*)t47, 0x0);  // cold
                        u32 t48 = (u32)(v52 | t26);  // cold
                        m40 = v51;  // cold
                        m41 = t46;  // cold
                        m39 = t48;  // cold
                    } else {
                        u64 v53 = At<u64>((void*)v50, 0x440);
                        u64 t49 = (u64)((u64)v1 >> 3);
                        u64 t50 = (u64)(t49 & 0x1FFFFFFCull);
                        u64 t51 = (u64)((u8*)v53) + t50;
                        u32 v54 = At<u32>((void*)t51, 0x0);
                        u32 t52 = (u32)(v54 & ~ t26);
                        m40 = v53;
                        m41 = t50;
                        m39 = t52;
                    }
                    u64 t53 = (u64)((u8*)m40) + m41;
                    At<u32>((void*)t53, 0x0) = m39;
                }
                m55 = t25;
            } else {
                if (!(((v1 >> 31) & 1) != 0)) {
                    u64 v55 = self->mUnkC0;
                    u32 t54 = (u32)(0x1u << (v1 & 31));
                    u32 v56 = At<u32>(frame, 0x4C);
                    u64 m44;
                    u64 m45;
                    u32 m46;
                    if (v56 != 0) {
                        u64 v57 = At<u64>((void*)v55, 0x410);
                        u64 t55 = (u64)((u64)v1 >> 3);
                        u64 t56 = (u64)(t55 & 0x1FFFFFFCull);
                        u64 t57 = (u64)((u8*)v57) + t56;
                        u32 v58 = At<u32>((void*)t57, 0x0);
                        u32 t58 = (u32)(v58 | t54);
                        m44 = v57;
                        m45 = t56;
                        m46 = t58;
                    } else {
                        u64 v59 = At<u64>((void*)v55, 0x410);
                        u64 t59 = (u64)((u64)v1 >> 3);
                        u64 t60 = (u64)(t59 & 0x1FFFFFFCull);
                        u64 t61 = (u64)((u8*)v59) + t60;
                        u32 v60 = At<u32>((void*)t61, 0x0);
                        u32 t62 = (u32)(v60 & ~ t54);
                        m44 = v59;
                        m45 = t60;
                        m46 = t62;
                    }
                    u64 t63 = (u64)((u8*)m44) + m45;
                    At<u32>((void*)t63, 0x0) = m46;
                    u64 v61 = self->mUnkC0;
                    u64 m47;
                    u64 m48;
                    u32 m49;
                    if (m30 == 0) {
                        u64 v62 = At<u64>((void*)v61, 0x3F8);
                        u64 t64 = (u64)((u64)v1 >> 3);
                        u64 t65 = (u64)(t64 & 0x1FFFFFFCull);
                        u64 t66 = (u64)((u8*)v62) + t65;
                        u32 v63 = At<u32>((void*)t66, 0x0);
                        u32 t67 = (u32)(v63 & ~ t54);
                        m47 = v62;
                        m48 = t65;
                        m49 = t67;
                    } else {
                        u64 v64 = At<u64>((void*)v61, 0x3F8);
                        u64 t68 = (u64)((u64)v1 >> 3);
                        u64 t69 = (u64)(t68 & 0x1FFFFFFCull);
                        u64 t70 = (u64)((u8*)v64) + t69;
                        u32 v65 = At<u32>((void*)t70, 0x0);
                        u32 t71 = (u32)(v65 | t54);
                        m47 = v64;
                        m48 = t69;
                        m49 = t71;
                    }
                    u64 t72 = (u64)((u8*)m47) + m48;
                    At<u32>((void*)t72, 0x0) = m49;
                    u64 v66 = self->mUnkC0;
                    u64 m51;
                    u64 m52;
                    u32 m50;
                    if (((m32 >> 0) & 1) == 0) {
                        u64 v67 = At<u64>((void*)v66, 0x440);  // cold
                        u64 t73 = (u64)((u64)v1 >> 3);  // cold
                        u64 t74 = (u64)(t73 & 0x1FFFFFFCull);  // cold
                        u64 t75 = (u64)((u8*)v67) + t74;  // cold
                        u32 v68 = At<u32>((void*)t75, 0x0);  // cold
                        u32 t76 = (u32)(v68 | t54);  // cold
                        m51 = v67;  // cold
                        m52 = t74;  // cold
                        m50 = t76;  // cold
                    } else {
                        u64 v69 = At<u64>((void*)v66, 0x440);
                        u64 t77 = (u64)((u64)v1 >> 3);
                        u64 t78 = (u64)(t77 & 0x1FFFFFFCull);
                        u64 t79 = (u64)((u8*)v69) + t78;
                        u32 v70 = At<u32>((void*)t79, 0x0);
                        u32 t80 = (u32)(v70 & ~ t54);
                        m51 = v69;
                        m52 = t78;
                        m50 = t80;
                    }
                    u64 t81 = (u64)((u8*)m51) + m52;
                    At<u32>((void*)t81, 0x0) = m50;
                }
                m55 = 0x0;
            }
            u32 v71 = At<u32>(frame, 0x8);
            if (v71 == 0) {
                u32 t82 = (u32)(m55 ^ 0x1u);
                u32 t83 = (u32)(m30 | t82);
                if (!(((t83 >> 0) & 1) != 0)) {
                    u64 v72 = self->mUnk1E0;
                    if (!(v72 == 0)) {
                        u32 v73 = (u32)At<u8>((void*)v72, 0x48);
                        if (((v73 >> 1) & 1) != 0) {
                            u32 t84 = (u32)(v73 & 0xFFFFFFFDu);  // cold
                            At<u8>((void*)v72, 0x48) = (u8)t84;  // cold
                        }
                    }
                }
            } else {
                u64 v74 = At<u64>(frame, 0x18);
                u32 v75 = At<u32>((void*)v74, 0x0);
                u32 t85 = (u32)(v75 & 0xFFFFFFFBu);
                if (t85 > 0x2u) {
                    u32 t86 = (u32)(m55 ^ 0x1u);
                    u32 t87 = (u32)(m30 | t86);
                    if (!(((t87 >> 0) & 1) != 0)) {
                        u64 v76 = self->mUnk1E0;
                        if (!(v76 == 0)) {
                            u32 v77 = (u32)At<u8>((void*)v76, 0x48);
                            if (((v77 >> 1) & 1) != 0) {
                                u32 t88 = (u32)(v77 & 0xFFFFFFFDu);  // cold
                                At<u8>((void*)v76, 0x48) = (u8)t88;  // cold
                            }
                        }
                    }
                } else {
                    u64 v78 = self->mUnk178;
                    u64 t89 = (u64)((u64)v1 >> 5);
                    u32 v79 = At<u32>(frame, 0x4C);
                    u32 t90 = (u32)(0x1u << (v1 & 31));
                    u64 t91 = (u64)&((f32*)(v78))[t89];
                    u32 v80 = At<u32>((void*)t91, 0x0);
                    u32 t92 = (u32)(((u32)(v80 & t90) != 0) ? 1 : 0);
                    if (v79 == t92) {
                        u32 t93 = (u32)(m55 ^ 0x1u);
                        u32 t94 = (u32)(m30 | t93);
                        if (!(((t94 >> 0) & 1) != 0)) {
                            u64 v81 = self->mUnk1E0;
                            if (!(v81 == 0)) {
                                u32 v82 = (u32)At<u8>((void*)v81, 0x48);
                                if (((v82 >> 1) & 1) != 0) {
                                    u32 t95 = (u32)(v82 & 0xFFFFFFFDu);  // cold
                                    At<u8>((void*)v81, 0x48) = (u8)t95;  // cold
                                }
                            }
                        }
                    } else {
                        u32 v83 = At<u32>(frame, 0x4C);
                        if (((v83 >> 0) & 1) != 0) {
                            u32 t96 = (u32)(v80 | t90);
                            u64 t97 = (u64)((u8*)v78) + (t89 << 2);
                            At<u32>((void*)t97, 0x0) = t96;
                            if (!(m55 == 0)) {
                                u64 v84 = self->mUnk30;
                                f32 v85 = At<f32>((void*)v84, 0x410);
                                u64 v86 = At<u64>(frame, 0x18);
                                At<f32>((void*)v86, 0x350) = v85;
                                u64 v87 = self->mUnkC0;
                                At<u32>((void*)v87, 0x19C) = 0x0;
                                u32 t98 = (u32)(m55 ^ 0x1u);
                                u32 t99 = (u32)(m30 | t98);
                                if (!(((t99 >> 0) & 1) != 0)) {
                                    u64 v88 = self->mUnk1E0;
                                    if (!(v88 == 0)) {
                                        u32 v89 = (u32)At<u8>((void*)v88, 0x48);
                                        if (((v89 >> 1) & 1) != 0) {
                                            u32 t100 = (u32)(v89 & 0xFFFFFFFDu);  // cold
                                            At<u8>((void*)v88, 0x48) = (u8)t100;  // cold
                                        }
                                    }
                                }
                            }
                        } else {
                            u32 t101 = (u32)(v80 & ~ t90);
                            u64 t102 = (u64)((u8*)v78) + (t89 << 2);
                            At<u32>((void*)t102, 0x0) = t101;
                            u32 t103 = (u32)(m55 ^ 0x1u);
                            u32 t104 = (u32)(m30 | t103);
                            if (!(((t104 >> 0) & 1) != 0)) {
                                u64 v90 = self->mUnk1E0;
                                if (!(v90 == 0)) {
                                    u32 v91 = (u32)At<u8>((void*)v90, 0x48);
                                    if (((v91 >> 1) & 1) != 0) {
                                        u32 t105 = (u32)(v91 & 0xFFFFFFFDu);  // cold
                                        At<u8>((void*)v90, 0x48) = (u8)t105;  // cold
                                    }
                                }
                            }
                        }
                    }
                }
            }
            u32 t106 = (u32)(m30 & m32);
            if (!(t106 != 0x1u)) {
                u64 v92 = At<u64>(frame, 0x0);
                if (!(v92 == 0)) {
                    u64 v93 = (u64)(s32)At<u32>((void*)v92, 0x0);
                    if (!((u32)v93 == 0)) {
                        u64 v94 = At<u64>((void*)v92, 0x8);
                        u64 t107 = (u64)((u64)(s64)(s32)(u32)v93 * (u64)(s64)(s32)0xA8u);
                        u64 t108 = (u64)((u64)(u64)self + 0x6E70ull);
                        At<void*>(frame, 0x0) = (u8*)self + 0x270;
                        At<u64>(frame, 0x8) = t108;
                        u64 l2 = t107;
                        u64 l3 = (u64)((u64)v94 + 0x24);
                        for (;;) {
                            u32 v95 = At<u32>((void*)l3, -0x4);
                            if (!(v95 == 0x7u)) {
                                u64 r6 = Fn_Get132C3D8((u64)((u64)self + 0xF0), (u8*)l3 - 0x14, 0x0, 0x0, 0x0, 0x0);
                                if (!(r6 == 0)) {
                                    u32 v96 = At<u32>((void*)l3, 0x0);
                                    if (!(v96 == 0x3u)) {
                                        u64 r7 = Fn_Get11FED58(a1, (u8*)l3 - 0x14);
                                        u32 v97 = At<u32>((void*)l3, -0x4);
                                        u32 t109 = (u32)(v97 - 0x6u);
                                        u64 m92;
                                        u32 m93;
                                        if (t109 >= 0x3u) {
                                            u32 v98 = At<u32>(frame, 0x4C);
                                            u64 m90;
                                            u32 m91;
                                            if (v97 > 0x1u) {
                                                m90 = r7;
                                                m91 = v98;
                                            } else {
                                                u32 v99 = At<u32>(frame, 0x4C);
                                                u32 t110 = (u32)(v99 & (u32)r7);
                                                m90 = (u64)t110;
                                                m91 = 0x0;
                                            }
                                            m92 = m90;
                                            m93 = m91;
                                        } else {
                                            u32 v100 = (u32)At<u8>(a1, 0xC9);
                                            u32 t111 = (u32)((v100 != 0x0u) ? 1 : 0);
                                            m92 = r7;
                                            m93 = t111;
                                        }
                                        u32 v101 = At<u32>((void*)l3, 0x0);
                                        u32 m95;
                                        if (v101 > 0x5u) {
                                            m95 = 0x0;
                                        } else {
                                            u32 m94;
                                            switch (v101) {
                                            case 1:
                                                {
                                                    u32 t112 = (u32)((u32)m92 | m93);
                                                    m94 = t112;
                                                }
                                                break;
                                            case 3:
                                                {
                                                    m94 = 0x0;
                                                }
                                                break;
                                            case 4:
                                                {
                                                    u32 t113 = (u32)((u32)m92 & m93);
                                                    m94 = t113;
                                                }
                                                break;
                                            case 2:
                                                {
                                                    m94 = (u32)m92;
                                                }
                                                break;
                                            case 5:
                                                {
                                                    u32 t114 = (u32)((u32)m92 ^ 0x1u);
                                                    u32 t115 = (u32)(m93 & t114);
                                                    m94 = t115;
                                                }
                                                break;
                                            case 0:
                                                {
                                                    m94 = 0x1;
                                                }
                                                break;
                                            }
                                            m95 = m94;
                                        }
                                        u32 t116 = (u32)(m95 & 0x1u);
                                        if (v97 != 0) {
                                            u64 v102 = self->mUnkE8;
                                            u32 t117 = (u32)(v97 - 0x2u);
                                            if (t117 >= 0xEu) {
                                                if (v97 != 0x1u) {
                                                    u64 v103 = self->mUnkC0;
                                                    u32 t118 = (u32)(0x1u << (0x0u & 31));
                                                    u32 t119 = (u32)(0x0u >> 5);
                                                    u64 m96;
                                                    u32 m98;
                                                    if (t116 != 0) {
                                                        u64 v104 = At<u64>((void*)v103, 0x470);
                                                        u64 t120 = (u64)((u8*)v104) + ((u64)(u32)t119 << 2);
                                                        u32 v105 = At<u32>((void*)t120, 0x0);
                                                        u32 t121 = (u32)(v105 | t118);
                                                        m96 = v104;
                                                        m98 = t121;
                                                    } else {
                                                        u64 v106 = At<u64>((void*)v103, 0x470);
                                                        u64 t122 = (u64)((u8*)v106) + ((u64)(u32)t119 << 2);
                                                        u32 v107 = At<u32>((void*)t122, 0x0);
                                                        u32 t123 = (u32)(v107 & ~ t118);
                                                        m96 = v106;
                                                        m98 = t123;
                                                    }
                                                    u64 t124 = (u64)((u8*)m96) + ((u64)(u32)t119 << 2);
                                                    At<u32>((void*)t124, 0x0) = m98;
                                                } else {
                                                    u32 v108 = At<u32>((void*)r6, 0x0);
                                                    u32 v109 = At<u32>((void*)v102, 0x0);
                                                    u32 t125 = (u32)(v109 + v108);
                                                    if (!(((t125 >> 31) & 1) != 0)) {
                                                        u64 v110 = self->mUnkC0;
                                                        u32 t126 = (u32)(0x1u << (t125 & 31));
                                                        u32 t127 = (u32)(t125 >> 5);
                                                        u64 m99;
                                                        u32 m101;
                                                        if (t116 != 0) {
                                                            u64 v111 = At<u64>((void*)v110, 0x470);
                                                            u64 t128 = (u64)((u8*)v111) + ((u64)(u32)t127 << 2);
                                                            u32 v112 = At<u32>((void*)t128, 0x0);
                                                            u32 t129 = (u32)(v112 | t126);
                                                            m99 = v111;
                                                            m101 = t129;
                                                        } else {
                                                            u64 v113 = At<u64>((void*)v110, 0x470);
                                                            u64 t130 = (u64)((u8*)v113) + ((u64)(u32)t127 << 2);
                                                            u32 v114 = At<u32>((void*)t130, 0x0);
                                                            u32 t131 = (u32)(v114 & ~ t126);
                                                            m99 = v113;
                                                            m101 = t131;
                                                        }
                                                        u64 t132 = (u64)((u8*)m99) + ((u64)(u32)t127 << 2);
                                                        At<u32>((void*)t132, 0x0) = m101;
                                                    }
                                                }
                                            } else {
                                                u32 v115 = At<u32>((void*)r6, 0x0);
                                                u32 v116 = At<u32>((void*)v102, 0x0);
                                                u32 t133 = (u32)(v116 + v115);
                                                u32 v117 = At<u32>((void*)v102, 0x10);
                                                u32 t134 = (u32)(t133 + v117);
                                                if (((t134 >> 31) & 1) == 0) {
                                                    u64 v118 = self->mUnkC0;
                                                    u32 t135 = (u32)(0x1u << (t134 & 31));
                                                    u32 t136 = (u32)(t134 >> 5);
                                                    u64 m110;
                                                    u32 m112;
                                                    if (t116 != 0) {
                                                        u64 v119 = At<u64>((void*)v118, 0x470);
                                                        u64 t137 = (u64)((u8*)v119) + ((u64)(u32)t136 << 2);
                                                        u32 v120 = At<u32>((void*)t137, 0x0);
                                                        u32 t138 = (u32)(v120 | t135);
                                                        m110 = v119;
                                                        m112 = t138;
                                                    } else {
                                                        u64 v121 = At<u64>((void*)v118, 0x470);
                                                        u64 t139 = (u64)((u8*)v121) + ((u64)(u32)t136 << 2);
                                                        u32 v122 = At<u32>((void*)t139, 0x0);
                                                        u32 t140 = (u32)(v122 & ~ t135);
                                                        m110 = v121;
                                                        m112 = t140;
                                                    }
                                                    u64 t141 = (u64)((u8*)m110) + ((u64)(u32)t136 << 2);
                                                    At<u32>((void*)t141, 0x0) = m112;
                                                }
                                            }
                                        } else {
                                            u32 v123 = At<u32>((void*)r6, 0x0);
                                            if (((v123 >> 31) & 1) == 0) {
                                                u64 v124 = self->mUnkC0;
                                                u32 t142 = (u32)(0x1u << (v123 & 31));
                                                u32 t143 = (u32)(v123 >> 5);
                                                u64 m121;
                                                u32 m123;
                                                if (t116 != 0) {
                                                    u64 v125 = At<u64>((void*)v124, 0x470);
                                                    u64 t144 = (u64)((u8*)v125) + ((u64)(u32)t143 << 2);
                                                    u32 v126 = At<u32>((void*)t144, 0x0);
                                                    u32 t145 = (u32)(v126 | t142);
                                                    m121 = v125;
                                                    m123 = t145;
                                                } else {
                                                    u64 v127 = At<u64>((void*)v124, 0x470);
                                                    u64 t146 = (u64)((u8*)v127) + ((u64)(u32)t143 << 2);
                                                    u32 v128 = At<u32>((void*)t146, 0x0);
                                                    u32 t147 = (u32)(v128 & ~ t142);
                                                    m121 = v127;
                                                    m123 = t147;
                                                }
                                                u64 t148 = (u64)((u8*)m121) + ((u64)(u32)t143 << 2);
                                                At<u32>((void*)t148, 0x0) = m123;
                                            }
                                        }
                                        u64 v129 = At<u64>(frame, 0x8);
                                        u64 r8 = Fn_Get132C3D8(v129, (u8*)l3 - 0x14, 0x0, 0x0, 0x0, 0x0);
                                        if (!(r8 == 0)) {
                                            u32 v130 = At<u32>((void*)r8, 0x0);
                                            if (!(((v130 >> 31) & 1) != 0)) {
                                                u32 v131 = self->mUnk268;
                                                if (!((s32)v130 >= (s32)v131)) {
                                                    u64 v132 = At<u64>(frame, 0x0);
                                                    u64 t149 = (u64)(v132 + (u64)(u64)(u32)v130 * (u64)(u64)(u32)0x90u);
                                                    At<u8>((void*)t149, 0x8C) = (u8)t116;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            u64 t150 = (u64)(l2 - 0xA8ull);
                            if (l2 != 0xA8ull) {
                                u64 nl2 = t150;
                                u64 nl3 = (u64)((u64)l3 + 0xA8);
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
                u64 v133 = At<u64>(frame, 0x10);
                u64 v134 = (u64)(s32)At<u32>((void*)v133, 0x0);
                if (!((u32)v134 == 0)) {
                    u64 v135 = At<u64>((void*)v133, 0x8);
                    u64 t151 = (u64)(v134 << 3);
                    u64 v136 = At<u64>(a2, 0x0);
                    u64 l4 = v135;
                    u64 l5 = t151;
                    for (;;) {
                        u64 v137 = At<u64>((void*)l4, 0x0);
                        u64 v138 = At<u64>((void*)v137, 0x30);
                        if (v138 == v136) {
                            u64 v139 = At<u64>((void*)v137, 0x38);
                            u64 v140 = At<u64>(a2, 0x8);
                            if (v139 != v140) {
                                u64 t152 = (u64)(l5 - 0x8ull);
                                if (l5 != 0x8ull) {
                                    u64 nl4 = (u64)((u64)l4 + 0x8);
                                    u64 nl5 = t152;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    break;
                                }
                            } else {
                                u32 v141 = (u32)At<u8>((void*)v137, 0x80);
                                if (v141 == 0) {
                                    f32 t153 = v5 + v7;
                                    f32 t154 = v6 + v9;
                                    f32 t155 = t153 * 0.5f;
                                    f32 t156 = t154 * 0.5f;
                                    At<f32>(frame, 0x30) = t155;
                                    At<f32>(frame, 0x34) = v8;
                                    At<f32>(frame, 0x38) = t156;
                                } else {
                                    u64 v142 = At<u64>((void*)v137, 0x84);
                                    At<u64>(frame, 0x30) = v142;
                                    u32 v143 = At<u32>((void*)v137, 0x8C);
                                    At<u32>(frame, 0x38) = v143;
                                }
                                u64 v144 = At<u64>(frame, 0x18);
                                u64 v145 = self->mUnkC0;
                                f32 v146 = At<f32>((void*)v144, 0x358);
                                Fn_Init1B2B4C(v145, (u64)(u64)(frame + 0x30), 0xF, 0.0f, v146, 0x0, (u64)v1);
                                break;
                            }
                        } else {
                            u64 t157 = (u64)(l5 - 0x8ull);
                            if (l5 != 0x8ull) {
                                u64 nl4 = (u64)((u64)l4 + 0x8);
                                u64 nl5 = t157;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
                Pair2 p10 = Fn_GuidMapOwner_FindA(a1, a2);
                u64 r10 = p10.x;
                u64 y10 = p10.y;
                At<u64>(frame, 0x30) = r10;
                At<u64>(frame, 0x38) = y10;
                if (!((u32)((u32)r10 + 0x1u) == 0)) {
                    u64 v147 = self->mUnkC0;
                    u64 t158 = (u64)((u64)(u64)((frame + 0x30)) | 0x4ull);
                    Fn_Init1B2B4C(v147, t158, r10, 0.0f, 1.0f, 0x0, (u64)v1);
                    if (!(((v1 >> 31) & 1) != 0)) {
                        u64 v148 = self->mUnkC0;
                        u64 t159 = (u64)(((u64)v1 >> 5) & 0x7FFFFFF);
                        u32 t160 = (u32)(0x1u << (v1 & 31));
                        u64 v149 = At<u64>((void*)v148, 0x428);
                        u64 t161 = (u64)((u8*)v149) + ((u64)(u32)(u32)t159 << 2);
                        u32 v150 = At<u32>((void*)t161, 0x0);
                        u32 t162 = (u32)(v150 | t160);
                        u64 t163 = (u64)((u8*)v149) + ((u64)(u32)(u32)t159 << 2);
                        At<u32>((void*)t163, 0x0) = t162;
                    }
                }
                Pair2 p12 = Fn_GuidMapOwner_FindB(a1, a2, 0x0);
                u64 r12 = p12.x;
                u64 y12 = p12.y;
                At<u64>(frame, 0x20) = r12;
                At<u64>(frame, 0x28) = y12;
                if (!((u32)((u32)r12 + 0x1u) == 0)) {
                    u64 v151 = self->mUnkC0;
                    u64 t164 = (u64)((u64)(u64)((frame + 0x20)) | 0x4ull);
                    Fn_Init1B2B4C(v151, t164, r12, 0.0f, 1.0f, 0x0, (u64)v1);
                }
            }
        }
    }
}
