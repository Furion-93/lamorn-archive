// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3CC[] __asm__("g_71013CE3CC");
extern u8 G_7101809C88[] __asm__("g_7101809C88");
void Fn_710084E408(void*, u64) __asm__("Fn_710084E408");
u64 Fn_710084E5D0(u64) __asm__("Fn_710084E5D0");
u64 Fn_710117D8C4(u64, u64) __asm__("Fn_710117D8C4");
void Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_U32GrowVector_Grow(u64, u64) __asm__("_ZN13U32GrowVector4GrowEm");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj84DE3C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
};

u64 Init84DE3C(Obj84DE3C* self, u64 a1, u8* a2);

// 0x710084DE3C
u64 Init84DE3C(Obj84DE3C* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0xC0];
    u64 v0 = (u64)(s32)At<u32>(a2, 0x0);
    u64 v1 = (u64)(s32)self->mUnk18;
    u64 v2 = self->mUnk08;
    At<u64>(frame, 0x20) = a1;
    At<void*>(frame, 0x8) = (u8*)self + 0x18;
    u64 t0 = (u64)(v1 + v0);
    u64 v3 = (u64)(s32)self->mUnk1C;
    if (t0 > v3) {
        u64 t1 = (u64)(t0 << 2);  // cold
        u64 r0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);  // cold
        u64 v4 = (u64)(s32)self->mUnk18;  // cold
        u64 v5 = self->mUnk20;  // cold
        u64 m2;  // cold
        if ((u32)v4 == 0) {  // cold
            m2 = v5;  // cold
        } else {
            u64 t2 = (u64)(v4 << 2);  // warm 1
            u64 l0 = v5;  // warm 1
            u64 l1 = t2;  // warm 1
            u64 l2 = r0;  // warm 1
            for (;;) {  // warm 1
                u32 v6 = At<u32>((void*)l0, 0x0);  // warm 1
                u64 t3 = (u64)(l1 - 0x4ull);  // warm 1
                At<u32>((void*)l2, 0x0) = v6;  // warm 1
                if (l1 != 0x4ull) {  // warm 1
                    u64 nl0 = (u64)((u64)l0 + 0x4);  // warm 1
                    u64 nl1 = t3;  // warm 1
                    u64 nl2 = (u64)((u64)l2 + 0x4);  // warm 1
                    l0 = nl0;  // warm 1
                    l1 = nl1;  // warm 1
                    l2 = nl2;  // warm 1
                    continue;
                } else {
                    break;
                }
            }
            u64 v7 = self->mUnk20;  // warm 2
            m2 = v7;  // warm 2
        }
        Fn_Free(m2);  // warm 3
        self->mUnk20 = r0;  // warm 3
        self->mUnk1C = (u32)t0;  // warm 3
    }
    At<void*>(frame, 0x10) = (u8*)self + 0x28;
    Fn_710084E408((u8*)self + 0x28, t0);
    u64 v8 = At<u64>((void*)v2, 0x0);
    At<u64>(frame, 0x18) = v2;
    u64 v9 = At<u64>((void*)v8, 0x68);
    u64 r3 = ((u64 (*)(u64))v9)(v2);
    u64 v10 = (u64)(s32)At<u32>(a2, 0x0);
    At<void*>(frame, 0x30) = a2;
    if (!((u32)v10 == 0)) {
        u64 v11 = At<u64>(frame, 0x30);
        u64 v12 = At<u64>((void*)v11, 0x8);
        u64 t4 = (u64)&((f32*)(v12))[v10];
        At<u64>(frame, 0x28) = t4;
        u64 l3 = v11;
        u64 l4 = 0xFFFFFFFFFFFFFFFF;
        u64 l5 = v12;
        u64 l6 = 0x28;
        for (;;) {
            u64 v13 = self->mUnk20;
            u64 v14 = (u64)(s32)self->mUnk18;
            u32 v15 = At<u32>((void*)l5, 0x0);
            u64 m36;
            if ((s32)(u32)v14 < (s32)0x1u) {
                m36 = v13;
            } else {
                u64 t5 = (u64)(v14 & 0x3FFFFFFFFFFFFFFFull);
                u64 m30;
                u64 l7 = l3;
                u64 l8 = v13;
                u64 l9 = t5;
                for (;;) {
                    u64 t6 = (u64)(l9 >> 1);
                    u64 t7 = (u64)(l4 ^ (l9 >> 1));
                    u64 t8 = (u64)(l9 + t7);
                    u64 t9 = (u64)&((f32*)(l8))[t6];
                    u32 v16 = At<u32>((void*)t9, 0x0);
                    u64 t10 = (u64)((v16 < v15) ? t8 : t6);
                    u64 t11 = (u64)((v16 < v15) ? (u64)((u64)t9 + 0x4) : l8);
                    if ((s64)t10 > (s64)0x0ull) {
                        u64 nl7 = t6;
                        u64 nl8 = t11;
                        u64 nl9 = t10;
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    } else {
                        m30 = t11;
                        break;
                    }
                }
                m36 = m30;
            }
            u64 t12 = (u64)&((f32*)(v13))[v14];
            u64 m138;
            if (m36 == t12) {
                goto tail0;
            }
            {
                u32 v17 = At<u32>((void*)m36, 0x0);
                if (!(v15 >= v17)) {
                    goto tail0;
                }
                u64 v18 = At<u64>(frame, 0x8);
                u64 r4 = Fn_710117D8C4(v18, l5);
                m138 = r4;
                goto tail1;
            }
            tail0:;
            {
                At<u64>(frame, 0x58) = 0x0;
                u64 v19 = At<u64>(G_71013CE3CC, 0);
                u64 v20 = At<u64>(G_71013CE3CC, 0x8);
                At<u64>(frame, 0x48) = 0x0;
                At<u64>(frame, 0x50) = 0x0;
                At<u64>(frame, 0x38) = v19;
                At<u64>(frame, 0x40) = v20;
                u64 m48;
                if ((s32)(u32)v14 < (s32)0x1u) {
                    m48 = v13;
                } else {
                    u64 t13 = (u64)(v14 & 0x3FFFFFFFFFFFFFFFull);
                    u64 m42;
                    u64 l10 = v13;
                    u64 l11 = t13;
                    u64 l12 = v20;
                    for (;;) {
                        u64 t14 = (u64)(l11 >> 1);
                        u64 t15 = (u64)(l4 ^ (l11 >> 1));
                        u64 t16 = (u64)(l11 + t15);
                        u64 t17 = (u64)&((f32*)(l10))[t14];
                        u32 v21 = At<u32>((void*)t17, 0x0);
                        u64 t18 = (u64)((v21 < v15) ? t16 : t14);
                        u64 t19 = (u64)((v21 < v15) ? (u64)((u64)t17 + 0x4) : l10);
                        if ((s64)t18 > (s64)0x0ull) {
                            u64 nl10 = t19;
                            u64 nl11 = t18;
                            u64 nl12 = t14;
                            l10 = nl10;
                            l11 = nl11;
                            l12 = nl12;
                            continue;
                        } else {
                            m42 = t19;
                            break;
                        }
                    }
                    m48 = m42;
                }
                u32 v22 = self->mUnk1C;
                u32 t20 = (u32)((u32)v14 + 0x1u);
                u64 v23 = self->mUnk30;
                u64 m55;
                if (t20 > v22) {
                    u64 v24 = At<u64>(frame, 0x8);  // warm 4
                    u64 r5 = Fn_U32GrowVector_Grow(v24, 0x1);  // warm 4
                    m55 = r5;  // warm 4
                } else {
                    m55 = 0x0;
                }
                u64 t21 = (u64)(m48 - v13);
                u64 t22 = (u64)((s64)t21 >> 2);
                u64 t23 = (u64)(~t22);
                if (!((s64)(u64)(t23 + v14) < 0)) {
                    u64 l13 = v14;
                    for (;;) {
                        u64 v25 = self->mUnk20;
                        u64 t24 = (u64)&((f32*)(v25))[l13];
                        u32 v26 = At<u32>((void*)t24, -0x4);
                        At<u32>((void*)t24, 0x0) = v26;
                        if (t22 != (u64)((u64)l13 - 0x1)) {
                            l13 = (u64)((u64)l13 - 0x1);
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v27 = self->mUnk20;
                u64 t25 = (u64)&((f32*)(v27))[t22];
                At<u32>((void*)t25, 0x0) = v15;
                u32 v28 = self->mUnk18;
                u64 v29 = self->mUnk30;
                u32 t26 = (u32)(v28 + 0x1u);
                self->mUnk18 = t26;
                u32 v30 = self->mUnk28;
                u32 v31 = self->mUnk2C;
                u64 t27 = (u64)(s32)v30;
                u32 t28 = (u32)((u32)t27 + 0x1u);
                u64 m72;
                if (t28 > v31) {
                    u64 v32 = At<u64>(frame, 0x10);  // warm 5
                    u64 r6 = Fn_710084E5D0(v32);  // warm 5
                    m72 = r6;  // warm 5
                } else {
                    m72 = m55;
                }
                u64 t29 = (u64)(v23 + t22 * 0x48ull);
                u64 t30 = (u64)(t29 - v29);
                u64 t31 = (u64)(((__int128)(s64)t30 * (__int128)(s64)0xE38E38E38E38E39ull) >> 64);
                u64 t32 = (u64)((s64)t31 >> 2);
                u64 t33 = (u64)(t32 + (t31 >> 63));
                u64 t34 = (u64)(~t33);
                if (!((s64)(u64)(t34 + t27) < 0)) {
                    u64 t35 = (u64)(t27 - t33);
                    u64 t36 = (u64)((u64)(s64)(s32)(u32)t27 * (u64)(s64)(s32)0x48u);
                    u64 t37 = (u64)(t36 - 0x48ull);
                    u64 l14 = m72;
                    u64 l15 = t37;
                    u64 l16 = t35;
                    for (;;) {
                        u64 v33 = self->mUnk30;
                        u64 t38 = (u64)(v33 + l15);
                        u64 t39 = (u64)(t38 + 0x48ull);
                        Fn_memcpy(t39, t38, l6);
                        u64 v34 = At<u64>((void*)t38, 0x28);
                        u64 v35 = At<u64>((void*)t38, 0x30);
                        At<u64>((void*)t38, 0x28) = 0x0;
                        At<u64>((void*)t38, 0x30) = 0x0;
                        At<u64>((void*)t38, 0x70) = v34;
                        At<u64>((void*)t38, 0x78) = v35;
                        u64 v36 = At<u64>((void*)t38, 0x38);
                        At<u64>((void*)t38, 0x38) = 0x0;
                        At<u64>((void*)t38, 0x80) = v36;
                        u32 v37 = At<u32>((void*)t38, 0x40);
                        At<u32>((void*)t38, 0x88) = v37;
                        u64 v38 = self->mUnk30;
                        u64 t40 = (u64)(v38 + l15);
                        u64 v39 = At<u64>((void*)t40, 0x38);
                        if (!(v39 == 0)) {
                            At<u64>((void*)t40, 0x38) = 0x0;
                            u64 v40 = At<u64>((void*)v39, 0x0);
                            u64 v41 = At<u64>((void*)v40, 0x8);
                            ((void (*)(u64))v41)(v39);
                        }
                        u64 v42 = At<u64>((void*)t40, 0x30);
                        if (!(v42 == 0)) {
                            At<u64>((void*)t40, 0x30) = 0x0;
                            u64 v43 = At<u64>((void*)v42, 0x0);
                            u64 v44 = At<u64>((void*)v43, 0x8);
                            ((void (*)(u64))v44)(v42);
                        }
                        u64 v45 = At<u64>((void*)t40, 0x28);
                        u64 m100;
                        if (v45 == 0) {
                            m100 = v45;
                        } else {
                            At<u64>((void*)t40, 0x28) = 0x0;
                            u64 v46 = At<u64>((void*)v45, 0x0);
                            u64 v47 = At<u64>((void*)v46, 0x8);
                            u64 r10 = ((u64 (*)(u64))v47)(v45);
                            m100 = r10;
                        }
                        u64 t41 = (u64)(l16 - 0x1ull);
                        if ((s64)l16 > (s64)0x1ull) {
                            u64 nl14 = m100;
                            u64 nl15 = (u64)((u64)l15 - 0x48);
                            u64 nl16 = t41;
                            l14 = nl14;
                            l15 = nl15;
                            l16 = nl16;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v48 = self->mUnk30;
                u64 t42 = (u64)&((u64*)(t33))[t33];
                u64 t43 = (u64)&((u64*)(v48))[t42];
                Fn_memcpy(t43, (u64)(u64)(frame + 0x38), l6);
                At<u64>((void*)t43, 0x28) = 0x0;
                At<u64>((void*)t43, 0x30) = 0x0;
                At<u64>((void*)t43, 0x38) = 0x0;
                At<u32>((void*)t43, 0x40) = 0x2;
                u32 v49 = self->mUnk28;
                u32 t44 = (u32)(v49 + 0x1u);
                self->mUnk28 = t44;
                u64 v50 = self->mUnk30;
                u64 t45 = (u64)&((u64*)(v50))[t42];
                m138 = t45;
            }
            tail1:;
            if (!(m138 == 0)) {
                u64 v51 = At<u64>((void*)r3, 0x0);
                u64 m160;
                if (v51 == 0) {
                    u64 r12 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                    At<u64>((void*)r12, 0x8) = 0x0;
                    At<u64>((void*)r12, 0x10) = 0x300000000;
                    At<void*>((void*)r12, 0x0) = G_7101809C88;
                    m160 = r12;
                } else {
                    u64 v52 = At<u64>((void*)v51, 0x0);
                    u64 v53 = At<u64>((void*)v52, 0x28);
                    new ((frame + 0x38)) Result(((Result (*)(u64, u64))v53)(v51, r3));
                    u64 v54 = At<u64>(frame, 0x40);
                    u64 v55 = At<u64>((void*)v54, 0x0);
                    u64 v56 = At<u64>((void*)v55, 0x18);
                    u64 r14 = ((u64 (*)(u64))v56)(v54);
                    u32 v57 = (u32)At<u8>(frame, 0x38);
                    if (!(v57 == 0)) {
                        u64 v58 = At<u64>(frame, 0x40);
                        if (!(v58 == 0)) {
                            u64 v59 = At<u64>((void*)v58, 0x0);
                            u64 v60 = At<u64>((void*)v59, 0x8);
                            ((void (*)(u64))v60)(v58);
                        }
                    }
                    m160 = r14;
                }
                u64 v61 = At<u64>((void*)m138, 0x28);
                if (v61 != m160) {
                    At<u64>((void*)m138, 0x28) = m160;
                    if (!(v61 == 0)) {
                        u64 v62 = At<u64>((void*)v61, 0x0);
                        u64 v63 = At<u64>((void*)v62, 0x8);
                        ((void (*)(u64))v63)(v61);
                    }
                }
                u64 v64 = At<u64>((void*)r3, 0x0);
                u64 m196;
                if (v64 == 0) {
                    u64 r17 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                    At<u64>((void*)r17, 0x8) = 0x0;
                    At<u64>((void*)r17, 0x10) = 0x300000000;
                    At<void*>((void*)r17, 0x0) = G_7101809C88;
                    m196 = r17;
                } else {
                    u64 v65 = At<u64>((void*)v64, 0x0);
                    u64 v66 = At<u64>((void*)v65, 0x28);
                    new ((frame + 0x38)) Result(((Result (*)(u64, u64))v66)(v64, r3));
                    u64 v67 = At<u64>(frame, 0x40);
                    u64 v68 = At<u64>((void*)v67, 0x0);
                    u64 v69 = At<u64>((void*)v68, 0x18);
                    u64 r19 = ((u64 (*)(u64))v69)(v67);
                    u32 v70 = (u32)At<u8>(frame, 0x38);
                    if (!(v70 == 0)) {
                        u64 v71 = At<u64>(frame, 0x40);
                        if (!(v71 == 0)) {
                            u64 v72 = At<u64>((void*)v71, 0x0);
                            u64 v73 = At<u64>((void*)v72, 0x8);
                            ((void (*)(u64))v73)(v71);
                        }
                    }
                    m196 = r19;
                }
                u64 v74 = At<u64>((void*)m138, 0x30);
                if (v74 != m196) {
                    At<u64>((void*)m138, 0x30) = m196;
                    if (!(v74 == 0)) {
                        u64 v75 = At<u64>((void*)v74, 0x0);
                        u64 v76 = At<u64>((void*)v75, 0x8);
                        ((void (*)(u64))v76)(v74);
                    }
                }
                u64 v77 = At<u64>((void*)r3, 0x0);
                u64 m232;
                if (v77 == 0) {
                    u64 r22 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                    At<u64>((void*)r22, 0x8) = 0x0;
                    At<u64>((void*)r22, 0x10) = 0x300000000;
                    At<void*>((void*)r22, 0x0) = G_7101809C88;
                    m232 = r22;
                } else {
                    u64 v78 = At<u64>((void*)v77, 0x0);
                    u64 v79 = At<u64>((void*)v78, 0x28);
                    new ((frame + 0x38)) Result(((Result (*)(u64, u64))v79)(v77, r3));
                    u64 v80 = At<u64>(frame, 0x40);
                    u64 v81 = At<u64>((void*)v80, 0x0);
                    u64 v82 = At<u64>((void*)v81, 0x18);
                    u64 r24 = ((u64 (*)(u64))v82)(v80);
                    u32 v83 = (u32)At<u8>(frame, 0x38);
                    if (!(v83 == 0)) {
                        u64 v84 = At<u64>(frame, 0x40);
                        if (!(v84 == 0)) {
                            u64 v85 = At<u64>((void*)v84, 0x0);
                            u64 v86 = At<u64>((void*)v85, 0x8);
                            ((void (*)(u64))v86)(v84);
                        }
                    }
                    m232 = r24;
                }
                u64 v87 = At<u64>((void*)m138, 0x38);
                if (v87 != m232) {
                    At<u64>((void*)m138, 0x38) = m232;
                    if (!(v87 == 0)) {
                        u64 v88 = At<u64>((void*)v87, 0x0);
                        u64 v89 = At<u64>((void*)v88, 0x8);
                        ((void (*)(u64))v89)(v87);
                    }
                }
                u64 v90 = self->mUnk08;
                u64 v91 = At<u64>((void*)v90, 0x0);
                u64 v92 = At<u64>((void*)v91, 0x70);
                u64 r27 = ((u64 (*)(u64))v92)(v90);
                u32 t46 = (u32)(((u32)((u32)r27 & 0x1u) != 0) ? 0x0u : 0x2u);
                At<u32>((void*)m138, 0x40) = t46;
            }
            u64 v93 = At<u64>(frame, 0x28);
            if ((u64)((u64)l5 + 0x4) != v93) {
                u64 nl4 = 0xFFFFFFFFFFFFFFFF;
                u64 nl5 = (u64)((u64)l5 + 0x4);
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v94 = At<u64>(frame, 0x18);
    u64 v95 = At<u64>((void*)v94, 0x0);
    u64 v96 = At<u64>((void*)v95, 0x58);
    u64 r28 = ((u64 (*)(u64))v96)(v94);
    u64 v97 = At<u64>((void*)r28, 0x0);
    u64 v98 = At<u64>(frame, 0x20);
    u64 v99 = At<u64>(frame, 0x30);
    u64 v100 = At<u64>((void*)v97, 0x10);
    return ((u64 (*)(u64, u64, u64, u64))v100)(r28, v98, v99, v100);
}
