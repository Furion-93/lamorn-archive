// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

struct Floats3f {
    f32 f0, f1, f2;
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
Pair2 Fn_710019FB2C(u64, u64, void*, void*, void*, u64, u64, f32) __asm__("Fn_710019FB2C") NOCAPTURE;
u64 Fn_71007AA0F4(void*, void*, void*) __asm__("Fn_71007AA0F4");
Result Fn_71007AA274(void*, void*) __asm__("Fn_71007AA274") NOCAPTURE;
void Fn_71007AA708(u64, void*) __asm__("Fn_71007AA708");
void Fn_71007AA7E4(u64, void*) __asm__("Fn_71007AA7E4");
u64 Fn_71007AA884(void*, void*, u64, void*) __asm__("Fn_71007AA884") NOCAPTURE;
Pair2 Fn_710088CEE4(void*, void*) __asm__("Fn_710088CEE4");
Floats3f Fn_Normalized(void*, u64) __asm__("_Z10NormalizedPK9AudioVec3") NOCAPTURE;

struct Obj7A976C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x14];
    u8 mUnk24;  // 0x24
    u8 mPad25[0x1F];
    u8 mUnk44;  // 0x44
    u8 mPad45[0x3];
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u8 mUnk54;  // 0x54
    u8 mPad55[0xF];
    u8 mUnk64;  // 0x64
    u8 mPad65[0xF];
    u32 mUnk74;  // 0x74
    u32 mUnk78;  // 0x78
    u8 mPad7C[0x4];
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
    f32 mUnk90;  // 0x90
    u8 mPad94[0x8];
    f32 mUnk9C;  // 0x9C
    u8 mPadA0[0x4];
    f32 mUnkA4;  // 0xA4
    u8 mPadA8[0x4];
    u32 mUnkAC;  // 0xAC
};

u64 Init7A976C(Obj7A976C* self, u8* a1, f32 f0);

