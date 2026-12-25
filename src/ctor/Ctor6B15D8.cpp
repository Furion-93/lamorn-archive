// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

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

extern const f32 G_71013BE788 __asm__("g_71013BE788");
extern const f32 G_71013BEA10 __asm__("g_71013BEA10");
extern u8 G_71013CE368[] __asm__("g_71013CE368");
extern u64 G_7101833110 __asm__("g_7101833110");
void Fn_7100198014(void*, u64, void*, void*, void*) __asm__("Fn_7100198014");
Result Fn_7100DC8450(void*, u64, u64, u64, u64) __asm__("Fn_7100DC8450");
Pair2 Fn_7100DDA570(u64, void*) __asm__("Fn_7100DDA570");
void Fn_7100DDA634(u64, void*, f32, f32) __asm__("Fn_7100DDA634");
void Fn_7100FB8F30(u64, u64) __asm__("Fn_7100FB8F30");
Result Fn_BitsTable197D78_Resolve(u64, void*, u64, u64, u64) __asm__("_ZN15BitsTable197D787ResolveEPK16BitsFilter197D78");
Pair2 Fn_ParseCodedValues57245C(u64) __asm__("_Z22ParseCodedValues57245CPKc");
f32 Fn_exp2f(f32) __asm__("exp2f");
Pair2 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj6B15D8 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    u64 mUnk88;  // 0x88
    u32 mUnk90;  // 0x90
    u32 mUnk94;  // 0x94
    u32 mUnk98;  // 0x98
    u32 mUnk9C;  // 0x9C
    u32 mUnkA0;  // 0xA0
    u32 mUnkA4;  // 0xA4
    u32 mUnkA8;  // 0xA8
    u32 mUnkAC;  // 0xAC
    u32 mUnkB0;  // 0xB0
    u8 mUnkB4;  // 0xB4
};

u64 Fn_71006B15D8(Obj6B15D8* self, u8* a1, f32 f0) __asm__("Fn_71006B15D8");

