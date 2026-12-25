// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013B794B[] __asm__("g_71013B794B");  // "uint8_t"
u64 Fn_71001024A8(void*, void*) __asm__("Fn_71001024A8");
u64 Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_CInputStream_Read(void*, u64, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_InitFF8F0(void*, u64, u64, u64) __asm__("_Z9InitFF8F0P8ObjFF8F0jjmf");
void Fn_StreamId128_C1ER12CI(void*, void*) __asm__("_ZN11StreamId128C1ER12CInputStream");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjFF15C {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u8 mPad18[0x40];
    u16 mUnk58;  // 0x58
    u16 mUnk5A;  // 0x5A
    u16 mUnk5C;  // 0x5C
    u16 mUnk5E;  // 0x5E
    u32 mUnk60;  // 0x60
    u8 mPad64[0x104];
    u64 mUnk168;  // 0x168
};

void InitFF15C(ObjFF15C* self, u8* a1);

// 0x71000FF15C
void InitFF15C(ObjFF15C* self, u8* a1) {
    alignas(16) u8 frame[0x60];
    Fn_7100144F8C(self, a1);
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0x0) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0x0), 0x4, 0x0);
        u32 v1 = At<u32>(frame, 0x0);
        m6 = v1;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = At<u32>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
        m6 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 m7;
    if (v6 == 0) {
        u32 t1 = (u32)__builtin_bswap32(m6);
        m7 = t1;
    } else {
        m7 = m6;
    }
    self->mUnk10 = m7;
    u32 v7 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0x0) = 0x0;
    u32 m14;
    if (v7 == 0) {
        Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0x0), 0x4, 0x0);
        u32 v8 = At<u32>(frame, 0x0);
        m14 = v8;
    } else {
        u64 v9 = At<u64>(a1, 0x20);
        u64 v10 = At<u64>(a1, 0x8);
        u64 t2 = (u64)((u8*)v9) + v10;
        u32 v11 = At<u32>((void*)t2, 0x0);
        At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
        u64 v12 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
        m14 = v11;
    }
    u32 v13 = At<u32>(a1, 0x38);
    u32 m15;
    if (v13 == 0) {
        u32 t3 = (u32)__builtin_bswap32(m14);
        m15 = t3;
    } else {
        m15 = m14;
    }
    self->mUnk14 = m15;
    if (!((s32)m15 < (s32)0x1u)) {
        u64 l1 = 0x0;
        for (;;) {
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x0) = 0x0;
            u32 m17;
            if (v14 == 0) {
                Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0x0), 0x4, 0x0);
                u32 v15 = At<u32>(frame, 0x0);
                m17 = v15;
            } else {
                u64 v16 = At<u64>(a1, 0x20);
                u64 v17 = At<u64>(a1, 0x8);
                u64 t4 = (u64)((u8*)v16) + v17;
                u32 v18 = At<u32>((void*)t4, 0x0);
                At<void*>(a1, 0x8) = (u8*)v17 + 0x4;
                u64 v19 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v19 + 0x4;
                m17 = v18;
            }
            u32 v20 = At<u32>(a1, 0x38);
            u32 m18;
            if (v20 == 0) {
                u32 t5 = (u32)__builtin_bswap32(m17);
                m18 = t5;
            } else {
                m18 = m17;
            }
            u64 t6 = (u64)((u8*)self + 0x18) + (l1 << 2);
            At<u32>((void*)t6, 0x0) = m18;
            u64 v21 = (u64)(s32)self->mUnk14;
            if ((s64)(u64)((u64)l1 + 0x1) < (s64)v21) {
                u64 nl1 = (u64)((u64)l1 + 0x1);
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
    u32 v22 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x0) = 0x0;
    u32 m26;
    if (v22 == 0) {
        Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0x0), 0x2, 0x0);
        u32 v23 = (u32)At<u16>(frame, 0x0);
        m26 = v23;
    } else {
        u64 v24 = At<u64>(a1, 0x20);
        u64 v25 = At<u64>(a1, 0x8);
        u64 t7 = (u64)((u8*)v24) + v25;
        u32 v26 = (u32)At<u16>((void*)t7, 0x0);
        At<void*>(a1, 0x8) = (u8*)v25 + 0x2;
        u64 v27 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v27 + 0x2;
        m26 = v26;
    }
    u32 v28 = At<u32>(a1, 0x38);
    u32 m27;
    if (v28 == 0) {
        u32 t8 = (u32)(u32)(((m26 >> 8) & 0x00FF00FF) | ((m26 & 0x00FF00FF) << 8));
        m27 = t8;
    } else {
        m27 = m26;
    }
    self->mUnk58 = (u16)m27;
    u32 v29 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x0) = 0x0;
    u32 m29;
    if (v29 == 0) {
        Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0x0), 0x2, 0x0);
        u32 v30 = (u32)At<u16>(frame, 0x0);
        m29 = v30;
    } else {
        u64 v31 = At<u64>(a1, 0x20);
        u64 v32 = At<u64>(a1, 0x8);
        u64 t9 = (u64)((u8*)v31) + v32;
        u32 v33 = (u32)At<u16>((void*)t9, 0x0);
        At<void*>(a1, 0x8) = (u8*)v32 + 0x2;
        u64 v34 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v34 + 0x2;
        m29 = v33;
    }
    u32 v35 = At<u32>(a1, 0x38);
    u32 m30;
    if (v35 == 0) {
        u32 t10 = (u32)(u32)(((m29 >> 8) & 0x00FF00FF) | ((m29 & 0x00FF00FF) << 8));
        m30 = t10;
    } else {
        m30 = m29;
    }
    self->mUnk5A = (u16)m30;
    u32 v36 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x0) = 0x0;
    u32 m32;
    if (v36 == 0) {
        Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0x0), 0x2, 0x0);
        u32 v37 = (u32)At<u16>(frame, 0x0);
        m32 = v37;
    } else {
        u64 v38 = At<u64>(a1, 0x20);
        u64 v39 = At<u64>(a1, 0x8);
        u64 t11 = (u64)((u8*)v38) + v39;
        u32 v40 = (u32)At<u16>((void*)t11, 0x0);
        At<void*>(a1, 0x8) = (u8*)v39 + 0x2;
        u64 v41 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v41 + 0x2;
        m32 = v40;
    }
    u32 v42 = At<u32>(a1, 0x38);
    u32 m33;
    if (v42 == 0) {
        u32 t12 = (u32)(u32)(((m32 >> 8) & 0x00FF00FF) | ((m32 & 0x00FF00FF) << 8));
        m33 = t12;
    } else {
        m33 = m32;
    }
    self->mUnk5C = (u16)m33;
    u32 v43 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x0) = 0x0;
    u32 m35;
    if (v43 == 0) {
        Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0x0), 0x2, 0x0);
        u32 v44 = (u32)At<u16>(frame, 0x0);
        m35 = v44;
    } else {
        u64 v45 = At<u64>(a1, 0x20);
        u64 v46 = At<u64>(a1, 0x8);
        u64 t13 = (u64)((u8*)v45) + v46;
        u32 v47 = (u32)At<u16>((void*)t13, 0x0);
        At<void*>(a1, 0x8) = (u8*)v46 + 0x2;
        u64 v48 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v48 + 0x2;
        m35 = v47;
    }
    u32 v49 = At<u32>(a1, 0x38);
    u32 m36;
    if (v49 == 0) {
        u32 t14 = (u32)(u32)(((m35 >> 8) & 0x00FF00FF) | ((m35 & 0x00FF00FF) << 8));
        m36 = t14;
    } else {
        m36 = m35;
    }
    self->mUnk5E = (u16)m36;
    u32 v50 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0x0) = 0x0;
    u32 m38;
    if (v50 == 0) {
        Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0x0), 0x4, 0x0);
        u32 v51 = At<u32>(frame, 0x0);
        m38 = v51;
    } else {
        u64 v52 = At<u64>(a1, 0x20);
        u64 v53 = At<u64>(a1, 0x8);
        u64 t15 = (u64)((u8*)v52) + v53;
        u32 v54 = At<u32>((void*)t15, 0x0);
        At<void*>(a1, 0x8) = (u8*)v53 + 0x4;
        u64 v55 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v55 + 0x4;
        m38 = v54;
    }
    u32 v56 = At<u32>(a1, 0x38);
    u32 m39;
    if (v56 == 0) {
        u32 t16 = (u32)__builtin_bswap32(m38);
        m39 = t16;
    } else {
        m39 = m38;
    }
    self->mUnk60 = m39;
    Fn_memset((u8*)self + 0x64, 0x0, 0x100);
    self->mUnk168 = 0x0;
    u64 l2 = 0x0;
    for (;;) {
        u32 v57 = (u32)At<u8>(a1, 0x29);
        At<u32>(frame, 0x0) = 0x0;
        u32 m40;
        if (v57 == 0) {
            Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0x0), 0x4, 0x0);
            u32 v58 = At<u32>(frame, 0x0);
            m40 = v58;
        } else {
            u64 v59 = At<u64>(a1, 0x20);
            u64 v60 = At<u64>(a1, 0x8);
            u64 t17 = (u64)((u8*)v59) + v60;
            u32 v61 = At<u32>((void*)t17, 0x0);
            At<void*>(a1, 0x8) = (u8*)v60 + 0x4;
            u64 v62 = At<u64>(a1, 0x30);
            At<void*>(a1, 0x30) = (u8*)v62 + 0x4;
            m40 = v61;
        }
        u32 v63 = At<u32>(a1, 0x38);
        u32 m41;
        if (v63 == 0) {
            u32 t18 = (u32)__builtin_bswap32(m40);
            m41 = t18;
        } else {
            m41 = m40;
        }
        u64 t19 = (u64)((u64)(u64)self + l2);
        At<u32>(frame, 0x0) = 0x0;
        At<u32>((void*)t19, 0x64) = m41;
        u32 v64 = (u32)At<u8>(a1, 0x29);
        u32 m42;
        if (v64 == 0) {
            Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0x0), 0x4, 0x0);
            u32 v65 = At<u32>(frame, 0x0);
            m42 = v65;
        } else {
            u64 v66 = At<u64>(a1, 0x20);
            u64 v67 = At<u64>(a1, 0x8);
            u64 t20 = (u64)((u8*)v66) + v67;
            u32 v68 = At<u32>((void*)t20, 0x0);
            At<void*>(a1, 0x8) = (u8*)v67 + 0x4;
            u64 v69 = At<u64>(a1, 0x30);
            At<void*>(a1, 0x30) = (u8*)v69 + 0x4;
            m42 = v68;
        }
        u32 v70 = At<u32>(a1, 0x38);
        u32 m43;
        if (v70 == 0) {
            u32 t21 = (u32)__builtin_bswap32(m42);
            m43 = t21;
        } else {
            m43 = m42;
        }
        At<u32>((void*)t19, 0x68) = m43;
        u32 v71 = (u32)At<u8>(a1, 0x29);
        At<u32>(frame, 0x0) = 0x0;
        u32 m44;
        if (v71 == 0) {
            Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0x0), 0x4, 0x0);
            u32 v72 = At<u32>(frame, 0x0);
            m44 = v72;
        } else {
            u64 v73 = At<u64>(a1, 0x20);
            u64 v74 = At<u64>(a1, 0x8);
            u64 t22 = (u64)((u8*)v73) + v74;
            u32 v75 = At<u32>((void*)t22, 0x0);
            At<void*>(a1, 0x8) = (u8*)v74 + 0x4;
            u64 v76 = At<u64>(a1, 0x30);
            At<void*>(a1, 0x30) = (u8*)v76 + 0x4;
            m44 = v75;
        }
        u32 v77 = At<u32>(a1, 0x38);
        u32 m45;
        if (v77 == 0) {
            u32 t23 = (u32)__builtin_bswap32(m44);
            m45 = t23;
        } else {
            m45 = m44;
        }
        At<u32>((void*)t19, 0x6C) = m45;
        u32 v78 = (u32)At<u8>(a1, 0x29);
        At<u32>(frame, 0x0) = 0x0;
        u32 m46;
        if (v78 == 0) {
            Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0x0), 0x4, 0x0);
            u32 v79 = At<u32>(frame, 0x0);
            m46 = v79;
        } else {
            u64 v80 = At<u64>(a1, 0x20);
            u64 v81 = At<u64>(a1, 0x8);
            u64 t24 = (u64)((u8*)v80) + v81;
            u32 v82 = At<u32>((void*)t24, 0x0);
            At<void*>(a1, 0x8) = (u8*)v81 + 0x4;
            u64 v83 = At<u64>(a1, 0x30);
            At<void*>(a1, 0x30) = (u8*)v83 + 0x4;
            m46 = v82;
        }
        u32 v84 = At<u32>(a1, 0x38);
        u32 m47;
        if (v84 == 0) {
            u32 t25 = (u32)__builtin_bswap32(m46);
            m47 = t25;
        } else {
            m47 = m46;
        }
        At<u32>((void*)t19, 0x70) = m47;
        if ((u64)((u64)l2 + 0x10) != 0x100ull) {
            l2 = (u64)((u64)l2 + 0x10);
            continue;
        } else {
            break;
        }
    }
    u32 v85 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0x0) = 0x0;
    u32 m51;
    if (v85 == 0) {
        Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0x0), 0x4, 0x0);
        u32 v86 = At<u32>(frame, 0x0);
        m51 = v86;
    } else {
        u64 v87 = At<u64>(a1, 0x20);
        u64 v88 = At<u64>(a1, 0x8);
        u64 t26 = (u64)((u8*)v87) + v88;
        u32 v89 = At<u32>((void*)t26, 0x0);
        At<void*>(a1, 0x8) = (u8*)v88 + 0x4;
        u64 v90 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v90 + 0x4;
        m51 = v89;
    }
    u32 v91 = At<u32>(a1, 0x38);
    u32 m52;
    if (v91 == 0) {
        u32 t27 = (u32)__builtin_bswap32(m51);
        m52 = t27;
    } else {
        m52 = m51;
    }
    if (!(m52 == 0)) {
        u32 v92 = (u32)At<u8>(a1, 0x29);
        At<u32>(frame, 0x0) = 0x0;
        u32 m53;
        u32 m54;
        if (v92 == 0) {
            Fn_CInputStream_Read(a1, (u64)(u64)(frame + 0x0), 0x4, 0x0);
            u32 v93 = At<u32>(frame, 0x0);
            u32 v94 = At<u32>(a1, 0x38);
            m53 = v94;
            m54 = v93;
        } else {
            u64 v95 = At<u64>(a1, 0x20);
            u64 v96 = At<u64>(a1, 0x8);
            u64 t28 = (u64)((u8*)v95) + v96;
            u32 v97 = At<u32>((void*)t28, 0x0);
            At<void*>(a1, 0x8) = (u8*)v96 + 0x4;
            u64 v98 = At<u64>(a1, 0x30);
            At<void*>(a1, 0x30) = (u8*)v98 + 0x4;
            m53 = v91;
            m54 = v97;
        }
        u32 m55;
        if (m53 == 0) {
            u32 t29 = (u32)__builtin_bswap32(m54);
            m55 = t29;
        } else {
            m55 = m54;
        }
        u64 r16 = Fn_AllocTagged((u64)m52, 0x2, 0x1, (u64)m55, G_71013B3A56, G_71013B794B);
        u64 v99 = self->mUnk168;
        if (v99 != r16) {
            self->mUnk168 = r16;
            if (!(v99 == 0)) {
                HeapFreeSel((void*)v99);  // inline HeapFreeSel
            }
        }
        u64 l4 = 0x0;
        for (;;) {
            u64 t35 = (u64)((u64)((u64)self + 0x64) + (l4 << 4));
            u64 v106 = self->mUnk168;
            u32 v107 = (u32)self->mUnk58;
            u32 v108 = At<u32>((void*)t35, 0x8);
            u64 t36 = (u64)(v106 + (u64)v108);
            u32 v109 = At<u32>((void*)t35, 0x0);
            u64 r18 = Fn_InitFF8F0(a1, (u64)v107, (u64)v109, t36);
            if ((((u32)r18 >> 0) & 1) == 0) {
                u32 v110 = At<u32>((void*)t35, 0x0);
                if (!(v110 == 0)) {
                    u64 l5 = 0x0;
                    for (;;) {
                        Fn_71001024A8((frame + 0x0), a1);
                        u64 v111 = At<u64>(frame, 0x0);
                        u64 t37 = (u64)&((u64*)(t36))[l5];
                        At<u64>((void*)t37, 0x0) = v111;
                        u32 v112 = At<u32>((void*)t35, 0x0);
                        if ((u64)((u64)l5 + 0x1) < (u64)v112) {
                            l5 = (u64)((u64)l5 + 0x1);
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            if ((u64)((u64)l4 + 0x1) != 0x10ull) {
                u64 nl4 = (u64)((u64)l4 + 0x1);
                l4 = nl4;
                continue;
            } else {
                break;
            }
        }
    }
    u64 l6 = 0x0;
    for (;;) {
        u64 t38 = (u64)((u64)((u64)self + 0x64) + (l6 << 4));
        u64 v113 = self->mUnk168;
        u32 v114 = At<u32>((void*)t38, 0xC);
        u64 t39 = (u64)(v113 + (u64)v114);
        u32 v115 = (u32)self->mUnk5C;
        if (v115 == 0) {
            u32 v116 = (u32)self->mUnk5A;
            u32 v117 = At<u32>((void*)t38, 0x0);
            At<u64>(frame, 0x28) = t38;
            u64 r20 = Fn_InitFF8F0(a1, (u64)v116, (u64)v117, t39);
            if (!((((u32)r20 >> 0) & 1) != 0)) {
                u64 v118 = At<u64>(frame, 0x28);
                u32 v119 = At<u32>((void*)v118, 0x0);
                if (!(v119 == 0)) {
                    u64 l7 = t39;
                    u64 l8 = 0x0;
                    for (;;) {
                        Fn_StreamId128_C1ER12CI((frame + 0x0), a1);
                        u64 v120 = At<u64>(frame, 0x0);
                        u64 v121 = At<u64>(frame, 0x8);
                        At<u64>((void*)l7, 0x0) = v120;
                        At<u64>((void*)l7, 0x8) = v121;
                        u64 v122 = At<u64>(frame, 0x28);
                        u32 v123 = At<u32>((void*)v122, 0x0);
                        if ((u64)((u64)l8 + 0x1) < (u64)v123) {
                            u64 nl7 = (u64)((u64)l7 + 0x10);
                            u64 nl8 = (u64)((u64)l8 + 0x1);
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
        } else {
            u32 v124 = At<u32>((void*)t38, 0x0);
            u32 v125 = (u32)self->mUnk5E;
            u32 t40 = (u32)(0x7u + v124 * v125);
            if (t40 >= 0x8u) {
                u32 t41 = (u32)(t40 >> 3);
                Fn_CInputStream_Read(a1, t39, (u64)t41, 0x0);
            }
        }
        if ((u64)((u64)l6 + 0x1) != 0x10ull) {
            l6 = (u64)((u64)l6 + 0x1);
            continue;
        } else {
            break;
        }
    }
    u32 v126 = (u32)self->mUnk5C;
    if (!(v126 == 0)) {
        u64 v127 = self->mUnk168;
        u32 v128 = self->mUnk60;
        u64 t42 = (u64)(v127 + (u64)v128);
        u32 v129 = (u32)self->mUnk5A;
        u64 r23 = Fn_InitFF8F0(a1, (u64)v129, (u64)v126, t42);
        if ((((u32)r23 >> 0) & 1) == 0) {
            u32 v130 = (u32)self->mUnk5C;
            if (!(v130 == 0)) {
                u64 l9 = t42;
                u64 l10 = 0x0;
                for (;;) {
                    Fn_StreamId128_C1ER12CI((frame + 0x0), a1);
                    u64 v131 = At<u64>(frame, 0x0);
                    u64 v132 = At<u64>(frame, 0x8);
                    At<u64>((void*)l9, 0x0) = v131;
                    At<u64>((void*)l9, 0x8) = v132;
                    u32 v133 = (u32)self->mUnk5C;
                    if ((u64)((u64)l10 + 0x1) < (u64)v133) {
                        u64 nl9 = (u64)((u64)l9 + 0x10);
                        u64 nl10 = (u64)((u64)l10 + 0x1);
                        l9 = nl9;
                        l10 = nl10;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
}
