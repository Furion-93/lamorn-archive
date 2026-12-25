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

extern u8 G_71013A7DD8[] __asm__("g_71013A7DD8");  // "<unknown>"
extern u64 G_7101875EA8 __asm__("g_7101875EA8");
extern u64 G_7101875EB0 __asm__("g_7101875EB0");
extern u64 G_7101875EC0 __asm__("g_7101875EC0");
u64 Fn_710040A3C8(void*, u64, u64) __asm__("Fn_710040A3C8");
Result Fn_71009FFB30(u64, u64) __asm__("Fn_71009FFB30") NOCAPTURE;
Result Fn_7100E6D930(u64, u64) __asm__("Fn_7100E6D930") NOCAPTURE;
Result Fn_InitE6D680(u64, u64) __asm__("_Z10InitE6D680P9ObjE6D680m") NOCAPTURE;
Result Fn_InitE6EE70(u64, u64, u64, void*) __asm__("_Z10InitE6EE70P9ObjE6EE70mm") NOCAPTURE;
Result Fn_InitE6EF70(u64, u64, u64, void*) __asm__("_Z10InitE6EF70P9ObjE6EF70mm") NOCAPTURE;

struct Obj409570 {
    u8 mPad0[0x30];
    f32 mUnk30;  // 0x30
    u8 mPad34[0x14];
    u16 mUnk48;  // 0x48
    u8 mPad4A[0x6];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u8 mPad60[0x20];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x8];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x8];
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
};

u64 Fn_7100409570(Obj409570* self, u8* a1) __asm__("Fn_7100409570");