// 0x71006B15D8
u64 Fn_71006B15D8(Obj6B15D8* self, u8* a1, f32 f0) {
    alignas(16) u8 loc0[0x38];
    alignas(8) u8 loc38[0x138];
    u32 v0 = (u32)self->mUnkB4;
    if (v0 == 0) {
        u64 v1 = (u64)(s32)self->mUnk80;
        u64 m36;
        if (!((u32)v1 == 0)) {
            At<u8>(loc38, 0x0) = 0x0;
            m36 = v1;
            goto tail0;
        }
        {
            u64 v2 = self->mUnk30;
            u64 v3 = (u64)(s32)At<u32>((void*)v2, 0x18);
            if ((u32)v3 == 0) {
                At<u8>(loc38, 0x0) = 0x0;
            } else {
                u64 v4 = At<u64>((void*)v2, 0x20);
                At<void*>(loc0, 0x8) = (u8*)self + 0x80;
                f32 v5 = G_71013BEA10;
                At<void*>(loc0, 0x20) = (loc38 + 0x10);
                At<void*>(loc0, 0x0) = (loc38 + 0x50);
                u64 t0 = (u64)(v4 + (v3 << 7));
                At<u64>(loc0, 0x18) = t0;
                f32 v6 = G_71013BE788;
                f32 l0 = f0;
                u64 l1 = (u64)(u64)self;
                u64 l2 = v4;
                for (;;) {
                    u64 v7 = self->mUnk30;
                    f32 v8 = At<f32>((void*)v7, 0x28);
                    f32 v9 = At<f32>((void*)v7, 0x2C);
                    u64 v10 = (u64)(s32)At<u32>((void*)l2, 0x20);
                    At<u64>(loc38, 0x80) = 0x0;
                    At<u64>(loc38, 0x88) = 0x0;
                    At<u64>(loc38, 0x70) = 0x0;
                    At<u64>(loc38, 0x78) = 0x0;
                    if (!((u32)v10 == 0)) {
                        u64 v11 = At<u64>((void*)l2, 0x28);
                        u64 l3 = v10;
                        u64 l4 = v11;
                        for (;;) {
                            u32 v12 = (u32)At<u8>((void*)l4, 0x0);
                            u64 t1 = (u64)(l3 - 0x1ull);
                            u32 t2 = (u32)(0x1u << (v12 & 31));
                            u64 t3 = (u64)((u64)v12 >> 3);
                            u64 t4 = (u64)(t3 & 0x1Cull);
                            u64 t5 = (u64)((loc38 + 0x70)) + t4;
                            u32 v13 = At<u32>((void*)t5, 0x0);
                            u32 t6 = (u32)(t2 | v13);
                            u64 t7 = (u64)((loc38 + 0x70)) + t4;
                            At<u32>((void*)t7, 0x0) = t6;
                            if (l3 != 0x1ull) {
                                u64 nl3 = t1;
                                u64 nl4 = (u64)((u64)l4 + 0x1);
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    f32 v14 = At<f32>((void*)l2, 0x6C);
                    u64 v15 = At<u64>((void*)l2, 0x38);
                    u32 v16 = (u32)At<u8>((void*)l2, 0x34);
                    u32 v17 = At<u32>((void*)l2, 0x30);
                    u32 v18 = (u32)At<u8>((void*)l2, 0x7D);
                    u32 v19 = (u32)At<u8>((void*)l2, 0x7E);
                    u32 v20 = At<u32>((void*)l2, 0x68);
                    Pair2 p0 = Fn_ParseCodedValues57245C(v15);
                    u64 r0 = p0.x;
                    u64 y0 = p0.y;
                    At<u64>(loc0, 0x28) = y0;
                    At<u64>(loc0, 0x30) = r0;
                    u64 v21 = At<u64>((void*)l2, 0x50);
                    Pair2 p1 = Fn_ParseCodedValues57245C(v21);
                    u64 r1 = p1.x;
                    u64 y1 = p1.y;
                    f32 v22 = At<f32>((void*)l2, 0x78);
                    f32 v23 = At<f32>((void*)l2, 0x70);
                    f32 v24 = At<f32>((void*)l2, 0x74);
                    f32 t8 = (f32)__builtin_bit_cast(s32, v22);
                    f32 t9 = __builtin_fabsf(t8);
                    u32 m8;
                    f32 m5;
                    u64 m7;
                    if (t9 < v5) {
                        m8 = v19;
                        m5 = 1.0f;
                        m7 = y1;
                    } else {
                        f32 t10 = t8 * v6;
                        At<u32>(loc0, 0x14) = v19;
                        f32 r2 = Fn_exp2f(t10);
                        u32 v25 = At<u32>(loc0, 0x14);
                        m8 = v25;
                        m5 = r2;
                        m7 = 0x0;
                    }
                    u64 v26 = At<u64>(loc38, 0x70);
                    u64 v27 = At<u64>(loc38, 0x78);
                    u64 v28 = At<u64>(loc0, 0x20);
                    At<u64>(loc38, 0x8) = 0xFFFFFFFFFFFFFFFF;
                    u32 t11 = (u32)((m8 != 0x0u) ? 1 : 0);
                    u32 t12 = (u32)((v18 != 0x0u) ? 1 : 0);
                    At<u16>(loc38, 0x6) = (u16)v20;
                    At<f32>(loc38, 0x30) = v8;
                    At<f32>(loc38, 0x34) = v9;
                    At<u64>((void*)v28, 0x0) = v26;
                    At<u64>((void*)v28, 0x8) = v27;
                    u32 t13 = (u32)((v17 == 0x0u) ? 1 : 0);
                    u64 v29 = At<u64>(loc38, 0x80);
                    u64 v30 = At<u64>(loc38, 0x88);
                    At<u32>(loc38, 0x44) = 0x0;
                    At<f32>(loc38, 0x38) = v14;
                    At<f32>(loc38, 0x3C) = v23;
                    At<f32>(loc38, 0x40) = v24;
                    At<f32>(loc38, 0x48) = m5;
                    At<u64>(loc38, 0x60) = r1;
                    At<u64>(loc38, 0x68) = y1;
                    At<u64>((void*)v28, 0x10) = v29;
                    At<u64>((void*)v28, 0x18) = v30;
                    u32 t14 = (u32)((v16 != 0x0u) ? 1 : 0);
                    u32 t15 = (u32)(t13 | (t14 << 1));
                    u32 t16 = (u32)(t15 | (t12 << 2));
                    u32 t17 = (u32)(t16 | (t11 << 3));
                    u64 v31 = At<u64>(loc0, 0x30);
                    At<u32>(loc38, 0x4C) = 0x3F800000;
                    At<u16>(loc38, 0x4) = (u16)t17;
                    u64 v32 = At<u64>(loc0, 0x28);
                    At<u64>(loc38, 0x50) = v31;
                    At<u64>(loc38, 0x58) = v32;
                    u32 v33 = At<u32>(loc38, 0x10);
                    u64 m20;
                    if (v33 != 0) {
                        goto tail1;
                    }
                    {
                        u32 v34 = At<u32>(loc38, 0x14);
                        if (v34 != 0) {
                            goto tail1;
                        }
                        u32 v35 = At<u32>(loc38, 0x18);
                        if (v35 != 0) {
                            goto tail1;
                        }
                        u32 v36 = At<u32>(loc38, 0x1C);
                        if (v36 != 0) {
                            goto tail1;
                        }
                        u32 v37 = At<u32>(loc38, 0x20);
                        if (v37 != 0) {
                            goto tail1;
                        }
                        u32 v38 = At<u32>(loc38, 0x24);
                        if (v38 != 0) {
                            goto tail1;
                        }
                        u32 v39 = At<u32>(loc38, 0x28);
                        if (v39 != 0) {
                            goto tail1;
                        }
                        u32 v40 = At<u32>(loc38, 0x2C);
                        if (!(v40 == 0)) {
                            goto tail1;
                        }
                        m20 = m7;
                        goto tail8;
                    }
                    tail1:;
                    {
                        u64 m17;
                        if (!(v14 == 0.0f)) {
                            goto tail9;
                        }
                        {
                            if (!(v23 == -96.0f)) {
                                goto tail9;
                            }
                            if (!(v24 == -96.0f)) {
                                goto tail9;
                            }
                            if (!(m5 == 1.0f)) {
                                goto tail9;
                            }
                            u64 v41 = At<u64>(loc0, 0x0);
                            Pair2 p3 = Fn_7100DDA570(v41, G_71013CE368);
                            u64 r3 = p3.x;
                            u64 y3 = p3.y;
                            if ((((u32)r3 >> 0) & 1) == 0) {
                                goto tail9;
                            }
                            u32 v42 = (u32)At<u16>(loc38, 0x4);
                            if (!(((v42 >> 2) & 1) == 0)) {
                                goto tail9;
                            }
                            m17 = y3;
                            goto tail14;
                        }
                        tail9:;
                        {
                            u32 v43 = self->mUnk80;
                            u32 v44 = self->mUnk84;
                            u32 m15;
                            if ((s32)v43 >= (s32)v44) {
                                u64 v45 = At<u64>(loc0, 0x8);
                                u32 t18 = (u32)(v44 << 1);
                                u32 t19 = (u32)((v44 == 0x0u) ? 0x4u : t18);
                                u64 t20 = (u64)(s32)t19;
                                Fn_7100FB8F30(v45, t20);
                                u32 v46 = At<u32>((void*)v45, 0x0);
                                m15 = v46;
                            } else {
                                m15 = v43;
                            }
                            u64 v47 = self->mUnk88;
                            u32 t21 = (u32)(m15 + 0x1u);
                            self->mUnk80 = t21;
                            u64 t22 = (u64)(v47 + (u64)(s64)(s32)m15 * (u64)(s64)(s32)0x6Cu);
                            Pair2 p5 = Fn_memcpy(t22, (u64)(u64)(loc38 + 0x4), 0x6C);
                            u64 r5 = p5.x;
                            u64 y5 = p5.y;
                            m17 = y5;
                        }
                        tail14:;
                        m20 = m17;
                    }
                    tail8:;
                    u32 v48 = (u32)At<u8>((void*)l2, 0x7C);
                    if (v48 != 0) {
                        new ((loc38 + 0x70)) Result(Fn_7100DC8450((loc38 + 0x4), m20, JUNK_X(2), JUNK_X(3), JUNK_X(4)));
                        u32 v49 = At<u32>(loc38, 0x70);
                        u32 v50 = At<u32>(loc38, 0x74);
                        u32 v51 = self->mUnk90;
                        u32 v52 = self->mUnk94;
                        u32 t23 = (u32)(v51 | v49);
                        u32 t24 = (u32)(v52 | v50);
                        u32 v53 = At<u32>(loc38, 0x78);
                        u32 v54 = At<u32>(loc38, 0x7C);
                        self->mUnk90 = t23;
                        self->mUnk94 = t24;
                        u32 v55 = self->mUnk98;
                        u32 v56 = self->mUnk9C;
                        u32 t25 = (u32)(v55 | v53);
                        u32 t26 = (u32)(v56 | v54);
                        self->mUnk98 = t25;
                        self->mUnk9C = t26;
                        u32 v57 = At<u32>(loc38, 0x80);
                        u32 v58 = At<u32>(loc38, 0x84);
                        u32 v59 = self->mUnkA0;
                        u32 v60 = self->mUnkA4;
                        u32 t27 = (u32)(v59 | v57);
                        u32 t28 = (u32)(v60 | v58);
                        u32 v61 = self->mUnkA8;
                        u32 v62 = self->mUnkAC;
                        self->mUnkA0 = t27;
                        self->mUnkA4 = t28;
                        u32 v63 = At<u32>(loc38, 0x88);
                        u32 v64 = At<u32>(loc38, 0x8C);
                        u32 t29 = (u32)(v61 | v63);
                        u32 t30 = (u32)(v62 | v64);
                        self->mUnkA8 = t29;
                        self->mUnkAC = t30;
                    }
                    u64 v65 = At<u64>(loc0, 0x18);
                    if ((u64)((u64)l2 + 0x80) != v65) {
                        l2 = (u64)((u64)l2 + 0x80);
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v66 = (u64)(s32)self->mUnk80;
                At<u8>(loc38, 0x0) = 0x0;
                if ((u32)v66 != 0) {
                    m36 = v66;
                    goto tail0;
                }
            }
            goto tail15;
        }
        tail0:;
        {
            u64 v67 = self->mUnk88;
            u64 t31 = (u64)(v67 + (u64)(s64)(s32)(u32)m36 * (u64)(s64)(s32)0x6Cu);
            if ((u64)a1 == 0) {
                u64 l5 = v67;
                for (;;) {
                    Fn_memcpy((u64)(u64)(loc38 + 0x4), l5, 0x6C);
                    f32 v68 = At<f32>(loc38, 0x38);
                    f32 v69 = At<f32>(loc38, 0x3C);
                    if (!((v68 == 0.0f) ? v69 == -96.0f : 0)) {
                        goto tail16;
                    }
                    {
                        f32 v70 = At<f32>(loc38, 0x40);
                        if (!(v70 == -96.0f)) {
                            goto tail16;
                        }
                        f32 v71 = At<f32>(loc38, 0x44);
                        if (!(v71 == 0.0f)) {
                            goto tail16;
                        }
                        f32 v72 = At<f32>(loc38, 0x48);
                        if (!(v72 == 1.0f)) {
                            goto tail16;
                        }
                        f32 v73 = At<f32>(loc38, 0x4C);
                        if (!(v73 == 1.0f)) {
                            goto tail16;
                        }
                        u64 r8 = ((u64 (*)(u64, void*))Fn_7100DDA570)((u64)(u64)(loc38 + 0x50), G_71013CE368);
                        if ((((u32)r8 >> 0) & 1) == 0) {
                            goto tail16;
                        }
                        u32 v74 = (u32)At<u16>(loc38, 0x4);
                        if (((v74 >> 2) & 1) != 0) {
                            goto tail16;
                        }
                        goto tail22;
                    }
                    tail16:;
                    {
                        u64 v75 = G_7101833110;
                        u32 v76 = self->mUnk18;
                        new ((loc38 + 0x70)) Result(Fn_BitsTable197D78_Resolve(v75, (loc38 + 0x4), JUNK_X(2), JUNK_X(3), JUNK_X(4)));
                        Fn_7100198014((u8*)v75 + 0x150, (u64)v76, (loc38 + 0x70), (loc38 + 0x4), (loc38 + 0x0));
                    }
                    tail22:;
                    if ((u64)((u64)l5 + 0x6C) != t31) {
                        l5 = (u64)((u64)l5 + 0x6C);
                        continue;
                    } else {
                        break;
                    }
                }
            } else {
                u64 l6 = v67;
                for (;;) {
                    Fn_memcpy((u64)(u64)(loc38 + 0x4), l6, 0x6C);
                    f32 v77 = At<f32>(a1, 0x10);
                    f32 v78 = At<f32>(loc38, 0x38);
                    f32 t32 = v77 + v78;
                    f32 v79 = At<f32>(a1, 0x8);
                    At<f32>(loc38, 0x38) = t32;
                    if (!(!(v79 >= 0.0f))) {
                        At<f32>(loc38, 0x30) = v79;
                    }
                    f32 v80 = At<f32>(a1, 0xC);
                    if (v80 >= 0.0f) {
                        At<f32>(loc38, 0x34) = v80;
                    }
                    f32 v81 = At<f32>(loc38, 0x3C);
                    if (!((t32 == 0.0f) ? v81 == -96.0f : 0)) {
                        goto tail23;
                    }
                    {
                        f32 v82 = At<f32>(loc38, 0x40);
                        if (!(v82 == -96.0f)) {
                            goto tail23;
                        }
                        f32 v83 = At<f32>(loc38, 0x44);
                        if (!(v83 == 0.0f)) {
                            goto tail23;
                        }
                        f32 v84 = At<f32>(loc38, 0x48);
                        if (!(v84 == 1.0f)) {
                            goto tail23;
                        }
                        f32 v85 = At<f32>(loc38, 0x4C);
                        if (!(v85 == 1.0f)) {
                            goto tail23;
                        }
                        u64 r12 = ((u64 (*)(u64, void*))Fn_7100DDA570)((u64)(u64)(loc38 + 0x50), G_71013CE368);
                        if ((((u32)r12 >> 0) & 1) == 0) {
                            goto tail23;
                        }
                        u32 v86 = (u32)At<u16>(loc38, 0x4);
                        if (((v86 >> 2) & 1) != 0) {
                            goto tail23;
                        }
                        goto tail29;
                    }
                    tail23:;
                    {
                        u64 v87 = G_7101833110;
                        u32 v88 = self->mUnk18;
                        new ((loc38 + 0x70)) Result(Fn_BitsTable197D78_Resolve(v87, (loc38 + 0x4), JUNK_X(2), JUNK_X(3), JUNK_X(4)));
                        Fn_7100198014((u8*)v87 + 0x150, (u64)v88, (loc38 + 0x70), (loc38 + 0x4), (loc38 + 0x0));
                    }
                    tail29:;
                    if ((u64)((u64)l6 + 0x6C) != t31) {
                        l6 = (u64)((u64)l6 + 0x6C);
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
        tail15:;
        u32 v89 = self->mUnk90;
        if (v89 != 0) {
            goto tail30;
        }
        {
            u32 v90 = self->mUnk94;
            if (v90 != 0) {
                goto tail30;
            }
            u32 v91 = self->mUnk98;
            if (v91 != 0) {
                goto tail30;
            }
            u32 v92 = self->mUnk9C;
            if (v92 != 0) {
                goto tail30;
            }
            u32 v93 = self->mUnkA0;
            if (v93 != 0) {
                goto tail30;
            }
            u32 v94 = self->mUnkA4;
            if (v94 != 0) {
                goto tail30;
            }
            u32 v95 = self->mUnkA8;
            if (v95 != 0) {
                goto tail30;
            }
            u32 v96 = self->mUnkAC;
            if (!(v96 == 0)) {
                goto tail30;
            }
            goto tail34;
        }
        tail30:;
        {
            u64 v97 = self->mUnk30;
            u64 v98 = G_7101833110;
            f32 v99 = At<f32>((void*)v97, 0x28);
            Fn_7100DDA634(v98, (u8*)self + 0x90, v99, JUNK_S(1));
        }
        tail34:;
        u64 v100 = self->mUnk48;
        self->mUnkB0 = 0x0;
        self->mUnkB4 = 0x1;
        u64 m55;
        if (v100 == 0) {
            m55 = v100;
        } else {
            u64 v101 = At<u64>((void*)v100, 0x0);
            u64 v102 = At<u64>((void*)v101, 0x10);
            u64 r16 = ((u64 (*)(u64, void*, u64, f32, f32))v102)(v100, (u8*)self + 0x40, 0x1, JUNK_S(0), JUNK_S(1));
            m55 = r16;
        }
        return m55;
    } else {
        return (u64)(u64)self;
    }
}
