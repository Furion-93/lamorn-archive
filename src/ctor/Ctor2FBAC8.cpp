// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_710182A000[] __asm__("g_710182A000");
extern u8 G_710182A050[] __asm__("g_710182A050") __attribute__((aligned(8)));
void Fn_710002B8F0(u64, void*, f32, f32, f32, f32) __asm__("Fn_710002B8F0");
u64 Fn_71002FBFEC(u64, void*, f32, f32, f32, f32) __asm__("Fn_71002FBFEC");
Floats4f Fn_71002FC5EC(u64, f32, f32) __asm__("Fn_71002FC5EC");
u64 Fn_nn_os(u64) __asm__("_ZN2nn2os13GetSystemTickEv");

struct Obj2FBAC8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
};

u32 Init2FBAC8(Obj2FBAC8* self, u8* a1, u64 a2, f32 f0);

// 0x71002FBAC8
u32 Init2FBAC8(Obj2FBAC8* self, u8* a1, u64 a2, f32 f0) {
    alignas(8) u8 loc0[0xF];
    alignas(1) u8 locF[0x1];
    At<u64>(loc0, 0x0) = a2;
    u64 r0 = Fn_nn_os(0x0);
    u32 v0 = At<u32>(self, 0x10);
    u32 m314;
    if (v0 == 0) {
        m314 = v0;
    } else {
        u32 m293;
        for (;;) {
            u64 r1 = Fn_nn_os(0x0);
            u64 t0 = (u64)(r1 - r0);
            f32 v1 = At<f32>(G_710182A050, 0);
            f32 t1 = (f32)(s64)t0;
            f32 t2 = v1 * t1;
            u32 v2 = At<u32>(self, 0x10);
            if (!(t2 < f0)) {
                m293 = v2;
                break;
            } else {
                u32 v3 = self->mUnk20;
                if (v3 != v2) {
                    u32 m74;
                    f32 l0 = t2;
                    for (;;) {
                        u64 v4 = (u64)(s32)self->mUnk20;
                        u64 v5 = self->mUnk18;
                        u64 t3 = (u64)((u8*)v5) + (v4 << 2);
                        u32 v6 = At<u32>((void*)t3, 0x0);
                        if (!((u32)(v6 + 0x1u) == 0)) {
                            u64 t4 = (u64)((u64)v6 & 0x1FFFFull);
                            u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
                            u64 v7 = At<u64>((void*)t6, 0x0);
                            if (!(v7 == 0)) {
                                u32 v8 = At<u32>((void*)v7, 0x18);
                                if (!(v8 != v6)) {
                                    u64 v9 = At<u64>((void*)v7, 0x0);
                                    u64 v10 = At<u64>((void*)v9, 0x10);
                                    u64 r2 = ((u64 (*)(u64, f32, f32))v10)(v7, l0, JUNK_S(1));
                                    if (!((u32)r2 != 0x749749F1u)) {
                                        u32 v11 = (u32)At<u8>((void*)v7, 0x1C);
                                        u32 t7 = (u32)(v11 & 0xF8u);
                                        u32 t8 = (u32)(t7 | 0x2u);
                                        At<u8>((void*)v7, 0x1C) = (u8)t8;
                                        u32 v12 = At<u32>((void*)v7, 0xA8);
                                        if (!(v12 == 0)) {
                                            u64 v13 = At<u64>((void*)v7, 0xB0);
                                            u64 l1 = v13;
                                            u64 l2 = (u64)v12;
                                            u64 l3 = v13;
                                            for (;;) {
                                                u32 v14 = At<u32>((void*)l3, 0x0);
                                                u64 m5;
                                                u64 m8;
                                                if ((u32)(v14 + 0x1u) == 0) {
                                                    m5 = l1;
                                                    m8 = l2;
                                                } else {
                                                    u64 t9 = (u64)((u64)v14 & 0x1FFFFull);
                                                    u64 t11 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t9];
                                                    u64 v15 = At<u64>((void*)t11, 0x0);
                                                    u64 m2;
                                                    u64 m4;
                                                    if (v15 == 0) {
                                                        m2 = l1;
                                                        m4 = l2;
                                                    } else {
                                                        u32 v16 = At<u32>((void*)v15, 0x18);
                                                        u64 m0;
                                                        u64 m1;
                                                        if (v16 != v14) {
                                                            m0 = l1;
                                                            m1 = l2;
                                                        } else {
                                                            u32 v17 = (u32)At<u8>((void*)v15, 0x1C);  // cold
                                                            u32 t12 = (u32)(v17 & 0xF8u);  // cold
                                                            u32 t13 = (u32)(t12 | 0x2u);  // cold
                                                            At<u8>((void*)v15, 0x1C) = (u8)t13;  // cold
                                                            u64 v18 = At<u64>((void*)v7, 0xB0);  // cold
                                                            u32 v19 = At<u32>((void*)v7, 0xA8);  // cold
                                                            m0 = v18;  // cold
                                                            m1 = (u64)v19;  // cold
                                                        }
                                                        m2 = m0;
                                                        m4 = m1;
                                                    }
                                                    m5 = m2;
                                                    m8 = m4;
                                                }
                                                u64 t14 = (u64)(m5 + ((u64)(s32)(u32)m8 << 2));
                                                if ((u64)((u64)l3 + 0x4) != t14) {
                                                    u64 nl1 = m5;
                                                    u64 nl2 = m8;
                                                    u64 nl3 = (u64)((u64)l3 + 0x4);
                                                    l1 = nl1;
                                                    l2 = nl2;
                                                    l3 = nl3;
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
                        u32 v20 = self->mUnk20;
                        u32 t15 = (u32)(v20 + 0x1u);
                        u32 v21 = At<u32>(self, 0x10);
                        self->mUnk20 = t15;
                        if (t15 == v21) {
                            m74 = t15;
                            break;
                        } else {
                            u64 r3 = Fn_nn_os(0x0);
                            u64 t16 = (u64)(r3 - r0);
                            f32 v22 = At<f32>(G_710182A050, 0);
                            f32 t17 = (f32)(s64)t16;
                            f32 t18 = v22 * t17;
                            if (t18 < f0) {
                                l0 = t18;
                                continue;
                            } else {
                                goto tail0;
                            }
                        }
                    }
                    if (m74 != 0) {
                        continue;
                    } else {
                        m293 = m74;
                        break;
                    }
                } else {
                    u32 v23 = self->mUnk24;
                    u32 m266;
                    if ((s32)v23 < (s32)v2) {
                        u32 m123;
                        u32 m122;
                        f32 m115;
                        f32 m116;
                        f32 l4 = t2;
                        for (;;) {
                            u32 v24 = self->mUnk24;
                            u32 v25 = At<u32>(self, 0x10);
                            if ((s32)v24 >= (s32)v25) {
                                m123 = v24;
                                m122 = v25;
                                m115 = l4;
                                m116 = JUNK_S(1);
                                break;
                            } else {
                                u64 r4 = Fn_nn_os(0x0);
                                u64 v26 = (u64)(s32)self->mUnk24;
                                u64 v27 = self->mUnk18;
                                f32 v28 = At<f32>(G_710182A050, 0);
                                u64 t19 = (u64)((u8*)v27) + (v26 << 2);
                                u32 v29 = At<u32>((void*)t19, 0x0);
                                EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v29, 0x749749F1u);
                                if (ent0) {
                                    u64 v30 = (u64)ent0;
                                    u64 v35 = At<u64>((void*)v30, 0x0);
                                    u64 v36 = At<u64>((void*)v35, 0x20);
                                    ((void (*)(u64, void*, void*))v36)(v30, a1, (locF + 0x0));
                                }
                                u64 t24 = (u64)(r4 - r0);
                                f32 t25 = (f32)(s64)t24;
                                u32 v37 = self->mUnk24;
                                u32 t26 = (u32)(v37 + 0x1u);
                                self->mUnk24 = t26;
                                f32 t27 = v28 * t25;
                                u64 r7 = Fn_nn_os(0x0);
                                u64 t28 = (u64)(r7 - r0);
                                f32 v38 = At<f32>(G_710182A050, 0);
                                f32 t29 = (f32)(s64)t28;
                                f32 t30 = v38 * t29;
                                f32 t31 = t30 - t27;
                                f32 t32 = t30 + t31;
                                if (!(t32 >= f0)) {
                                    l4 = t32;
                                    continue;
                                } else {
                                    u32 v39 = self->mUnk24;
                                    u32 v40 = At<u32>(self, 0x10);
                                    m123 = v39;
                                    m122 = v40;
                                    m115 = t32;
                                    m116 = t31;
                                    break;
                                }
                            }
                        }
                        if (m123 != m122) {
                            goto tail0;
                        } else {
                            u32 v41 = At<u32>(a1, 0x6F0934);
                            if (v41 != 0xBu) {
                                u64 v42 = At<u64>(a1, 0x6F02B8);  // cold
                                f32 m124;  // cold
                                f32 m125;  // cold
                                f32 m126;  // cold
                                f32 m127;  // cold
                                if (v42 == 0) {  // cold
                                    m124 = m115;  // cold
                                    m125 = m116;  // cold
                                    m126 = JUNK_S(2);  // cold
                                    m127 = JUNK_S(3);  // cold
                                } else {
                                    Floats4f r8 = Fn_71002FC5EC(v42, m115, m116);  // cold
                                    m124 = r8.f0;  // cold
                                    m125 = r8.f1;  // cold
                                    m126 = r8.f2;  // cold
                                    m127 = r8.f3;  // cold
                                }
                                u64 v43 = At<u64>(a1, 0x6F02C8);  // cold
                                if (!(v43 == 0)) {  // cold
                                    Fn_710002B8F0(v43, a1, m124, m125, m126, m127);  // cold
                                }
                                goto tail0;  // cold
                            } else {
                                m293 = m122;
                                break;
                            }
                        }
                    } else {
                        u32 v44 = self->mUnk28;
                        u32 v45 = At<u32>(self, 0x0);
                        if (v44 != v45) {
                            f32 l5 = t2;
                            for (;;) {
                                u64 v46 = (u64)(s32)self->mUnk28;
                                u64 v47 = self->mUnk08;
                                u64 t33 = (u64)((u8*)v47) + (v46 << 2);
                                u32 v48 = At<u32>((void*)t33, 0x0);
                                u64 m174;
                                u64 m171;
                                if ((u32)(v48 + 0x1u) == 0) {
                                    m174 = v46;
                                    m171 = JUNK_X(0);
                                } else {
                                    u64 t34 = (u64)((u64)v48 & 0x1FFFFull);
                                    u64 t36 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t34];
                                    u64 v49 = At<u64>((void*)t36, 0x0);
                                    u64 m165;
                                    u64 m162;
                                    if (v49 == 0) {
                                        m165 = v46;
                                        m162 = v49;
                                    } else {
                                        u32 v50 = At<u32>((void*)v49, 0x18);
                                        u64 m156;
                                        u64 m153;
                                        if (v50 != v48) {
                                            m156 = v46;
                                            m153 = v49;
                                        } else {
                                            u32 v51 = (u32)At<u8>((void*)v49, 0x1C);
                                            u32 t37 = (u32)(v51 & 0x6u);
                                            u64 m147;
                                            u64 m144;
                                            if (t37 != 0x2u) {
                                                m147 = v46;
                                                m144 = v49;
                                            } else {
                                                u64 v52 = At<u64>((void*)v49, 0x0);
                                                u64 v53 = At<u64>((void*)v52, 0x60);
                                                u64 r10 = ((u64 (*)(u64, void*, f32, f32))v53)(v49, a1, l5, JUNK_S(1));
                                                u32 v54 = self->mUnk28;
                                                m147 = (u64)v54;
                                                m144 = r10;
                                            }
                                            m156 = m147;
                                            m153 = m144;
                                        }
                                        m165 = m156;
                                        m162 = m153;
                                    }
                                    m174 = m165;
                                    m171 = m162;
                                }
                                u32 v55 = At<u32>(self, 0x0);
                                u32 t38 = (u32)((u32)m174 + 0x1u);
                                self->mUnk28 = t38;
                                if ((s32)t38 >= (s32)v55) {
                                    break;
                                } else {
                                    u64 r11 = Fn_nn_os(m171);
                                    u64 t39 = (u64)(r11 - r0);
                                    f32 v56 = At<f32>(G_710182A050, 0);
                                    f32 t40 = (f32)(s64)t39;
                                    f32 t41 = v56 * t40;
                                    if (t41 < f0) {
                                        l5 = t41;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            goto tail0;
                        }
                        u32 v57 = self->mUnk2C;
                        if (!(v57 != v2)) {
                            u32 v72 = At<u32>(a1, 0x6F0934);
                            f32 m211;
                            f32 m212;
                            if (v72 != 0xBu) {
                                m211 = t2;
                                m212 = v1;
                                goto tail5;
                            }
                            {
                                u64 r16 = Fn_nn_os(0x0);
                                u64 t57 = (u64)(r16 - r0);
                                f32 v73 = At<f32>(G_710182A050, 0);
                                f32 t58 = (f32)(s64)t57;
                                f32 t59 = v73 * t58;
                                u64 v74 = At<u64>(loc0, 0x0);
                                f32 t60 = f0 - t59;
                                u64 r17 = Fn_71002FBFEC(v74, a1, t60, v73, JUNK_S(2), JUNK_S(3));
                                if ((((u32)r17 >> 0) & 1) != 0) {
                                    m211 = JUNK_S(0);
                                    m212 = JUNK_S(1);
                                    goto tail5;
                                }
                                goto tail6;
                            }
                            tail5:;
                            {
                                u64 v75 = self->mUnk08;
                                At<u32>(self, 0x0) = 0x0;
                                if (v75 != 0) {
                                    u64 t65 = (u64)HeapOwner((void*)v75);  // cold
                                    if (!(t65 == 0)) {  // cold
                                        u64 v80 = At<u64>((void*)t65, 0x0);  // cold
                                        u64 v81 = At<u64>((void*)v80, 0x30);  // cold
                                        ((void (*)(u64, u64, f32, f32))v81)(t65, v75, m211, m212);  // cold
                                    }
                                }
                                u64 v82 = self->mUnk18;
                                At<u32>(self, 0x10) = 0x0;
                                At<u64>(self, 0x0) = 0x0;
                                self->mUnk08 = 0x0;
                                if (v82 != 0) {
                                    u64 t70 = (u64)HeapOwner((void*)v82);  // cold
                                    if (!(t70 == 0)) {  // cold
                                        u64 v87 = At<u64>((void*)t70, 0x0);  // cold
                                        u64 v88 = At<u64>((void*)v87, 0x30);  // cold
                                        ((void (*)(u64, u64, f32, f32))v88)(t70, v82, JUNK_S(0), JUNK_S(1));  // cold
                                    }
                                }
                                At<u64>(self, 0x10) = 0x0;
                                self->mUnk18 = 0x0;
                            }
                            tail6:;
                            goto tail0;
                        }
                        u32 m209;
                        f32 l6 = t2;
                        for (;;) {
                            u32 v58 = self->mUnk2C;
                            u32 v59 = At<u32>(self, 0x10);
                            if (v58 == v59) {
                                m209 = v58;
                                break;
                            } else {
                                u64 v60 = self->mUnk18;
                                u64 t42 = (u64)(s32)v58;
                                u64 t43 = (u64)((u8*)v60) + (t42 << 2);
                                u32 v61 = At<u32>((void*)t43, 0x0);
                                u64 m200;
                                if ((u32)(v61 + 0x1u) == 0) {
                                    goto tail2;
                                }
                                {
                                    u64 t44 = (u64)((u64)v61 & 0x1FFFFull);
                                    u64 t46 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t44];
                                    u64 v62 = At<u64>((void*)t46, 0x0);
                                    if (v62 == 0) {
                                        goto tail2;
                                    }
                                    u32 v63 = At<u32>((void*)v62, 0x18);
                                    if (v63 != v61) {
                                        goto tail2;
                                    }
                                    u32 v64 = (u32)At<u8>((void*)v62, 0x1C);
                                    u32 t47 = (u32)(v64 & 0x6u);
                                    if (t47 != 0x2u) {
                                        goto tail2;
                                    }
                                    u64 v65 = At<u64>((void*)v62, 0x0);
                                    u64 v66 = At<u64>((void*)v65, 0x10);
                                    u64 r12 = ((u64 (*)(u64, f32, f32))v66)(v62, l6, JUNK_S(1));
                                    if ((u32)r12 != 0x749749F1u) {
                                        goto tail2;
                                    }
                                    m200 = v62;
                                    goto tail4;
                                }
                                tail2:;
                                {
                                    m200 = 0x0;
                                }
                                tail4:;
                                u64 r13 = Fn_nn_os(0x0);
                                f32 v67 = At<f32>(G_710182A050, 0);
                                if (!(m200 == 0)) {
                                    u64 v68 = At<u64>((void*)m200, 0x0);
                                    u64 v69 = At<u64>((void*)v68, 0x28);
                                    ((void (*)(u64, void*))v69)(m200, a1);
                                }
                                u64 t48 = (u64)(r13 - r0);
                                f32 t49 = (f32)(s64)t48;
                                u32 v70 = self->mUnk2C;
                                u32 t50 = (u32)(v70 + 0x1u);
                                self->mUnk2C = t50;
                                f32 t51 = v67 * t49;
                                u64 r15 = Fn_nn_os(0x0);
                                u64 t52 = (u64)(r15 - r0);
                                f32 v71 = At<f32>(G_710182A050, 0);
                                f32 t53 = (f32)(s64)t52;
                                f32 t54 = v71 * t53;
                                f32 t55 = t54 - t51;
                                f32 t56 = t54 + t55;
                                if (!(t56 >= f0)) {
                                    l6 = t56;
                                    continue;
                                } else {
                                    goto tail0;
                                }
                            }
                        }
                        m266 = m209;
                        goto tail1;
                    }
                    tail1:;
                    {
                        if (m266 != 0) {
                            continue;
                        } else {
                            m293 = m266;
                            break;
                        }
                    }
                }
                tail0:;
                {
                    u32 v89 = At<u32>(self, 0x10);
                    if (v89 != 0) {
                        continue;
                    } else {
                        m293 = v89;
                        break;
                    }
                }
            }
        }
        m314 = m293;
    }
    u32 t71 = (u32)((m314 == 0x0u) ? 1 : 0);
    return t71;
}
