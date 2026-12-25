// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "game/EntityLookup.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_7100615414(void*, u64, u32) __asm__("Fn_7100615414");
Pair2 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Floats4f Fn_memcpy(u64, u64, u32) __asm__("memcpy");

struct Obj614DE0 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x88];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x8];
    u32 mUnkCC;  // 0xCC
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0xC];
    u64 mUnkE0;  // 0xE0
    u8 mPadE8[0x8];
    u64 mUnkF0;  // 0xF0
    u8 mPadF8[0x8];
    u64 mUnk100;  // 0x100
    u8 mPad108[0x8];
    u64 mUnk110;  // 0x110
    u32 mUnk118;  // 0x118
    u8 mPad11C[0x20];
    u32 mUnk13C;  // 0x13C
};

void Init614DE0(Obj614DE0* self, u64 a1, f32 f0);

// 0x7100614DE0
void Init614DE0(Obj614DE0* self, u64 a1, f32 f0) {
    alignas(4) u8 loc4[0x14];
    alignas(8) u8 loc18[0xD8];
    u32 v0 = self->mUnkD0;
    At<u64>(loc4, 0xC) = a1;
    u64 m31;
    if ((u32)(v0 + 0x1u) == 0) {
        m31 = 0x0;  // cold
    } else {
        u64 v1 = At<u64>(loc4, 0xC);
        u64 m23;
        EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)v1, v0, 0xA45DBE95u);
        if (!ent0) {
            m23 = 0x0;  // warm 1
        } else {
            u64 m15;
            u64 m7;
            u64 m0;
            u64 v2 = (u64)ent0;
            m0 = v2;
            m7 = m0;
            m15 = m7;
            m23 = m15;
        }
        m31 = m23;
    }
    u32 v7 = self->mUnkCC;
    u64 m64;
    if ((u32)(v7 + 0x1u) == 0) {
        m64 = 0x0;
    } else {
        u64 v8 = At<u64>(loc4, 0xC);
        u64 t4 = (u64)((u64)v7 & 0x1FFFFull);
        u64 t5 = (u64)&((Stride<16>*)(v8))[t4];
        u64 t6 = (u64)((u8*)t5) + 0x570160ull;
        u64 v9 = At<u64>((void*)t6, 0x0);
        u64 m56;
        if (v9 == 0) {
            m56 = 0x0;
        } else {
            u32 v10 = At<u32>((void*)v9, 0x18);
            u64 m48;
            if (v10 != v7) {
                m48 = 0x0;
            } else {
                u32 v11 = (u32)At<u8>((void*)v9, 0x1C);
                u32 t7 = (u32)(v11 & 0x6u);
                u64 m40;
                if (t7 != 0x2u) {
                    m40 = 0x0;
                } else {
                    u64 v12 = At<u64>((void*)v9, 0x0);
                    u64 v13 = At<u64>((void*)v12, 0x10);
                    u64 r1 = ((u64 (*)(u64))v13)(v9);
                    u64 m33;
                    if ((u32)r1 == 0x63BC86B0u) {
                        m33 = v9;
                    } else {
                        m33 = 0x0;
                    }
                    m40 = m33;
                }
                m48 = m40;
            }
            m56 = m48;
        }
        m64 = m56;
    }
    u64 v14 = self->mUnk30;
    u32 v15 = At<u32>((void*)v14, 0x3D0);
    f32 m66;
    if (v15 == 0) {
        m66 = 0.0f;
    } else {
        u32 t8 = (u32)(v15 - 0x1u);
        u64 v16 = At<u64>((void*)v14, 0x3D8);
        u64 t9 = (u64)((u64)(s64)(s32)t8 * (u64)(s64)(s32)0x1Cu);
        u64 t10 = (u64)((u8*)v16) + t9;
        f32 v17 = At<f32>((void*)t10, 0x0);
        m66 = v17;
    }
    f32 t11 = f0 / m66;
    u32 v18 = At<u32>((void*)v14, 0x400);
    f32 t12 = (m66 > 0.0f) ? t11 : 1.0f;
    f32 m68;
    if (v18 == 0) {
        m68 = 0.0f;
    } else {
        u32 t13 = (u32)(v18 - 0x1u);
        u64 v19 = At<u64>((void*)v14, 0x408);
        u64 t14 = (u64)((u64)(s64)(s32)t13 * (u64)(s64)(s32)0x1Cu);
        u64 t15 = (u64)((u8*)v19) + t14;
        f32 v20 = At<f32>((void*)t15, 0x0);
        m68 = v20;
    }
    f32 t16 = f0 / m68;
    u32 v21 = At<u32>((void*)v14, 0x430);
    f32 t17 = (m68 > 0.0f) ? t16 : 1.0f;
    f32 m70;
    if (v21 == 0) {
        m70 = 0.0f;  // warm 1
    } else {
        u32 t18 = (u32)(v21 - 0x1u);
        u64 v22 = At<u64>((void*)v14, 0x438);
        u64 t19 = (u64)((u64)(s64)(s32)t18 * (u64)(s64)(s32)0x1Cu);
        u64 t20 = (u64)((u8*)v22) + t19;
        f32 v23 = At<f32>((void*)t20, 0x0);
        m70 = v23;
    }
    f32 t21 = f0 / m70;
    u32 v24 = self->mUnkC0;
    f32 t22 = (m70 > 0.0f) ? t21 : 1.0f;
    if (!((u32)(v24 + 0x1u) == 0)) {
        u64 v25 = At<u64>(loc4, 0xC);
        u64 t23 = (u64)((u64)v24 & 0x1FFFFull);
        u64 t24 = (u64)&((Stride<16>*)(v25))[t23];
        u64 t25 = (u64)((u8*)t24) + 0x570160ull;
        u64 v26 = At<u64>((void*)t25, 0x0);
        if (!(v26 == 0)) {
            u32 v27 = At<u32>((void*)v26, 0x18);
            if (!(v27 != v24)) {
                u32 v28 = (u32)At<u8>((void*)v26, 0x1C);
                u32 t26 = (u32)(v28 & 0x6u);
                if (!(t26 != 0x2u)) {
                    u64 v29 = At<u64>((void*)v26, 0x0);
                    u64 v30 = At<u64>((void*)v29, 0x10);
                    u64 r2 = ((u64 (*)(u64, f32, f32, f32))v30)(v26, m70, t21, t11);
                    if (!((u32)r2 != 0x7240E1B9u)) {
                        u64 v31 = (u64)(s32)At<u32>((void*)v26, 0x1C0);
                        if (!((u32)v31 == 0)) {
                            u64 v32 = At<u64>((void*)v26, 0x1C8);
                            At<void*>(loc4, 0x4) = (loc18 + 0x4);
                            u64 v33 = (u64)Got_7101822E08;
                            u64 t27 = (u64)&((u16*)(v32))[v31];
                            u64 l0 = v32;
                            for (;;) {
                                u32 v34 = (u32)At<u16>((void*)l0, 0x0);
                                u64 v35 = self->mUnk100;
                                u64 t28 = (u64)&((f32*)(v35))[(u64)v34];
                                f32 v36 = At<f32>((void*)t28, 0x0);
                                f32 m106;
                                if (v36 > 0.0f) {
                                    u64 v37 = self->mUnkE0;  // warm 1
                                    u64 v38 = self->mUnkF0;  // warm 1
                                    u64 t29 = (u64)&((f32*)(v37))[(u64)v34];  // warm 1
                                    f32 v39 = At<f32>((void*)t29, 0x0);  // warm 1
                                    f32 m105;  // warm 1
                                    if (!(v39 < 1.0f)) {  // warm 1
                                        u64 t30 = (u64)&((f32*)(v38))[(u64)v34];  // warm 1
                                        f32 v40 = At<f32>((void*)t30, 0x0);  // warm 1
                                        m105 = v40;  // warm 1
                                    } else {
                                        u64 t31 = (u64)&((f32*)(v38))[(u64)v34];  // warm 1
                                        f32 v41 = At<f32>((void*)t31, 0x0);  // warm 1
                                        At<f32>(loc4, 0x0) = v41;  // warm 1
                                        u64 v42 = self->mUnk110;  // warm 1
                                        u64 t32 = (u64)((u8*)v42) + (u64)v34;  // warm 1
                                        u32 v43 = (u32)At<u8>((void*)t32, 0x0);  // warm 1
                                        f32 t33 = (v43 == 0x0u) ? t12 : t22;  // warm 1
                                        f32 t34 = v39 + t33;  // warm 1
                                        f32 t35 = 1.0f - t34;  // warm 1
                                        f32 t36 = (t35 >= 0.0f) ? t34 : 1.0f;  // warm 1
                                        u64 t37 = (u64)&((f32*)(v37))[(u64)v34];  // warm 1
                                        At<f32>((void*)t37, 0x0) = t36;  // warm 1
                                        if (!(!(v39 <= 0.0f))) {  // warm 1
                                            if (!(!(t36 > 0.0f))) {  // warm 1
                                                u64 v44 = At<u64>(loc4, 0xC);  // warm 1
                                                Fn_7100615414(self, v44, (u64)v34);  // warm 1
                                                u64 v45 = self->mUnk20;  // warm 1
                                                void* m73;  // warm 1
                                                if (v45 != 0) {  // warm 1
                                                    m73 = (u8*)v45 + 0x18;  // warm 1
                                                } else {
                                                    m73 = G_71013CE3C0;  // warm 1
                                                }
                                                u64 v46 = At<u64>((void*)v26, 0x1B8);  // warm 1
                                                u32 v47 = At<u32>((void*)v26, 0x190);  // warm 1
                                                u64 t38 = (u64)(v46 + (u64)(u64)(u32)v34 * (u64)(u64)(u32)0x30u);  // warm 1
                                                u32 v48 = At<u32>((void*)m73, 0x0);  // warm 1
                                                At<u32>(loc18, 0x0) = v48;  // warm 1
                                                At<u8>(loc18, 0x34) = 0x1;  // warm 1
                                                u64 t39 = (u64)(((s32)v47 > (s32)v34) ? t38 : (u64)(u64)G_71013C0168);  // warm 1
                                                Floats4f r4 = Fn_memcpy((u64)(u64)(loc18 + 0x4), t39, 0x30);  // warm 1
                                                At<u64>(loc18, 0x38) = 0x0;  // warm 1
                                                At<u64>(loc18, 0x40) = v33;  // warm 1
                                                __atomic_add_fetch((u32*)((u8*)v33 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                                                u64 v49 = self->mUnk10;  // warm 1
                                                u64 v50 = (u64)(s32)At<u32>((void*)v49, 0x30);  // warm 1
                                                if (!((u32)v50 == 0)) {  // warm 1
                                                    u64 v51 = At<u64>((void*)v49, 0x38);  // warm 1
                                                    u64 t44 = (u64)(v50 << 6);  // warm 1
                                                    f32 l1 = r4.f0;  // warm 1
                                                    f32 l2 = r4.f1;  // warm 1
                                                    f32 l3 = r4.f2;  // warm 1
                                                    f32 l4 = r4.f3;  // warm 1
                                                    u64 l5 = 0x0;  // warm 1
                                                    u8* l7 = (u8*)(v51);  // warm 1
                                                    u8* e6 = (u8*)((u64)(l7 + (t44)));
                                                    for (;;) {  // warm 1
                                                        u32 v52 = At<u32>(l7, 0x0);  // warm 1
                                                        u64 m80;  // warm 1
                                                        if (v52 == 0x7F4022DEu) {  // warm 1
                                                            u64 v53 = At<u64>(loc4, 0xC);  // warm 1
                                                            Pair2 p5 = Fn_FireConnection(self, v53, (u64)l7, (loc18 + 0x38), (loc18 + 0x0));  // warm 1
                                                            u64 r5 = p5.x;  // warm 1
                                                            u64 y5 = p5.y;  // warm 1
                                                            m80 = y5;  // warm 1
                                                        } else {
                                                            m80 = l5;  // warm 1
                                                        }
                                                        if (l7 + 0x40 != e6) {  // warm 1
                                                            u64 nl5 = m80;  // warm 1
                                                            u8* nl7 = l7 + 0x40;  // warm 1
                                                            l5 = nl5;  // warm 1
                                                            l7 = nl7;  // warm 1
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                }
                                                u64 v54 = At<u64>(loc18, 0x40);  // warm 1
                                                u32 m93;  // warm 1
                                                u32 t47 = __atomic_sub_fetch((u32*)((u8*)v54 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                                                m93 = t47;  // warm 1
                                                if ((s32)m93 <= (s32)0x0u) {  // warm 1
                                                    u64 v55 = At<u64>(loc18, 0x40);  // warm 1
                                                    u64 v56 = At<u64>((void*)v55, 0x0);  // warm 1
                                                    u64 v57 = At<u64>((void*)v56, 0x8);  // warm 1
                                                    ((void (*)(u64))v57)(v55);  // warm 1
                                                }
                                            }
                                        }
                                        f32 v58 = At<f32>(loc4, 0x0);  // warm 1
                                        m105 = v58;  // warm 1
                                    }
                                    m106 = m105;  // warm 1
                                } else {
                                    u64 v59 = self->mUnkF0;
                                    u64 t50 = (u64)&((f32*)(v59))[(u64)v34];
                                    f32 v60 = At<f32>((void*)t50, 0x0);
                                    m106 = v60;
                                }
                                if (!(!(m106 < 1.0f))) {
                                    f32 t51 = t17 + m106;
                                    u64 v61 = self->mUnkF0;
                                    f32 t52 = 1.0f - t51;
                                    f32 t53 = (t52 >= 0.0f) ? t51 : 1.0f;
                                    u64 t54 = (u64)&((f32*)(v61))[(u64)v34];
                                    At<f32>((void*)t54, 0x0) = t53;
                                    if (!(!(m106 <= 0.0f))) {
                                        if (!(!(t53 > 0.0f))) {
                                            u64 v62 = At<u64>(loc4, 0xC);
                                            Fn_7100615414(self, v62, (u64)v34);
                                            u64 v63 = self->mUnk20;
                                            void* m107;
                                            if (v63 != 0) {
                                                m107 = (u8*)v63 + 0x18;  // warm 1
                                            } else {
                                                m107 = G_71013CE3C0;
                                            }
                                            u64 v64 = At<u64>((void*)v26, 0x1B8);
                                            u32 v65 = At<u32>((void*)m107, 0x0);
                                            u64 t55 = (u64)(v64 + (u64)(u64)(u32)v34 * (u64)(u64)(u32)0x30u);
                                            u32 v66 = At<u32>((void*)v26, 0x190);
                                            u64 v67 = At<u64>(loc4, 0x4);
                                            At<u32>(loc18, 0x0) = v65;
                                            u64 t56 = (u64)(((s32)v66 > (s32)v34) ? t55 : (u64)(u64)G_71013C0168);
                                            At<u8>(loc18, 0x34) = 0x1;
                                            Floats4f r8 = Fn_memcpy(v67, t56, 0x30);
                                            At<u64>(loc18, 0x38) = 0x0;
                                            At<u64>(loc18, 0x40) = v33;
                                            __atomic_add_fetch((u32*)((u8*)v33 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            u64 v68 = self->mUnk10;
                                            u64 v69 = (u64)(s32)At<u32>((void*)v68, 0x30);
                                            if (!((u32)v69 == 0)) {
                                                u64 v70 = At<u64>((void*)v68, 0x38);
                                                u64 t61 = (u64)(v69 << 6);
                                                f32 l8 = r8.f0;
                                                f32 l9 = r8.f1;
                                                f32 l10 = r8.f2;
                                                f32 l11 = r8.f3;
                                                u64 l12 = 0x0;
                                                u64 l13 = t61;
                                                u64 l14 = v70;
                                                for (;;) {
                                                    u32 v71 = At<u32>((void*)l14, 0x0);
                                                    u64 m114;
                                                    if (v71 == 0xD7027521u) {
                                                        u64 v72 = At<u64>(loc4, 0xC);
                                                        Pair2 p9 = Fn_FireConnection(self, v72, l14, (loc18 + 0x38), (loc18 + 0x0));
                                                        u64 r9 = p9.x;
                                                        u64 y9 = p9.y;
                                                        m114 = y9;
                                                    } else {
                                                        m114 = l12;
                                                    }
                                                    u64 t62 = (u64)(l13 - 0x40ull);
                                                    if (l13 != 0x40ull) {
                                                        u64 nl12 = m114;
                                                        u64 nl13 = t62;
                                                        u64 nl14 = (u64)((u64)l14 + 0x40);
                                                        l12 = nl12;
                                                        l13 = nl13;
                                                        l14 = nl14;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            ReleaseRefAtWarm1((u8*)loc18 + 0x40);
                                        }
                                    }
                                }
                                if (!(m31 == 0)) {
                                    u64 v77 = self->mUnk110;
                                    u64 t67 = (u64)((u8*)v77) + (u64)v34;
                                    u32 v78 = (u32)At<u8>((void*)t67, 0x0);
                                    if (v78 == 0) {
                                        u64 v79 = self->mUnk100;
                                        u64 t68 = (u64)&((f32*)(v79))[(u64)v34];
                                        f32 v80 = At<f32>((void*)t68, 0x0);
                                        u32 m141;
                                        if (v80 > 0.0f) {
                                            u64 v81 = self->mUnkE0;  // warm 1
                                            u64 t69 = (u64)&((f32*)(v81))[(u64)v34];  // warm 1
                                            f32 v82 = At<f32>((void*)t69, 0x0);  // warm 1
                                            u32 t70 = (u32)((v82 < 1.0f) ? 1 : 0);  // warm 1
                                            u32 t71 = (u32)((!(v82 <= 0.0f)) ? 0x0u : t70);  // warm 1
                                            m141 = t71;  // warm 1
                                        } else {
                                            m141 = 0x1;
                                        }
                                        u64 v83 = At<u64>((void*)m31, 0xB8);
                                        u64 t72 = (u64)((u8*)v83) + (u64)v34;
                                        At<u8>((void*)t72, 0x0) = (u8)m141;
                                    }
                                }
                                if (!(m64 == 0)) {
                                    u64 v84 = self->mUnk110;
                                    u64 t73 = (u64)((u8*)v84) + (u64)v34;
                                    u32 v85 = (u32)At<u8>((void*)t73, 0x0);
                                    u32 m151;
                                    if (v85 == 0) {
                                        u64 v86 = self->mUnk100;
                                        u64 t74 = (u64)&((f32*)(v86))[(u64)v34];
                                        f32 v87 = At<f32>((void*)t74, 0x0);
                                        u32 m149;
                                        if (v87 > 0.0f) {
                                            u64 v88 = self->mUnkE0;  // warm 1
                                            u64 t75 = (u64)&((f32*)(v88))[(u64)v34];  // warm 1
                                            f32 v89 = At<f32>((void*)t75, 0x0);  // warm 1
                                            u32 m146;  // warm 1
                                            if (!(v89 < 1.0f)) {  // warm 1
                                                m146 = 0x0;  // warm 1
                                            } else {
                                                u32 m145;  // warm 1
                                                if (v89 <= 0.0f) {  // warm 1
                                                    m145 = 0x1;  // warm 1
                                                } else {
                                                    m145 = 0x0;  // warm 1
                                                }
                                                m146 = m145;  // warm 1
                                            }
                                            m149 = m146;  // warm 1
                                        } else {
                                            u64 v90 = self->mUnkF0;
                                            u64 t76 = (u64)&((f32*)(v90))[(u64)v34];
                                            f32 v91 = At<f32>((void*)t76, 0x0);
                                            u32 m147;
                                            if (v91 < 1.0f) {
                                                m147 = 0x0;
                                            } else {
                                                m147 = 0x1;
                                            }
                                            m149 = m147;
                                        }
                                        m151 = m149;
                                    } else {
                                        m151 = 0x0;
                                    }
                                    u64 v92 = At<u64>((void*)m64, 0xD0);
                                    u64 t77 = (u64)((u8*)v92) + (u64)v34;
                                    At<u8>((void*)t77, 0x0) = (u8)m151;
                                }
                                if (!(!(v36 > 0.0f))) {
                                    u64 v93 = self->mUnk100;
                                    if (v36 <= f0) {
                                        u64 t78 = (u64)&((f32*)(v93))[(u64)v34];
                                        At<u32>((void*)t78, 0x0) = 0x0;
                                        u64 v94 = self->mUnkE0;
                                        u64 t79 = (u64)&((f32*)(v94))[(u64)v34];
                                        At<u32>((void*)t79, 0x0) = 0x0;
                                        u64 v95 = self->mUnkF0;
                                        u64 t80 = (u64)&((f32*)(v95))[(u64)v34];
                                        At<u32>((void*)t80, 0x0) = 0x0;
                                    } else {
                                        u64 t81 = (u64)&((f32*)(v93))[(u64)v34];
                                        f32 v96 = At<f32>((void*)t81, 0x0);
                                        f32 t82 = v96 - f0;
                                        u64 t83 = (u64)&((f32*)(v93))[(u64)v34];
                                        At<f32>((void*)t83, 0x0) = t82;
                                    }
                                }
                                if ((u64)((u64)l0 + 0x2) != t27) {
                                    l0 = (u64)((u64)l0 + 0x2);
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    u64 v97 = (u64)(s32)self->mUnk118;
    if ((u32)v97 != 0) {
        u64 t84 = (u64)(v97 << 3);  // warm 1
        u8* l16 = (u8*)self + 0x120;  // warm 1
        u8* e15 = (u8*)((u64)(l16 + (t84)));
        for (;;) {  // warm 1
            At<u8>(l16, 0x0) = 0x0;  // warm 1
            u8* nl16 = l16 + 0x8;
            if (nl16 == e15) {  // warm 1
                break;
            } else {
                l16 = nl16;  // warm 1
                continue;
            }
        }
    }
    u64 v98 = (u64)(s32)self->mUnk13C;
    if ((u32)v98 != 0) {
        u64 t86 = (u64)(v98 << 3);  // warm 1
        u8* l18 = (u8*)self + 0x144;  // warm 1
        u8* e17 = (u8*)((u64)(l18 + (t86)));
        for (;;) {  // warm 1
            At<u8>(l18, 0x0) = 0x0;  // warm 1
            u8* nl18 = l18 + 0x8;
            if (nl18 == e17) {  // warm 1
                break;
            } else {
                l18 = nl18;  // warm 1
                continue;
            }
        }
    }
}