// 0x7100409570
u64 Fn_7100409570(Obj409570* self, u8* a1) {
    alignas(4) u8 locC[0xC];
    alignas(8) u8 loc18[0x8];
    u32 v0 = (u32)self->mUnk48;
    u64 v1 = self->mUnkA8;
    u64 t0 = (u64)(((s64)(u64)(u64)a1 < (s64)0x0ull) ? (u64)((u64)a1 + 0x3) : (u64)(u64)a1);
    u64 t1 = (u64)((s64)t0 >> 2);
    u64 t2 = (u64)(((u32)(v0 & 0x1u) == 0) ? t1 : (u64)(u64)a1);
    u64 m207;
    if (v1 == 0) {
        m207 = v1;
    } else {
        u64 v2 = At<u64>((void*)v1, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x10);
        u64 r0 = ((u64 (*)(u64))v3)(v1);
        u32 m205;
        if ((((u32)r0 >> 0) & 1) == 0) {
            goto tail0;
        }
        {
            u64 v4 = self->mUnkA8;
            u64 v5 = At<u64>((void*)v4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x20);
            Pair2 p1 = ((Pair2 (*)(u64))v6)(v4);
            u64 r1 = p1.x;
            u64 y1 = p1.y;
            u64 m10;
            if ((u32)r1 == 0) {
                m10 = y1;
                goto tail1;
            } else {
                u64 l0 = 0x0;
                for (;;) {
                    u64 v7 = self->mUnkA8;
                    u64 v8 = At<u64>((void*)v7, 0x0);
                    u64 v9 = At<u64>((void*)v8, 0x30);
                    u64 r2 = ((u64 (*)(u64, u64))v9)(v7, (u64)(u32)l0);
                    u64 v10 = self->mUnkA8;
                    u64 v11 = G_7101875EC0;
                    u64 v12 = At<u64>((void*)v10, 0x0);
                    u64 v13 = At<u64>((void*)v12, 0x28);
                    Pair2 p3 = ((Pair2 (*)(u64, u64))v13)(v10, (u64)(u32)l0);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    u32 t3 = (u32)((u32)r2 - 0x2u);
                    if (t3 >= 0x3u) {
                        if ((u32)r2 > 0x1u) {
                            goto tail2;
                        } else {
                            u64 v14 = self->mUnkB0;
                            if (v14 == 0) {
                                u32 t4 = (u32)((v11 != 0x0ull) ? 1 : 0);
                                new ((loc18 + 0x0)) Result(Fn_InitE6EE70((u64)(u32)r2, (u64)t4, r3, G_71013A7DD8));
                                u64 v15 = At<u64>(loc18, 0x0);
                                u64 v16 = self->mUnkB0;
                                if (!((u8*)v16 == (u8*)v15)) {
                                    self->mUnkB0 = v15;
                                    if (!(v16 == 0)) {
                                        u64 v17 = At<u64>((void*)v16, 0x0);
                                        u64 v18 = At<u64>((void*)v17, 0x8);
                                        ((void (*)(u64))v18)(v16);
                                    }
                                }
                                goto tail0;
                            } else {
                                goto tail2;
                            }
                        }
                    } else {
                        u64 v19 = self->mUnkC8;
                        if (v19 != 0) {
                            goto tail2;
                        } else {
                            u32 t5 = (u32)((v11 != 0x0ull) ? 1 : 0);
                            new ((loc18 + 0x0)) Result(Fn_InitE6EF70((u64)(u32)r2, (u64)t5, r3, G_71013A7DD8));
                            u64 v20 = At<u64>(loc18, 0x0);
                            u64 v21 = self->mUnkC8;
                            if (!((u8*)v21 == (u8*)v20)) {
                                self->mUnkC8 = v20;
                                if (!(v21 == 0)) {
                                    u64 v22 = At<u64>((void*)v21, 0x0);
                                    u64 v23 = At<u64>((void*)v22, 0x8);
                                    ((void (*)(u64))v23)(v21);
                                }
                            }
                            goto tail0;
                        }
                    }
                    tail2:;
                    {
                        u32 t6 = (u32)((u32)l0 + 0x1u);
                        if ((u32)r1 != t6) {
                            l0 = (u64)t6;
                            continue;
                        } else {
                            m10 = y3;
                            goto tail1;
                        }
                    }
                }
            }
            tail1:;
            {
                u64 v24 = self->mUnkB0;
                u64 m16;
                u32 m17;
                if (v24 == 0) {
                    m16 = m10;
                    m17 = 0x1;
                } else {
                    u64 v25 = At<u64>((void*)v24, 0x0);
                    u64 v26 = At<u64>((void*)v25, 0x10);
                    Pair2 p8 = ((Pair2 (*)(u64, u64, u64))v26)(v24, m10, JUNK_X(2));
                    u64 r8 = p8.x;
                    u64 y8 = p8.y;
                    m16 = y8;
                    m17 = (u32)r8;
                }
                u64 v27 = self->mUnkC8;
                u64 m22;
                u64 m23;
                if (v27 == 0) {
                    m22 = 0x1;
                    m23 = m16;
                } else {
                    u64 v28 = At<u64>((void*)v27, 0x0);
                    u64 v29 = At<u64>((void*)v28, 0x10);
                    Pair2 p9 = ((Pair2 (*)(u64, u64, u64))v29)(v27, m16, JUNK_X(2));
                    u64 r9 = p9.x;
                    u64 y9 = p9.y;
                    m22 = r9;
                    m23 = y9;
                }
                u32 t7 = (u32)(m17 & (u32)m22);
                if (((t7 >> 0) & 1) == 0) {
                    u64 v30 = self->mUnk98;
                    u64 t8 = (u64)((s64)t2 >> 1);
                    u64 t9 = (u64)(v30 >> 1);
                    u64 t10 = (u64)(((s64)t8 < (s64)(v30 >> 1)) ? t8 : t9);
                    u64 t11 = (u64)(((s64)v30 > (s64)0x0ull) ? t10 : t8);
                    u64 l1 = m22;
                    for (;;) {
                        u64 v31 = self->mUnk58;
                        u64 r10 = Fn_710040A3C8(self, v31, t11);
                        if ((((u32)r10 >> 0) & 1) != 0) {
                            l1 = r10;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v32 = self->mUnk58;
                    u64 t12 = (u64)(v32 + t2);
                    self->mUnk50 = t11;
                    self->mUnk58 = t12;
                    goto tail0;
                }
                u64 v33 = self->mUnkB0;
                u32 m32;
                u64 m31;
                if (v33 == 0) {
                    At<u32>(locC, 0x8) = 0x0;
                    At<u32>(locC, 0x4) = 0x0;
                    m32 = 0xFFFFFFFF;
                    m31 = m23;
                } else {
                    u64 v34 = At<u64>((void*)v33, 0x0);
                    u64 v35 = At<u64>((void*)v34, 0x90);
                    u64 r11 = ((u64 (*)(u64, u64, u64))v35)(v33, m23, JUNK_X(2));
                    At<u32>(locC, 0x8) = (u32)r11;
                    u64 v36 = self->mUnkB0;
                    u64 v37 = At<u64>((void*)v36, 0x0);
                    u64 v38 = At<u64>((void*)v37, 0x98);
                    u64 r12 = ((u64 (*)(u64))v38)(v36);
                    At<u32>(locC, 0x4) = (u32)r12;
                    u64 v39 = self->mUnkB0;
                    u64 v40 = At<u64>((void*)v39, 0x0);
                    u64 v41 = At<u64>((void*)v40, 0xA0);
                    Pair2 p13 = ((Pair2 (*)(u64))v41)(v39);
                    u64 r13 = p13.x;
                    u64 y13 = p13.y;
                    u32 t13 = (u32)(((u32)((u32)r13 + 0x1u) == 0) ? 0x0u : (u32)r13);
                    m32 = t13;
                    m31 = y13;
                }
                u64 v42 = self->mUnkC8;
                At<u32>(locC, 0x0) = m32;
                u64 m54;
                u32 m57;
                u32 m58;
                u32 m59;
                u32 m60;
                u32 m61;
                u32 m56;
                if (v42 == 0) {
                    m54 = m31;
                    m57 = 0x0;
                    m58 = 0x0;
                    m59 = 0xFFFFFFFF;
                    m60 = 0xFFFFFFFF;
                    m61 = 0xFFFFFFFF;
                    m56 = 0x0;
                } else {
                    u64 v43 = At<u64>((void*)v42, 0x0);
                    u64 v44 = At<u64>((void*)v43, 0x90);
                    u64 r14 = ((u64 (*)(u64, u64, u64))v44)(v42, m31, JUNK_X(2));
                    u64 v45 = self->mUnkC8;
                    u64 v46 = At<u64>((void*)v45, 0x0);
                    u64 v47 = At<u64>((void*)v46, 0x98);
                    u64 r15 = ((u64 (*)(u64))v47)(v45);
                    u64 v48 = self->mUnkC8;
                    u64 v49 = At<u64>((void*)v48, 0x0);
                    u64 v50 = At<u64>((void*)v49, 0xA0);
                    u64 r16 = ((u64 (*)(u64))v50)(v48);
                    u64 v51 = self->mUnkC8;
                    u64 v52 = At<u64>((void*)v51, 0x0);
                    u64 v53 = At<u64>((void*)v52, 0xA8);
                    u64 r17 = ((u64 (*)(u64))v53)(v51);
                    u64 v54 = self->mUnkC8;
                    u64 v55 = At<u64>((void*)v54, 0x0);
                    u64 v56 = At<u64>((void*)v55, 0xB0);
                    u64 r18 = ((u64 (*)(u64))v56)(v54);
                    u64 v57 = self->mUnkC8;
                    u64 v58 = At<u64>((void*)v57, 0x0);
                    u64 v59 = At<u64>((void*)v58, 0xB8);
                    Pair2 p19 = ((Pair2 (*)(u64))v59)(v57);
                    u64 r19 = p19.x;
                    u64 y19 = p19.y;
                    u32 t14 = (u32)(((u32)((u32)r19 + 0x1u) == 0) ? 0x2u : (u32)r19);
                    u32 m47;
                    u64 m46;
                    if ((u32)r1 == 0) {
                        m47 = (u32)r16;
                        m46 = y19;
                    } else {
                        u32 t15 = (u32)((u32)r1 - 0x1u);
                        u32 m39;
                        u64 m38;
                        u64 l2 = 0x0;
                        for (;;) {
                            u64 v60 = self->mUnkA8;
                            u64 v61 = At<u64>((void*)v60, 0x0);
                            u64 v62 = At<u64>((void*)v61, 0x58);
                            Pair2 p20 = ((Pair2 (*)(u64, u64))v62)(v60, (u64)(u32)l2);
                            u64 r20 = p20.x;
                            u64 y20 = p20.y;
                            if (((s32)(u32)r20 >= (s32)0x1u) ? (u32)r16 != (u32)r20 : 0) {
                                u32 t16 = (u32)(((s32)(u32)r20 > (s32)(u32)r16) ? (u32)r20 : (u32)r16);
                                m39 = t16;
                                m38 = y20;
                                break;
                            } else {
                                u32 t17 = (u32)((u32)l2 + 0x1u);
                                if (((s32)(u32)r20 <= (s32)0x0u) ? t15 != (u32)l2 : 0) {
                                    l2 = (u64)t17;
                                    continue;
                                } else {
                                    m39 = (u32)r16;
                                    m38 = y20;
                                    break;
                                }
                            }
                        }
                        m47 = m39;
                        m46 = m38;
                    }
                    u32 t18 = (u32)(((s32)m47 < (s32)0x1u) ? 0x3Cu : m47);
                    m54 = m46;
                    m57 = (u32)r14;
                    m58 = (u32)r15;
                    m59 = (u32)r17;
                    m60 = (u32)r18;
                    m61 = t14;
                    m56 = t18;
                }
                u64 v63 = self->mUnkB0;
                u64 m70;
                u64 m71;
                if (v63 == 0) {
                    m70 = m54;
                    m71 = 0x0;
                    goto tail6;
                } else {
                    u64 v64 = At<u64>((void*)v63, 0x0);
                    u64 v65 = At<u64>((void*)v64, 0x18);
                    u64 r21 = ((u64 (*)(u64, u64, u64))v65)(v63, m54, JUNK_X(2));
                    u64 v66 = self->mUnkB0;
                    u64 v67 = At<u64>((void*)v66, 0x0);
                    u64 v68 = At<u64>((void*)v67, 0x20);
                    Pair2 p22 = ((Pair2 (*)(u64))v68)(v66);
                    u64 r22 = p22.x;
                    u64 y22 = p22.y;
                    u64 v69 = self->mUnkB8;
                    u64 m63;
                    if (v69 != 0) {
                        m70 = y22;
                        m71 = r21;
                        goto tail6;
                    } else {
                        new ((loc18 + 0x0)) Result(Fn_71009FFB30(r21, r22));
                        u64 v70 = At<u64>(loc18, 0x0);
                        u64 v71 = self->mUnkB8;
                        if (!((u8*)v71 == (u8*)v70)) {
                            self->mUnkB8 = v70;
                            if (!(v71 == 0)) {
                                m63 = v71;
                                goto tail7;
                            }
                        }
                        goto tail0;
                    }
                    tail7:;
                    {
                        u64 v72 = At<u64>((void*)m63, 0x0);
                        u64 v73 = At<u64>((void*)v72, 0x8);
                        ((void (*)(u64))v73)(m63);
                        goto tail0;
                    }
                }
                tail6:;
                {
                    u64 v74 = self->mUnkC8;
                    u64 m82;
                    if (v74 == 0) {
                        m82 = m70;
                        goto tail10;
                    } else {
                        u64 v75 = At<u64>((void*)v74, 0x0);
                        u64 v76 = At<u64>((void*)v75, 0x18);
                        u64 r25 = ((u64 (*)(u64, u64, u64))v76)(v74, m70, JUNK_X(2));
                        u64 v77 = self->mUnkC8;
                        u64 v78 = At<u64>((void*)v77, 0x0);
                        u64 v79 = At<u64>((void*)v78, 0x20);
                        Pair2 p26 = ((Pair2 (*)(u64))v79)(v77);
                        u64 r26 = p26.x;
                        u64 y26 = p26.y;
                        u64 v80 = self->mUnkD0;
                        u64 m76;
                        if (v80 == 0) {
                            u64 v81 = self->mUnkC8;
                            u64 v82 = At<u64>((void*)v81, 0x0);
                            u64 v83 = At<u64>((void*)v82, 0x28);
                            u64 r27 = ((u64 (*)(u64))v83)(v81);
                            if ((u32)r27 != 0x1u) {
                                new ((loc18 + 0x0)) Result(Fn_InitE6D680(r25, r26));
                                u64 v84 = At<u64>(loc18, 0x0);
                                u64 v85 = self->mUnkD0;
                                if (!((u8*)v85 == (u8*)v84)) {
                                    self->mUnkD0 = v84;
                                    if (!(v85 == 0)) {
                                        m76 = v85;
                                        goto tail11;
                                    }
                                }
                            } else {
                                new ((loc18 + 0x0)) Result(Fn_7100E6D930((u64)m57, (u64)m58));
                                u64 v86 = At<u64>(loc18, 0x0);
                                At<u64>(loc18, 0x0) = 0x0;
                                u64 v87 = self->mUnkD0;
                                if (!((u8*)v87 == (u8*)v86)) {
                                    self->mUnkD0 = v86;
                                    if (!(v87 == 0)) {
                                        u64 v88 = At<u64>((void*)v87, 0x0);
                                        u64 v89 = At<u64>((void*)v88, 0x8);
                                        ((void (*)(u64))v89)(v87);
                                        u64 v90 = At<u64>(loc18, 0x0);
                                        if (!(v90 == 0)) {
                                            At<u64>(loc18, 0x0) = 0x0;
                                            m76 = v90;
                                            goto tail11;
                                        }
                                    }
                                }
                            }
                            goto tail0;
                        } else {
                            m82 = y26;
                            goto tail10;
                        }
                        tail11:;
                        {
                            u64 v91 = At<u64>((void*)m76, 0x0);
                            u64 v92 = At<u64>((void*)v91, 0x8);
                            ((void (*)(u64))v92)(m76);
                            goto tail0;
                        }
                    }
                    tail10:;
                    {
                        u64 v93 = self->mUnkB8;
                        if (v93 == 0) {
                            goto tail15;
                        } else {
                            u64 v94 = self->mUnkC0;
                            if (v94 != 0) {
                                goto tail15;
                            } else {
                                u64 v95 = G_7101875EA8;
                                u64 m89;
                                if (v95 == 0) {
                                    goto tail15;
                                } else {
                                    f32 v96 = self->mUnk30;
                                    u32 v97 = At<u32>(locC, 0x8);
                                    u32 v98 = At<u32>(locC, 0x0);
                                    u32 v99 = At<u32>(locC, 0x4);
                                    u64 r32 = ((u64 (*)(u32, u32, u32, f32))v95)((u64)v97, (u64)v99, (u64)v98, v96);
                                    u64 v100 = self->mUnkC0;
                                    if (!((u8*)v100 == (u8*)r32)) {
                                        self->mUnkC0 = r32;
                                        if (!(v100 == 0)) {
                                            m89 = v100;
                                            goto tail17;
                                        }
                                    }
                                    goto tail0;
                                }
                                tail17:;
                                {
                                    u64 v101 = At<u64>((void*)m89, 0x0);
                                    u64 v102 = At<u64>((void*)v101, 0x8);
                                    ((void (*)(u64))v102)(m89);
                                    goto tail0;
                                }
                            }
                        }
                        tail15:;
                        {
                            u64 v103 = self->mUnkD0;
                            if (v103 == 0) {
                                goto tail20;
                            } else {
                                u64 v104 = self->mUnkD8;
                                if (v104 != 0) {
                                    goto tail20;
                                } else {
                                    u64 v105 = G_7101875EB0;
                                    if (v105 == 0) {
                                        goto tail20;
                                    } else {
                                        u64 r34 = ((u64 (*)(u64, u64, u64, u64, u32))v105)((u64)m57, (u64)m58, (u64)m59, (u64)m60, (u64)m61);
                                        u64 v106 = self->mUnkD8;
                                        if (!((u8*)v106 == (u8*)r34)) {
                                            self->mUnkD8 = r34;
                                            if (!(v106 == 0)) {
                                                u64 v107 = At<u64>((void*)v106, 0x0);
                                                u64 v108 = At<u64>((void*)v107, 0x8);
                                                ((void (*)(u64))v108)(v106);
                                            }
                                        }
                                        goto tail0;
                                    }
                                }
                            }
                            tail20:;
                            {
                                u64 v109 = self->mUnkC0;
                                u64 m118;
                                if (v109 == 0) {
                                    m118 = m82;
                                } else {
                                    u64 v110 = At<u64>((void*)v109, 0x0);
                                    u64 v111 = At<u64>((void*)v110, 0x38);
                                    Pair2 p36 = ((Pair2 (*)(u64, u64, u64))v111)(v109, m71, JUNK_X(2));
                                    u64 r36 = p36.x;
                                    u64 y36 = p36.y;
                                    u64 v112 = self->mUnkC8;
                                    self->mUnk90 = r36;
                                    u64 m110;
                                    u64 m111;
                                    if (v112 == 0) {
                                        m110 = r36;
                                        m111 = y36;
                                    } else {
                                        u64 v113 = At<u64>((void*)v112, 0x0);
                                        u64 v114 = At<u64>((void*)v113, 0x28);
                                        Pair2 p37 = ((Pair2 (*)(u64))v114)(v112);
                                        u64 r37 = p37.x;
                                        u64 y37 = p37.y;
                                        u64 v115 = self->mUnk90;
                                        u32 t19 = (u32)(((u32)r37 != 0x1u) ? 1 : 0);
                                        u64 t20 = (u64)(((u64)t19 & 0xFFFFFFFF) << 1);
                                        u64 t21 = (u64)(v115 << (t20 & 63));
                                        self->mUnk90 = t21;
                                        m110 = t21;
                                        m111 = y37;
                                    }
                                    if (!(((m110 >> 63) & 1) == 0)) {
                                        self->mUnk90 = 0x0;
                                    }
                                    m118 = m111;
                                }
                                u64 v116 = self->mUnkC8;
                                u64 m120;
                                if (v116 == 0) {
                                    u64 v117 = self->mUnk98;
                                    m120 = v117;
                                } else {
                                    u32 t22 = (u32)(m56 == 0 ? 0 : 0xF4240u / m56);
                                    self->mUnk98 = (u64)t22;
                                    m120 = (u64)t22;
                                }
                                u64 v118 = self->mUnk90;
                                u64 v119 = self->mUnkA8;
                                u64 t23 = (u64)(((s64)m120 > (s64)v118) ? m120 : v118);
                                u64 v120 = self->mUnk58;
                                u64 t24 = (u64)(t23 - v120);
                                At<u64>(self, 0x60) = t24;
                                u64 v121 = At<u64>((void*)v119, 0x0);
                                u64 v122 = At<u64>((void*)v121, 0x98);
                                u64 r38 = ((u64 (*)(u64, u64, u64))v122)(v119, m118, JUNK_X(2));
                                u64 v123 = self->mUnkB0;
                                u64 m154;
                                if (v123 == 0) {
                                    goto tail23;
                                }
                                {
                                    u64 v124 = At<u64>((void*)v123, 0x0);
                                    u64 v125 = At<u64>((void*)v124, 0x80);
                                    u64 r39 = ((u64 (*)(u64))v125)(v123);
                                    void* m121;
                                    if ((((u32)r39 >> 0) & 1) != 0) {
                                        goto tail24;
                                    } else {
                                        goto tail23;
                                    }
                                    tail24:;
                                    {
                                        u64 v126 = At<u64>(self, 0x60);
                                        At<void*>(self, 0x60) = (u8*)v126 + 0x3D090;
                                        m121 = (u8*)v126 + 0x3D090;
                                    }
                                    m154 = (u64)(u64)m121;
                                    goto tail26;
                                }
                                tail23:;
                                {
                                    u64 v127 = self->mUnkC8;
                                    u64 m147;
                                    void* m134;
                                    if (v127 == 0) {
                                        if (!((((u32)r38 >> 0) & 1) != 0)) {
                                            goto tail27;
                                        }
                                        u64 v128 = At<u64>(self, 0x60);
                                        At<void*>(self, 0x60) = (u8*)v128 + 0x3D090;
                                        m134 = (u8*)v128 + 0x3D090;
                                    } else {
                                        u64 v129 = At<u64>((void*)v127, 0x0);
                                        u64 v130 = At<u64>((void*)v129, 0x80);
                                        u64 r40 = ((u64 (*)(u64))v130)(v127);
                                        u32 t25 = (u32)((u32)r38 | (u32)r40);
                                        if (((t25 >> 0) & 1) == 0) {
                                            goto tail27;
                                        }
                                        u64 v131 = At<u64>(self, 0x60);
                                        At<void*>(self, 0x60) = (u8*)v131 + 0x3D090;
                                        m134 = (u8*)v131 + 0x3D090;
                                    }
                                    m147 = (u64)(u64)m134;
                                    goto tail28;
                                    tail27:;
                                    {
                                        u64 v132 = At<u64>(self, 0x60);
                                        m147 = v132;
                                    }
                                    tail28:;
                                    m154 = m147;
                                }
                                tail26:;
                                if (!(((m154 >> 63) & 1) == 0)) {
                                    At<u64>(self, 0x60) = 0x0;
                                }
                                u64 v133 = self->mUnk90;
                                u64 v134 = self->mUnk98;
                                u64 t26 = (u64)(((s64)v134 > (s64)v133) ? v134 : v133);
                                u64 t27 = (u64)(t26 & ~ (u64)((s64)t26 >> 63));
                                self->mUnk80 = t27;
                            }
                        }
                    }
                }
            }
            m205 = 0x0;
            goto tail29;
        }
        tail0:;
        {
            m205 = 0x1;
        }
        tail29:;
        m207 = (u64)m205;
    }
    return m207;
}