// 0x71007A976C
u64 Init7A976C(Obj7A976C* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x40];
    u32 v0 = (u32)self->mUnk24;
    u32 m75;
    void* m66;
    if (v0 == 0) {
        m75 = v0;
        m66 = a1;
    } else {
        u32 v1 = self->mUnk74;
        u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v2 = At<u64>((void*)t2, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x10);
        ((void (*)(u64))v4)(v2);
        f32 v5 = At<f32>((void*)v2, 0x210);
        u32 m53;
        if (v5 > 0.0f) {
            u64 v6 = self->mUnk08;
            u32 v7 = self->mUnkAC;
            u32 v8 = (u32)At<u8>((void*)v6, 0x63);
            u32 m19;
            u64 m18;
            if (v8 == 0) {
                m19 = v7;
                m18 = v6;
            } else {
                u32 m9;
                u64 m8;
                if (((v7 >> 0) & 1) == 0) {
                    u32 v9 = self->mUnk80;
                    u64 t3 = (u64)((u64)v9 & 0x1FFFFull);
                    u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
                    u64 v10 = At<u64>((void*)t5, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x0);
                    u64 v12 = At<u64>((void*)v11, 0x10);
                    ((void (*)(u64, f32))v12)(v10, v5);
                    Fn_71007AA708(v10, a1);
                    u32 v13 = self->mUnkAC;
                    u32 t6 = (u32)(v13 | 0x1u);
                    u64 v14 = self->mUnk08;
                    self->mUnkAC = t6;
                    m9 = t6;
                    m8 = v14;
                } else {
                    m9 = v7;
                    m8 = v6;
                }
                m19 = m9;
                m18 = m8;
            }
            u64 m38;
            if (((m19 >> 1) & 1) == 0) {
                u32 v15 = At<u32>((void*)m18, 0x34);
                u64 m28;
                if (v15 != 0) {
                    m28 = m18;
                } else {
                    u32 v16 = self->mUnk80;
                    u64 t7 = (u64)((u64)v16 & 0x1FFFFull);
                    u64 t9 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t7];
                    u64 v17 = At<u64>((void*)t9, 0x0);
                    u64 v18 = At<u64>((void*)v17, 0x0);
                    u64 v19 = At<u64>((void*)v18, 0x10);
                    ((void (*)(u64, f32))v19)(v17, JUNK_S(0));
                    Fn_71007AA7E4(v17, a1);
                    u32 v20 = self->mUnkAC;
                    u32 t10 = (u32)(v20 | 0x2u);
                    self->mUnkAC = t10;
                    u64 v21 = self->mUnk08;
                    m28 = v21;
                }
                m38 = m28;
            } else {
                m38 = m18;
            }
            u32 v22 = (u32)At<u8>((void*)m38, 0x60);
            u32 m44;
            if (!(v22 != 0)) {
                goto tail0;
            }
            {
                f32 v23 = At<f32>(self, 0xA8);
                f32 t11 = v23 + f0;
                At<f32>(self, 0xA8) = t11;
                f32 v24 = At<f32>((void*)m38, 0x4C);
                if (!(t11 >= v24)) {
                    goto tail0;
                }
                At<u32>(self, 0xA8) = 0x0;
                m44 = 0x6;
                goto tail1;
            }
            tail0:;
            {
                m44 = 0x5;
            }
            tail1:;
            m53 = m44;
        } else {
            m53 = 0x3;
        }
        m75 = m53;
        m66 = a1;
    }
    u64 v25 = self->mUnk08;
    self->mUnk84 = m75;
    u32 v26 = At<u32>((void*)v25, 0x34);
    u32 m286;
    if ((v26 != 0x3u) ? v26 != 0x0u : 0) {
        u32 v27 = self->mUnk74;
        u64 m110;
        if ((u32)(v27 + 0x1u) == 0) {
            goto tail3;
        }
        {
            u64 t12 = (u64)((u64)v27 & 0x1FFFFull);
            u64 t13 = (u64)((u64)(u64)m66 + (t12 << 4));
            u64 t14 = (u64)((u8*)t13) + 0x570160ull;
            u64 v28 = At<u64>((void*)t14, 0x0);
            if (v28 == 0) {
                goto tail3;
            }
            u32 v29 = At<u32>((void*)v28, 0x18);
            if (v29 != v27) {
                goto tail3;
            }
            u32 v30 = (u32)At<u8>((void*)v28, 0x1C);
            u32 t15 = (u32)(v30 & 0x6u);
            if (t15 != 0x2u) {
                goto tail3;
            }
            u64 v31 = At<u64>((void*)v28, 0x0);
            u64 v32 = At<u64>((void*)v31, 0x10);
            u64 r5 = ((u64 (*)(u64, f32, f32))v32)(v28, JUNK_S(0), JUNK_S(1));
            if ((u32)r5 != 0xD5DCB013u) {
                goto tail3;
            }
            m110 = v28;
            goto tail5;
        }
        tail3:;
        {
            m110 = 0x0;
        }
        tail5:;
        u32 v33 = At<u32>((void*)m110, 0x204);
        u64 m157;
        if ((u32)(v33 + 0x1u) != 0) {
            m157 = (u64)v33;
            goto tail6;
        }
        {
            u64 v34 = (u64)(s32)At<u32>((void*)m110, 0x108);
            if ((u32)v34 != 0) {
                u64 v35 = At<u64>((void*)m110, 0x1C8);
                u64 t16 = (u64)(v35 + (v34 << 5));
                u64 l0 = (u64)v33;
                u64 l1 = t16;
                for (;;) {
                    u64 v36 = At<u64>((void*)m110, 0x1C8);
                    if (l1 == v36) {
                        goto tail7;
                    } else {
                        u64 v37 = At<u64>((void*)l1, -0x20);
                        u64 v38 = At<u64>((void*)l1, -0x18);
                        u64 v39 = At<u64>((void*)l1, -0x10);
                        u64 t17 = (u64)(v37 + (u64)((s64)v39 >> 1));
                        u64 m119;
                        if ((((u32)v39 >> 0) & 1) == 0) {
                            m119 = v38;
                        } else {
                            u64 v40 = At<u64>((void*)t17, 0x0);
                            u64 t18 = (u64)((u8*)v40) + v38;
                            u64 v41 = At<u64>((void*)t18, 0x0);
                            m119 = v41;
                        }
                        u64 r6 = ((u64 (*)(u64, void*, f32, f32))m119)(t17, m66, JUNK_S(0), JUNK_S(1));
                        if ((u32)((u32)r6 + 0x1u) != 0) {
                            m157 = r6;
                            goto tail6;
                        } else {
                            u64 nl0 = r6;
                            u64 nl1 = (u64)((u64)l1 - 0x20);
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        }
                    }
                }
            } else {
                goto tail7;
            }
            tail7:;
            {
                u32 v42 = At<u32>((void*)m110, 0xC0);
                u64 t19 = (u64)((u64)v42 & 0x1FFFFull);
                u64 t20 = (u64)((u64)(u64)m66 + (t19 << 4));
                u64 t21 = (u64)((u8*)t20) + 0x570160ull;
                u64 v43 = At<u64>((void*)t21, 0x0);
                u64 v44 = At<u64>((void*)v43, 0x0);
                u64 v45 = At<u64>((void*)v44, 0x10);
                ((void (*)(u64, f32, f32))v45)(v43, JUNK_S(0), JUNK_S(1));
                u32 v46 = At<u32>((void*)v43, 0x120);
                if ((u32)(v46 + 0x1u) == 0) {
                    goto tail9;
                } else {
                    m157 = (u64)v46;
                    goto tail6;
                }
                tail9:;
                {
                    self->mUnk54 = 0x0;
                }
            }
            goto tail11;
        }
        tail6:;
        {
            u32 t22 = (u32)((u32)m157 & 0x1FFFFu);
            u64 t23 = (u64)((u64)(u64)m66 + ((u64)(u32)t22 << 4));
            u64 t24 = (u64)((u8*)t23) + 0x570160ull;
            u64 v47 = At<u64>((void*)t24, 0x0);
            if (v47 == 0) {
                goto tail12;
            } else {
                u32 v48 = At<u32>((void*)v47, 0x18);
                if (v48 != (u32)m157) {
                    goto tail12;
                } else {
                    u32 v49 = (u32)At<u8>((void*)v47, 0x1C);
                    u32 t25 = (u32)(v49 & 0x6u);
                    if (t25 != 0x2u) {
                        goto tail12;
                    } else {
                        u64 v50 = At<u64>((void*)v47, 0x20);
                        if (v50 == 0) {
                            goto tail12;
                        } else {
                            u64 v51 = At<u64>((void*)v50, 0x38);
                            u64 v52 = At<u64>((void*)v51, 0x3C);
                            u32 v53 = At<u32>((void*)v51, 0x44);
                            At<u64>(frame, 0x8) = v52;
                            m286 = v53;
                            goto tail2;
                        }
                    }
                }
            }
            tail12:;
            {
                self->mUnk54 = 0x0;
            }
        }
        tail11:;
    } else {
        u32 v54 = (u32)At<u8>((void*)v25, 0x62);
        u32 m242;
        if (v54 == 0) {
            m242 = m75;
            goto tail17;
        } else {
            u32 v55 = self->mUnk80;
            u64 t26 = (u64)((u64)v55 & 0x1FFFFull);
            u64 t28 = (u64)&((Elem10*)((u8*)m66 + 0x570160))[t26];
            u64 v56 = At<u64>((void*)t28, 0x0);
            u64 v57 = At<u64>((void*)v56, 0x0);
            u64 v58 = At<u64>((void*)v57, 0x10);
            ((void (*)(u64, f32, f32))v58)(v56, JUNK_S(0), JUNK_S(1));
            u32 v59 = (u32)At<u8>((void*)v56, 0x334);
            if (v59 != 0) {
                u32 v60 = self->mUnk80;
                u64 m208;
                if ((u32)(v60 + 0x1u) == 0) {
                    goto tail19;
                }
                {
                    u64 t29 = (u64)((u64)v60 & 0x1FFFFull);
                    u64 t31 = (u64)&((Elem10*)((u8*)m66 + 0x570160))[t29];
                    u64 v61 = At<u64>((void*)t31, 0x0);
                    if (v61 == 0) {
                        goto tail19;
                    }
                    u32 v62 = At<u32>((void*)v61, 0x18);
                    if (v62 != v60) {
                        goto tail19;
                    }
                    u32 v63 = (u32)At<u8>((void*)v61, 0x1C);
                    u32 t32 = (u32)(v63 & 0x6u);
                    if (t32 != 0x2u) {
                        goto tail19;
                    }
                    u64 v64 = At<u64>((void*)v61, 0x0);
                    u64 v65 = At<u64>((void*)v64, 0x10);
                    u64 r9 = ((u64 (*)(u64))v65)(v61);
                    if ((u32)r9 != 0xBB5E2061u) {
                        goto tail19;
                    }
                    m208 = v61;
                    goto tail21;
                }
                tail19:;
                {
                    m208 = 0x0;
                }
                tail21:;
                u32 v66 = (u32)At<u8>((void*)m208, 0x334);
                f32 m211;
                f32 m212;
                f32 m213;
                if (v66 == 0) {
                    f32 v67 = At<f32>((void*)m208, 0x338);
                    f32 v68 = At<f32>((void*)m208, 0x33C);
                    f32 v69 = At<f32>((void*)m208, 0x340);
                    m211 = v67;
                    m212 = v68;
                    m213 = v69;
                } else {
                    f32 v70 = At<f32>((void*)m208, 0x328);
                    At<u8>((void*)m208, 0x334) = 0x0;
                    f32 v71 = At<f32>((void*)m208, 0x32C);
                    f32 v72 = At<f32>((void*)m208, 0x330);
                    m211 = v70;
                    m212 = v71;
                    m213 = v72;
                }
                u32 v73 = (u32)self->mUnk64;
                At<f32>(self, 0x58) = m211;
                At<f32>(self, 0x5C) = m212;
                At<f32>(self, 0x60) = m213;
                if (!(v73 != 0)) {
                    goto tail18;
                }
                u64 v74 = At<u64>(self, 0x58);
                At<u64>(frame, 0x8) = v74;
                u32 v75 = At<u32>(self, 0x60);
                m286 = v75;
                goto tail2;
            } else {
                u32 v76 = self->mUnk84;
                m242 = v76;
                goto tail17;
            }
            tail18:;
            {
                self->mUnk64 = 0x1;
                u64 v77 = At<u64>(self, 0x58);
                At<u64>(frame, 0x8) = v77;
                u32 v78 = At<u32>(self, 0x60);
                m286 = v78;
                goto tail2;
            }
        }
        tail17:;
        {
            u32 v79 = (u32)self->mUnk64;
            if (v79 == 0) {
                goto tail24;
            } else {
                if (m242 == 0x6u) {
                    goto tail24;
                } else {
                    goto tail25;
                }
                tail25:;
                {
                    u64 v80 = At<u64>(self, 0x58);
                    At<u64>(frame, 0x8) = v80;
                    u32 v81 = At<u32>(self, 0x60);
                    m286 = v81;
                    goto tail2;
                }
            }
            tail24:;
            {
                new ((frame + 0x8)) Result(Fn_71007AA274(self, m66));
                u32 v82 = (u32)At<u8>(frame, 0x14);
                if (v82 != 0) {
                    u64 v83 = At<u64>(frame, 0x8);
                    At<u64>(self, 0x58) = v83;
                    u32 v84 = (u32)self->mUnk64;
                    u32 v85 = At<u32>(frame, 0x10);
                    At<u32>(self, 0x60) = v85;
                    if (v84 == 0) {
                        self->mUnk64 = 0x1;
                    }
                    u64 v86 = At<u64>(self, 0x58);
                    At<u64>(frame, 0x8) = v86;
                    u32 v87 = At<u32>(self, 0x60);
                    m286 = v87;
                    goto tail2;
                } else {
                    self->mUnk64 = 0x0;
                    goto tail28;
                }
                tail28:;
                {
                    self->mUnk54 = 0x0;
                }
            }
        }
    }
    goto tail30;
    tail2:;
    {
        u64 v88 = At<u64>(frame, 0x8);
        At<u32>(frame, 0x10) = m286;
        u32 v89 = (u32)self->mUnk54;
        self->mUnk48 = v88;
        u32 v90 = At<u32>(frame, 0x10);
        self->mUnk50 = v90;
        if (!(v89 != 0)) {
            self->mUnk54 = 0x1;
        }
    }
    tail30:;
    u32 v91 = self->mUnk78;
    u64 t33 = (u64)((u64)v91 & 0x1FFFFull);
    u64 t35 = (u64)&((Elem10*)((u8*)m66 + 0x570160))[t33];
    u64 v92 = At<u64>((void*)t35, 0x0);
    u64 v93 = At<u64>((void*)v92, 0x0);
    u64 v94 = At<u64>((void*)v93, 0x10);
    ((void (*)(u64, f32, f32, f32))v94)(v92, JUNK_S(0), JUNK_S(1), JUNK_S(2));
    u32 v95 = self->mUnk74;
    u64 t36 = (u64)((u64)v95 & 0x1FFFFull);
    u64 v96 = At<u64>((void*)v92, 0xA8);
    u64 t38 = (u64)&((Elem10*)((u8*)m66 + 0x570160))[t36];
    u64 v97 = At<u64>((void*)t38, 0x0);
    u64 v98 = At<u64>((void*)v97, 0x0);
    u64 v99 = At<u64>((void*)v98, 0x10);
    Pair2 p12 = ((Pair2 (*)(u64))v99)(v97);
    u64 r12 = p12.x;
    u64 y12 = p12.y;
    u64 v100 = At<u64>((void*)v97, 0x20);
    At<u32>(frame, 0x8) = 0x0;
    u64 v101 = At<u64>((void*)v100, 0x38);
    u32 v102 = At<u32>((void*)v101, 0x44);
    u64 v103 = At<u64>((void*)v101, 0x3C);
    At<u64>(self, 0x68) = v103;
    At<u32>(self, 0x70) = v102;
    u32 v104 = At<u32>((void*)v96, 0x10);
    u64 m336;
    u64 m337;
    if ((u32)(v104 + 0x1u) == 0) {
        m336 = r12;
        m337 = y12;
    } else {
        u64 v105 = At<u64>((void*)v96, 0x0);
        u64 v106 = (u64)(s32)At<u32>((void*)v105, 0x0);
        u64 m325;
        u64 m326;
        if ((u32)v106 == 0) {
            m325 = r12;
            m326 = y12;
        } else {
            u64 v107 = At<u64>((void*)v105, 0x8);
            u64 t39 = (u64)(v106 << 3);
            u64 m314;
            u64 m315;
            u64 l2 = t39;
            u64 l3 = v107;
            for (;;) {
                u64 v108 = At<u64>((void*)l3, 0x0);
                u64 t40 = (u64)((u8*)v108) + 0x23624ull;
                u32 v109 = At<u32>((void*)t40, 0x0);
                if (v109 == v104) {
                    Pair2 p13 = Fn_710019FB2C(v96, v108, (u8*)self + 0x68, (frame + 0x8), (u8*)v96 + 0xBF0, 0x1, 0x0, 0.0f);
                    u64 r13 = p13.x;
                    u64 y13 = p13.y;
                    if ((u32)r13 != 0) {
                        m314 = r13;
                        m315 = y13;
                        break;
                    } else {
                        f32 v110 = At<f32>(frame, 0x8);
                        f32 v111 = At<f32>(self, 0x6C);
                        f32 t41 = v111 - v110;
                        At<f32>(self, 0x6C) = t41;
                        m314 = r13;
                        m315 = y13;
                        break;
                    }
                } else {
                    u64 t42 = (u64)(l2 - 0x8ull);
                    if (l2 != 0x8ull) {
                        u64 nl2 = t42;
                        u64 nl3 = (u64)((u64)l3 + 0x8);
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m314 = r12;
                        m315 = v108;
                        break;
                    }
                }
            }
            m325 = m314;
            m326 = m315;
        }
        m336 = m325;
        m337 = m326;
    }
    f32 v112 = self->mUnkA4;
    f32 t43 = v112 - f0;
    u32 v113 = self->mUnk84;
    f32 t44 = 0.0f - t43;
    f32 t45 = (t44 >= 0.0f) ? 0.0f : t43;
    self->mUnkA4 = t45;
    if (v113 != 0x3u) {
        if (v113 == 0) {
            goto tail31;
        } else {
            if (v113 != 0x6u) {
                goto tail33;
            } else {
                goto tail31;
            }
            tail33:;
            {
                return m336;
            }
        }
    } else {
        goto tail31;
    }
    tail31:;
    {
        u64 v114 = self->mUnk08;
        u32 v115 = At<u32>((void*)v114, 0x34);
        void* m597;
        if (v115 == 0) {
            u32 v116 = self->mUnk80;
            u64 m364;
            if ((u32)(v116 + 0x1u) == 0) {
                goto tail37;
            }
            {
                u64 t46 = (u64)((u64)v116 & 0x1FFFFull);
                u64 t48 = (u64)&((Elem10*)((u8*)m66 + 0x570160))[t46];
                u64 v117 = At<u64>((void*)t48, 0x0);
                if (v117 == 0) {
                    goto tail37;
                }
                u32 v118 = At<u32>((void*)v117, 0x18);
                if (v118 != v116) {
                    goto tail37;
                }
                u32 v119 = (u32)At<u8>((void*)v117, 0x1C);
                u32 t49 = (u32)(v119 & 0x6u);
                if (t49 != 0x2u) {
                    goto tail37;
                }
                u64 v120 = At<u64>((void*)v117, 0x0);
                u64 v121 = At<u64>((void*)v120, 0x10);
                u64 r14 = ((u64 (*)(u64, u64, f32, f32, f32))v121)(v117, m337, t45, 0.0f, t44);
                if ((u32)r14 != 0xBB5E2061u) {
                    goto tail37;
                }
                m364 = v117;
                goto tail39;
            }
            tail37:;
            {
                m364 = 0x0;
            }
            tail39:;
            m597 = (u8*)m364 + 0x338;
            goto tail36;
        } else {
            u32 v122 = (u32)self->mUnk54;
            if (v122 == 0) {
                m597 = (u8*)self + 0x68;
                goto tail36;
            } else {
                u64 v123 = self->mUnk48;
                At<u32>(frame, 0x8) = 0x0;
                At<u64>(frame, 0x28) = v123;
                u32 v124 = self->mUnk50;
                At<u32>(frame, 0x30) = v124;
                u32 v125 = At<u32>((void*)v96, 0x10);
                u64 m394;
                u64 m393;
                if ((u32)(v125 + 0x1u) == 0) {
                    m394 = m337;
                    m393 = m336;
                } else {
                    u64 v126 = At<u64>((void*)v96, 0x0);
                    u64 v127 = (u64)(s32)At<u32>((void*)v126, 0x0);
                    u64 m383;
                    u64 m382;
                    if ((u32)v127 == 0) {
                        m383 = m337;
                        m382 = m336;
                    } else {
                        u64 v128 = At<u64>((void*)v126, 0x8);
                        u64 t50 = (u64)(v127 << 3);
                        u64 m372;
                        u64 m371;
                        u64 l4 = t50;
                        u64 l5 = v128;
                        for (;;) {
                            u64 v129 = At<u64>((void*)l5, 0x0);
                            u64 t51 = (u64)((u8*)v129) + 0x23624ull;
                            u32 v130 = At<u32>((void*)t51, 0x0);
                            if (v130 == v125) {
                                Pair2 p15 = Fn_710019FB2C(v96, v129, (frame + 0x28), (frame + 0x8), (u8*)v96 + 0xBF0, 0x1, 0x0, 0.0f);
                                u64 r15 = p15.x;
                                u64 y15 = p15.y;
                                if ((u32)r15 != 0) {
                                    m372 = y15;
                                    m371 = r15;
                                    break;
                                } else {
                                    f32 v131 = At<f32>(frame, 0x8);
                                    f32 v132 = At<f32>(frame, 0x2C);
                                    f32 t52 = v132 - v131;
                                    At<f32>(frame, 0x2C) = t52;
                                    m372 = y15;
                                    m371 = r15;
                                    break;
                                }
                            } else {
                                u64 t53 = (u64)(l4 - 0x8ull);
                                if (l4 != 0x8ull) {
                                    u64 nl4 = t53;
                                    u64 nl5 = (u64)((u64)l5 + 0x8);
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    m372 = v129;
                                    m371 = m336;
                                    break;
                                }
                            }
                        }
                        m383 = m372;
                        m382 = m371;
                    }
                    m394 = m383;
                    m393 = m382;
                }
                u64 v133 = self->mUnk08;
                u32 v134 = At<u32>((void*)v133, 0x34);
                void* m567;
                u64 m582;
                if (v134 == 0x2u) {
                    m567 = (frame + 0x28);
                    goto tail40;
                }
                {
                    f32 v135 = At<f32>(frame, 0x28);
                    f32 v136 = At<f32>(frame, 0x2C);
                    f32 v137 = At<f32>(frame, 0x30);
                    f32 v138 = At<f32>(self, 0x68);
                    f32 v139 = At<f32>(self, 0x6C);
                    f32 t54 = v136 - v139;
                    f32 v140 = At<f32>(self, 0x70);
                    u32 v141 = (u32)self->mUnk44;
                    f32 t55 = v135 - v138;
                    f32 t56 = v137 - v140;
                    f32 t57 = t54 * t54;
                    At<f32>(frame, 0x1C) = t55;
                    At<f32>(frame, 0x20) = t54;
                    f32 t58 = __builtin_elementwise_fma(t55, t55, t57);
                    f32 v142 = self->mUnk88;
                    At<f32>(frame, 0x24) = t56;
                    f32 t59 = __builtin_elementwise_fma(t56, t56, t58);
                    if (!(!(t59 > v142))) {
                        u64 m454;
                        f32 m452;
                        if (v141 != 0) {
                            self->mUnk44 = 0x0;
                            Pair2 p17 = Fn_710088CEE4(self, m66);
                            u64 r17 = p17.x;
                            u64 y17 = p17.y;
                            m454 = y17;
                            m452 = 0.0f;
                        } else {
                            m454 = m394;
                            m452 = t57;
                        }
                        u32 v145 = self->mUnk80;
                        u64 m483;
                        u64 m466;
                        u64 m479;
                        if ((u32)(v145 + 0x1u) == 0) {
                            m466 = m454;
                            goto tail41;
                        }
                        {
                            u64 t60 = (u64)((u64)v145 & 0x1FFFFull);
                            u64 t62 = (u64)&((Elem10*)((u8*)m66 + 0x570160))[t60];
                            u64 v146 = At<u64>((void*)t62, 0x0);
                            if (v146 == 0) {
                                m466 = m454;
                                goto tail41;
                            }
                            u32 v147 = At<u32>((void*)v146, 0x18);
                            if (v147 != v145) {
                                m466 = m454;
                                goto tail41;
                            }
                            u32 v148 = (u32)At<u8>((void*)v146, 0x1C);
                            u32 t63 = (u32)(v148 & 0x6u);
                            if (t63 != 0x2u) {
                                m466 = m454;
                                goto tail41;
                            }
                            u64 v149 = At<u64>((void*)v146, 0x0);
                            u64 v150 = At<u64>((void*)v149, 0x10);
                            Pair2 p18 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32))v150)(v146, m454, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m452);
                            u64 r18 = p18.x;
                            u64 y18 = p18.y;
                            if ((u32)r18 != 0xBB5E2061u) {
                                m466 = y18;
                                goto tail41;
                            }
                            m483 = v146;
                            m479 = y18;
                            goto tail43;
                        }
                        tail41:;
                        {
                            m483 = 0x0;
                            m479 = m466;
                        }
                        tail43:;
                        f32 v151 = At<f32>((void*)m483, 0x338);
                        f32 t64 = v135 - v151;
                        f32 v152 = At<f32>((void*)m483, 0x33C);
                        f32 v153 = At<f32>((void*)m483, 0x340);
                        f32 t65 = v136 - v152;
                        f32 t66 = v137 - v153;
                        At<f32>(frame, 0x8) = t64;
                        At<f32>(frame, 0xC) = t65;
                        f32 t67 = t65 * t65;
                        f32 t68 = __builtin_elementwise_fma(t64, t64, t67);
                        f32 v154 = self->mUnk90;
                        At<f32>(frame, 0x10) = t66;
                        f32 t69 = __builtin_elementwise_fma(t66, t66, t68);
                        u64 m499;
                        f32 m492;
                        f32 m493;
                        f32 m488;
                        u64 m495;
                        f32 m489;
                        f32 m491;
                        if (t69 > v154) {
                            Floats3f r19 = Fn_Normalized((frame + 0x8), m479);
                            u64 xj19_1 = JUNK_X(1);
                            u64 v155 = self->mUnk08;
                            f32 v156 = At<f32>((void*)v155, 0x3C);
                            f32 t70 = r19.f0 * v156;
                            f32 t71 = r19.f1 * v156;
                            f32 t72 = r19.f2 * v156;
                            f32 v157 = At<f32>((void*)m483, 0x338);
                            f32 t73 = v157 + t70;
                            f32 v158 = At<f32>((void*)m483, 0x33C);
                            f32 t74 = t71 + v158;
                            f32 v159 = At<f32>((void*)m483, 0x340);
                            f32 t75 = t72 + v159;
                            m499 = v155;
                            m492 = t73;
                            m493 = t74;
                            m488 = t75;
                            m495 = xj19_1;
                            m489 = t72;
                            m491 = 0.0f;
                        } else {
                            u64 v160 = self->mUnk08;
                            m499 = v160;
                            m492 = v135;
                            m493 = v136;
                            m488 = v137;
                            m495 = m479;
                            m489 = t66;
                            m491 = t67;
                        }
                        u32 v161 = At<u32>((void*)m499, 0x34);
                        At<f32>(frame, 0x8) = m492;
                        At<f32>(frame, 0xC) = m493;
                        At<f32>(frame, 0x10) = m488;
                        if (v161 == 0x1u) {
                            f32 t76 = v135 - m492;
                            f32 t77 = v136 - m493;
                            f32 v162 = self->mUnk8C;
                            f32 t78 = v137 - m488;
                            f32 t79 = t77 * t77;
                            f32 t80 = __builtin_elementwise_fma(t76, t76, t79);
                            At<f32>(frame, 0x34) = t76;
                            At<f32>(frame, 0x38) = t77;
                            At<f32>(frame, 0x3C) = t78;
                            f32 t81 = __builtin_elementwise_fma(t78, t78, t80);
                            if (!(!(t81 < v162))) {
                                f32 v163 = G_71013BE960;
                                f32 m505;
                                f32 m506;
                                f32 m507;
                                f32 m503;
                                f32 m504;
                                f32 m508;
                                if (!(t81 >= v163)) {
                                    goto tail44;
                                }
                                {
                                    u32 t82 = __builtin_bit_cast(u32, t76);
                                    u32 t83 = (u32)(t82 & 0x7F800000u);
                                    if (t83 == 0x7F800000u) {
                                        goto tail44;
                                    }
                                    u32 t84 = __builtin_bit_cast(u32, t77);
                                    u32 t85 = (u32)(t84 & 0x7F800000u);
                                    if (t85 == 0x7F800000u) {
                                        goto tail44;
                                    }
                                    u32 t86 = __builtin_bit_cast(u32, t78);
                                    u32 t87 = (u32)(t86 & 0x7F800000u);
                                    if (!(t87 != 0x7F800000u)) {
                                        goto tail44;
                                    }
                                    Floats3f r20 = Fn_Normalized((frame + 0x34), m495);
                                    f32 v164 = At<f32>(frame, 0x34);
                                    f32 v165 = At<f32>(frame, 0x38);
                                    f32 v166 = At<f32>(frame, 0x3C);
                                    m505 = v164;
                                    m506 = v165;
                                    m507 = v166;
                                    m503 = r20.f0;
                                    m504 = r20.f1;
                                    m508 = r20.f2;
                                    goto tail47;
                                }
                                tail44:;
                                {
                                    u32 v167 = self->mUnk74;
                                    u64 t88 = (u64)((u64)v167 & 0x1FFFFull);
                                    u64 t90 = (u64)&((Elem10*)((u8*)m66 + 0x570160))[t88];
                                    u64 v168 = At<u64>((void*)t90, 0x0);
                                    u64 v169 = At<u64>((void*)v168, 0x0);
                                    u64 v170 = At<u64>((void*)v169, 0x10);
                                    ((void (*)(u64, u64, f32, f32, f32, f32, f32))v170)(v168, m495, t81, v163, m489, JUNK_S(3), m491);
                                    u64 v171 = At<u64>((void*)v168, 0x20);
                                    u64 v172 = At<u64>((void*)v171, 0x38);
                                    f32 v173 = At<f32>((void*)v172, 0x8);
                                    f32 v174 = At<f32>((void*)v172, 0x18);
                                    f32 v175 = At<f32>((void*)v172, 0x28);
                                    m505 = t76;
                                    m506 = t77;
                                    m507 = t78;
                                    m503 = v173;
                                    m504 = v174;
                                    m508 = v175;
                                }
                                tail47:;
                                f32 t91 = m505 * m505;
                                f32 t92 = __builtin_elementwise_fma(m506, m506, t91);
                                f32 t93 = __builtin_elementwise_fma(m507, m507, t92);
                                f32 m514;
                                if (!(t93 > 0.0f)) {
                                    m514 = 0.0f;
                                } else {
                                    v4f t94 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                    f64 v176 = G_71013BF2E0;
                                    v4f t95 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t93, vdupq_n_f32(0), 0), 0), t94, 0);
                                    v4f t96 = vcombine_f32(vget_low_f32(vmaxq_f32(t95, vreinterpretq_f32_f64(vsetq_lane_f64(v176, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t97 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t96)), vdup_n_f32(0));
                                    v4f t98 = vcombine_f32(vget_low_f32(vmulq_f32(t97, t97)), vdup_n_f32(0));
                                    v4f t99 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t96, t98)), vdup_n_f32(0));
                                    v4f t100 = vcombine_f32(vget_low_f32(vmulq_f32(t97, t99)), vdup_n_f32(0));
                                    v4f t101 = vcombine_f32(vget_low_f32(vmulq_f32(t100, t100)), vdup_n_f32(0));
                                    v4f t102 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t96, t101)), vdup_n_f32(0));
                                    v4f t103 = vcombine_f32(vget_low_f32(vmulq_f32(t100, t102)), vdup_n_f32(0));
                                    f32 t104 = t93 * vgetq_lane_f32(t103, 0);
                                    m514 = t104;
                                }
                                f32 v177 = self->mUnk9C;
                                f32 t105 = v177 - m514;
                                u64 v178 = self->mUnk08;
                                f32 v179 = At<f32>((void*)v178, 0x44);
                                f32 t106 = __builtin_elementwise_fma(v179, 0.5f, t105);
                                f32 t107 = m503 * t106;
                                f32 t108 = m504 * t106;
                                f32 t109 = m508 * t106;
                                f32 t110 = m492 - t107;
                                f32 t111 = m493 - t108;
                                At<f32>(frame, 0x8) = t110;
                                At<f32>(frame, 0xC) = t111;
                                f32 t112 = m488 - t109;
                                At<f32>(frame, 0x10) = t112;
                            }
                        }
                        m567 = (frame + 0x8);
                        goto tail40;
                    }
                    u64 m441;
                    if (v141 != 0) {
                        m441 = m393;
                    } else {
                        u64 m429;
                        if (v134 != 0x1u) {
                            m429 = m393;
                        } else {
                            f32 v143 = self->mUnkA4;
                            u64 m417;
                            if (!(v143 == 0.0f)) {
                                m417 = m393;
                            } else {
                                f32 v144 = self->mUnk8C;
                                u64 m405;
                                if (!(t59 < v144)) {
                                    m405 = m393;
                                } else {
                                    u64 r16 = Fn_71007AA884(self, m66, v96, (frame + 0x1C));
                                    m405 = r16;
                                }
                                m417 = m405;
                            }
                            m429 = m417;
                        }
                        m441 = m429;
                    }
                    m582 = m441;
                    goto tail48;
                }
                tail40:;
                {
                    u64 r22 = Fn_71007AA0F4(self, m66, m567);
                    m582 = r22;
                }
                tail48:;
                return m582;
            }
        }
        tail36:;
        {
            return Fn_71007AA0F4(self, m66, m597);
        }
    }
}
