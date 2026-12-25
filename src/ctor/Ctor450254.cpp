// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013D3444[] __asm__("g_71013D3444");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_71002EDCB0(void*, u32, u64) __asm__("Fn_71002EDCB0");
void Fn_71004509A8(u64, void*, u64) __asm__("Fn_71004509A8");
u64 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj450254 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x3C];
    u32 mUnk54;  // 0x54
    u32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
    u8 mUnk60;  // 0x60
    u8 mUnk61;  // 0x61
    u8 mUnk62;  // 0x62
    u8 mUnk63;  // 0x63
    u8 mUnk64;  // 0x64
};

void Init450254(Obj450254* self, u8* a1, u64 a2);

// 0x7100450254
void Init450254(Obj450254* self, u8* a1, u64 a2) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x70];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u64>(loc0, 0x8) = a2;
    At<u16>(loc10, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(loc10, 0x0);
        m6 = v1;
        m4 = r0;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
        m4 = (u64)(u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    if (!(t2 == 0)) {
        At<void*>(loc0, 0x0) = (u8*)self + 0x18;
        u64 v7 = (u64)Got_7101822E08;
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc10, 0x0) = 0x0;
            u32 m8;
            if (v8 == 0) {
                Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);
                u32 v9 = At<u32>(loc10, 0x0);
                m8 = v9;
            } else {
                u64 v10 = At<u64>(a1, 0x20);
                u64 v11 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v10) + v11;
                u32 v12 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
                u64 v13 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v13 + 0x4;
                m8 = v12;
            }
            u32 v14 = At<u32>(a1, 0x38);
            u32 m9;
            if (v14 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m8);
                m9 = t4;
            } else {
                m9 = m8;
            }
            u32 v15 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc10, 0x0) = 0x0;
            u32 m11;
            u32 m12;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x2, 0x0);
                u32 v16 = (u32)At<u16>(loc10, 0x0);
                u32 v17 = At<u32>(a1, 0x38);
                m11 = v17;
                m12 = v16;
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m11 = v14;
                m12 = v20;
            }
            u32 m13;
            if (m11 == 0) {
                u32 t6 = (u32)(u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8));
                m13 = t6;
            } else {
                m13 = m12;
            }
            if ((s32)m9 > (s32)0xBF414355u) {
                if ((s32)m9 <= (s32)0xBFBAE143u) {
                    if (m9 == 0xBF414356u) {
                        u32 v22 = (u32)At<u8>(a1, 0x29);
                        At<u8>(loc10, 0x0) = 0x0;
                        u32 m15;
                        if (v22 == 0) {
                            Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x1, 0x0);
                            u32 v23 = (u32)At<u8>(loc10, 0x0);
                            m15 = v23;
                        } else {
                            u64 v24 = At<u64>(a1, 0x20);
                            u64 v25 = At<u64>(a1, 0x8);
                            u64 t7 = (u64)((u8*)v24) + v25;
                            u32 v26 = (u32)At<u8>((void*)t7, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v25 + 0x1;
                            u64 v27 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v27 + 0x1;
                            m15 = v26;
                        }
                        u32 t8 = (u32)((m15 != 0x0u) ? 1 : 0);
                        self->mUnk62 = (u8)t8;
                    } else {
                        if (m9 != 0xBFA1049Eu) {
                            u64 v28 = At<u64>(a1, 0x8);
                            if (m13 != 0) {
                                u64 v29 = At<u64>(a1, 0x10);
                                u64 l2 = (u64)m13;
                                u64 l3 = v28;
                                for (;;) {
                                    u64 t9 = (u64)(v29 - l3);
                                    u64 t10 = (u64)((l2 < t9) ? l2 : t9);
                                    if (t10 == 0) {
                                        u64 v30 = At<u64>(a1, 0x0);
                                        u64 v31 = At<u64>((void*)v30, 0x20);
                                        u64 r4 = ((u64 (*)(void*, u64))v31)(a1, l2);
                                        if ((((u32)r4 >> 0) & 1) != 0) {
                                            u64 v32 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = l3;
                                            u64 t11 = (u64)(v32 + (u64)m13);
                                            At<u64>(a1, 0x30) = t11;
                                            break;
                                        } else {
                                            break;
                                        }
                                    } else {
                                        u64 t12 = (u64)(t10 + l3);
                                        u64 t13 = (u64)(l2 - t10);
                                        if ((u8*)l2 == (u8*)t10) {
                                            u64 v33 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = t12;
                                            u64 t14 = (u64)(v33 + (u64)m13);
                                            At<u64>(a1, 0x30) = t14;
                                            break;
                                        } else {
                                            u64 nl2 = t13;
                                            u64 nl3 = t12;
                                            l2 = nl2;
                                            l3 = nl3;
                                            continue;
                                        }
                                    }
                                }
                            } else {
                                u64 v34 = At<u64>(a1, 0x30);
                                At<u64>(a1, 0x8) = v28;
                                u64 t15 = (u64)(v34 + (u64)m13);
                                At<u64>(a1, 0x30) = t15;
                            }
                        } else {
                            u32 v35 = (u32)At<u8>(a1, 0x29);
                            At<u32>(loc10, 0x0) = 0x0;
                            u32 m22;
                            u32 m23;
                            if (v35 == 0) {
                                Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);
                                u32 v36 = At<u32>(loc10, 0x0);
                                u32 v37 = At<u32>(a1, 0x38);
                                m22 = v37;
                                m23 = v36;
                            } else {
                                u64 v38 = At<u64>(a1, 0x20);
                                u64 v39 = At<u64>(a1, 0x8);
                                u64 t16 = (u64)((u8*)v38) + v39;
                                u32 v40 = At<u32>((void*)t16, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v39 + 0x4;
                                u64 v41 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v41 + 0x4;
                                m22 = m11;
                                m23 = v40;
                            }
                            u32 m24;
                            if (m22 == 0) {
                                u32 t17 = (u32)__builtin_bswap32(m23);
                                m24 = t17;
                            } else {
                                m24 = m23;
                            }
                            u64 m30;
                            u64 l4 = 0x3;
                            u64 l5 = (u64)(u64)G_71013D3444;
                            for (;;) {
                                u64 t18 = (u64)(l4 >> 1);
                                u64 t19 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l4 >> 1));
                                u64 t20 = (u64)(l4 + t19);
                                u64 t21 = (u64)&((u64*)(l5))[t18];
                                u32 v42 = At<u32>((void*)t21, 0x0);
                                u64 t22 = (u64)((v42 < m24) ? t20 : t18);
                                u64 t23 = (u64)((v42 < m24) ? (u64)((u64)t21 + 0x8) : l5);
                                if ((s64)t22 > (s64)0x0ull) {
                                    u64 nl4 = t22;
                                    u64 nl5 = t23;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    m30 = t23;
                                    break;
                                }
                            }
                            u32 m33;
                            if (m30 == (u64)(u64)(G_71013D3444 + 0x18)) {
                                m33 = 0x0;
                            } else {
                                u32 v43 = At<u32>((void*)m30, 0x0);
                                u32 m31;
                                if (v43 > m24) {
                                    m31 = 0x0;
                                } else {
                                    u32 v44 = At<u32>((void*)m30, 0x4);
                                    m31 = v44;
                                }
                                m33 = m31;
                            }
                            self->mUnk54 = m33;
                        }
                    }
                } else {
                    if (m9 == 0xBFBAE144u) {
                        u32 v45 = (u32)At<u8>(a1, 0x29);
                        At<u32>(loc10, 0x0) = 0x0;
                        u32 m39;
                        u32 m40;
                        if (v45 == 0) {
                            Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);
                            u32 v46 = At<u32>(loc10, 0x0);
                            u32 v47 = At<u32>(a1, 0x38);
                            m39 = v47;
                            m40 = v46;
                        } else {
                            u64 v48 = At<u64>(a1, 0x20);
                            u64 v49 = At<u64>(a1, 0x8);
                            u64 t24 = (u64)((u8*)v48) + v49;
                            u32 v50 = At<u32>((void*)t24, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v49 + 0x4;
                            u64 v51 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v51 + 0x4;
                            m39 = m11;
                            m40 = v50;
                        }
                        u32 m41;
                        if (m39 == 0) {
                            u32 t25 = (u32)__builtin_bswap32(m40);
                            m41 = t25;
                        } else {
                            m41 = m40;
                        }
                        self->mUnk5C = m41;
                    } else {
                        if (m9 == 0x2B1317A0u) {
                            u64 v52 = At<u64>(loc0, 0x0);
                            u64 v53 = At<u64>(loc0, 0x8);
                            Fn_71004509A8(v52, a1, v53);
                        } else {
                            if (m9 != 0x4914F89Au) {
                                u64 v54 = At<u64>(a1, 0x8);
                                if (m13 != 0) {
                                    u64 v55 = At<u64>(a1, 0x10);
                                    u64 l6 = (u64)m13;
                                    u64 l7 = v54;
                                    for (;;) {
                                        u64 t26 = (u64)(v55 - l7);
                                        u64 t27 = (u64)((l6 < t26) ? l6 : t26);
                                        if (t27 == 0) {
                                            u64 v56 = At<u64>(a1, 0x0);
                                            u64 v57 = At<u64>((void*)v56, 0x20);
                                            u64 r8 = ((u64 (*)(void*, u64))v57)(a1, l6);
                                            if ((((u32)r8 >> 0) & 1) != 0) {
                                                u64 v58 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l7;
                                                u64 t28 = (u64)(v58 + (u64)m13);
                                                At<u64>(a1, 0x30) = t28;
                                                break;
                                            } else {
                                                break;
                                            }
                                        } else {
                                            u64 t29 = (u64)(t27 + l7);
                                            u64 t30 = (u64)(l6 - t27);
                                            if ((u8*)l6 == (u8*)t27) {
                                                u64 v59 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t29;
                                                u64 t31 = (u64)(v59 + (u64)m13);
                                                At<u64>(a1, 0x30) = t31;
                                                break;
                                            } else {
                                                u64 nl6 = t30;
                                                u64 nl7 = t29;
                                                l6 = nl6;
                                                l7 = nl7;
                                                continue;
                                            }
                                        }
                                    }
                                } else {
                                    u64 v60 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v54;
                                    u64 t32 = (u64)(v60 + (u64)m13);
                                    At<u64>(a1, 0x30) = t32;
                                }
                            } else {
                                u32 v61 = (u32)At<u8>(a1, 0x29);
                                At<u8>(loc10, 0x0) = 0x0;
                                u32 m48;
                                if (v61 == 0) {
                                    Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x1, 0x0);
                                    u32 v62 = (u32)At<u8>(loc10, 0x0);
                                    m48 = v62;
                                } else {
                                    u64 v63 = At<u64>(a1, 0x20);
                                    u64 v64 = At<u64>(a1, 0x8);
                                    u64 t33 = (u64)((u8*)v63) + v64;
                                    u32 v65 = (u32)At<u8>((void*)t33, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v64 + 0x1;
                                    u64 v66 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v66 + 0x1;
                                    m48 = v65;
                                }
                                u32 t34 = (u32)((m48 != 0x0u) ? 1 : 0);
                                self->mUnk63 = (u8)t34;
                            }
                        }
                    }
                }
            } else {
                if ((s32)m9 <= (s32)0x948D7F66u) {
                    if (m9 == 0x80EC379Bu) {
                        u32 v67 = (u32)At<u8>(a1, 0x29);
                        At<u8>(loc10, 0x0) = 0x0;
                        u32 m58;
                        if (v67 == 0) {
                            Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x1, 0x0);
                            u32 v68 = (u32)At<u8>(loc10, 0x0);
                            m58 = v68;
                        } else {
                            u64 v69 = At<u64>(a1, 0x20);
                            u64 v70 = At<u64>(a1, 0x8);
                            u64 t35 = (u64)((u8*)v69) + v70;
                            u32 v71 = (u32)At<u8>((void*)t35, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v70 + 0x1;
                            u64 v72 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v72 + 0x1;
                            m58 = v71;
                        }
                        u32 t36 = (u32)((m58 != 0x0u) ? 1 : 0);
                        self->mUnk60 = (u8)t36;
                    } else {
                        if (m9 != 0x8C7307B4u) {
                            u64 v73 = At<u64>(a1, 0x8);
                            if (m13 != 0) {
                                u64 v74 = At<u64>(a1, 0x10);
                                u64 l8 = (u64)m13;
                                u64 l9 = v73;
                                for (;;) {
                                    u64 t37 = (u64)(v74 - l9);
                                    u64 t38 = (u64)((l8 < t37) ? l8 : t37);
                                    if (t38 == 0) {
                                        u64 v75 = At<u64>(a1, 0x0);
                                        u64 v76 = At<u64>((void*)v75, 0x20);
                                        u64 r11 = ((u64 (*)(void*, u64))v76)(a1, l8);
                                        if ((((u32)r11 >> 0) & 1) != 0) {
                                            u64 v77 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = l9;
                                            u64 t39 = (u64)(v77 + (u64)m13);
                                            At<u64>(a1, 0x30) = t39;
                                            break;
                                        } else {
                                            break;
                                        }
                                    } else {
                                        u64 t40 = (u64)(t38 + l9);
                                        u64 t41 = (u64)(l8 - t38);
                                        if ((u8*)l8 == (u8*)t38) {
                                            u64 v78 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = t40;
                                            u64 t42 = (u64)(v78 + (u64)m13);
                                            At<u64>(a1, 0x30) = t42;
                                            break;
                                        } else {
                                            u64 nl8 = t41;
                                            u64 nl9 = t40;
                                            l8 = nl8;
                                            l9 = nl9;
                                            continue;
                                        }
                                    }
                                }
                            } else {
                                u64 v79 = At<u64>(a1, 0x30);
                                At<u64>(a1, 0x8) = v73;
                                u64 t43 = (u64)(v79 + (u64)m13);
                                At<u64>(a1, 0x30) = t43;
                            }
                        } else {
                            u32 v80 = (u32)At<u8>(a1, 0x29);
                            At<u32>(loc10, 0x0) = 0x0;
                            u32 m65;
                            u32 m66;
                            if (v80 == 0) {
                                Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);
                                u32 v81 = At<u32>(loc10, 0x0);
                                u32 v82 = At<u32>(a1, 0x38);
                                m65 = v82;
                                m66 = v81;
                            } else {
                                u64 v83 = At<u64>(a1, 0x20);
                                u64 v84 = At<u64>(a1, 0x8);
                                u64 t44 = (u64)((u8*)v83) + v84;
                                u32 v85 = At<u32>((void*)t44, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v84 + 0x4;
                                u64 v86 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v86 + 0x4;
                                m65 = m11;
                                m66 = v85;
                            }
                            u32 m67;
                            if (m65 == 0) {
                                u32 t45 = (u32)__builtin_bswap32(m66);
                                m67 = t45;
                            } else {
                                m67 = m66;
                            }
                            self->mUnk58 = m67;
                        }
                    }
                } else {
                    if (m9 == 0x948D7F67u) {
                        u32 v87 = (u32)At<u8>(a1, 0x29);
                        At<u32>(loc10, 0x0) = 0x0;
                        u32 m74;
                        u32 m73;
                        if (v87 == 0) {
                            Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);
                            u32 v88 = At<u32>(loc10, 0x0);
                            u32 v89 = At<u32>(a1, 0x38);
                            m74 = v89;
                            m73 = v88;
                        } else {
                            u64 v90 = At<u64>(a1, 0x20);
                            u64 v91 = At<u64>(a1, 0x8);
                            u64 t46 = (u64)((u8*)v90) + v91;
                            u32 v92 = At<u32>((void*)t46, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v91 + 0x4;
                            u64 v93 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v93 + 0x4;
                            m74 = m11;
                            m73 = v92;
                        }
                        u32 m75;
                        if (m74 == 0) {
                            u32 t47 = (u32)__builtin_bswap32(m73);
                            m75 = t47;
                        } else {
                            m75 = m73;
                        }
                        if (m75 == 0) {
                            At<u64>(loc10, 0x0) = 0x0;
                            At<u64>(loc10, 0x8) = v7;
                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        } else {
                            u64 v94 = At<u64>(loc0, 0x8);
                            new ((loc10 + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m75, v94));
                        }
                        u64 v95 = At<u64>(loc10, 0x0);
                        u64 v96 = At<u64>(loc10, 0x8);
                        __atomic_add_fetch((u32*)((u8*)v96 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v97 = self->mUnk08;
                        u64 m85;
                        if ((u8*)v97 == (u8*)v95) {
                            m85 = v96;
                        } else {
                            u64 v98 = self->mUnk10;
                            u32 m81;
                            u32 t57 = __atomic_sub_fetch((u32*)((u8*)v98 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m81 = t57;
                            if ((s32)m81 <= (s32)0x0u) {
                                u64 v99 = self->mUnk10;
                                u64 v100 = At<u64>((void*)v99, 0x0);
                                u64 v101 = At<u64>((void*)v100, 0x8);
                                ((void (*)(u64, u64))v101)(v99, JUNK_X(1));
                            }
                            self->mUnk08 = v95;
                            self->mUnk10 = v96;
                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m85 = v7;
                        }
                        u32 m89;
                        u32 t65 = __atomic_sub_fetch((u32*)((u8*)m85 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m89 = t65;
                        if ((s32)m89 <= (s32)0x0u) {
                            u64 v102 = At<u64>((void*)m85, 0x0);
                            u64 v103 = At<u64>((void*)v102, 0x8);
                            ((void (*)(u64, u64))v103)(m85, JUNK_X(1));
                        }
                        u64 v104 = At<u64>(loc10, 0x8);
                        u32 m91;
                        u32 t69 = __atomic_sub_fetch((u32*)((u8*)v104 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m91 = t69;
                        if (!((s32)m91 > (s32)0x0u)) {
                            u64 v105 = At<u64>(loc10, 0x8);
                            u64 v106 = At<u64>((void*)v105, 0x0);
                            u64 v107 = At<u64>((void*)v106, 0x8);
                            ((void (*)(u64, u64))v107)(v105, JUNK_X(1));
                        }
                    } else {
                        if (m9 == 0x9B56A30Eu) {
                            u32 v108 = (u32)At<u8>(a1, 0x29);
                            At<u8>(loc10, 0x0) = 0x0;
                            u32 m93;
                            if (v108 == 0) {
                                Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x1, 0x0);
                                u32 v109 = (u32)At<u8>(loc10, 0x0);
                                m93 = v109;
                            } else {
                                u64 v110 = At<u64>(a1, 0x20);
                                u64 v111 = At<u64>(a1, 0x8);
                                u64 t72 = (u64)((u8*)v110) + v111;
                                u32 v112 = (u32)At<u8>((void*)t72, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v111 + 0x1;
                                u64 v113 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v113 + 0x1;
                                m93 = v112;
                            }
                            u32 t73 = (u32)((m93 != 0x0u) ? 1 : 0);
                            self->mUnk61 = (u8)t73;
                        } else {
                            if (m9 != 0xB3DD2F87u) {
                                u64 v114 = At<u64>(a1, 0x8);
                                if (m13 != 0) {
                                    u64 v115 = At<u64>(a1, 0x10);
                                    u64 l10 = (u64)m13;
                                    u64 l11 = v114;
                                    for (;;) {
                                        u64 t74 = (u64)(v115 - l11);
                                        u64 t75 = (u64)((l10 < t74) ? l10 : t74);
                                        if (t75 == 0) {
                                            u64 v116 = At<u64>(a1, 0x0);
                                            u64 v117 = At<u64>((void*)v116, 0x20);
                                            u64 r19 = ((u64 (*)(void*, u64))v117)(a1, l10);
                                            if ((((u32)r19 >> 0) & 1) != 0) {
                                                u64 v118 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l11;
                                                u64 t76 = (u64)(v118 + (u64)m13);
                                                At<u64>(a1, 0x30) = t76;
                                                break;
                                            } else {
                                                break;
                                            }
                                        } else {
                                            u64 t77 = (u64)(t75 + l11);
                                            u64 t78 = (u64)(l10 - t75);
                                            if ((u8*)l10 == (u8*)t75) {
                                                u64 v119 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t77;
                                                u64 t79 = (u64)(v119 + (u64)m13);
                                                At<u64>(a1, 0x30) = t79;
                                                break;
                                            } else {
                                                u64 nl10 = t78;
                                                u64 nl11 = t77;
                                                l10 = nl10;
                                                l11 = nl11;
                                                continue;
                                            }
                                        }
                                    }
                                } else {
                                    u64 v120 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v114;
                                    u64 t80 = (u64)(v120 + (u64)m13);
                                    At<u64>(a1, 0x30) = t80;
                                }
                            } else {
                                u32 v121 = (u32)At<u8>(a1, 0x29);
                                At<u8>(loc10, 0x0) = 0x0;
                                u32 m100;
                                if (v121 == 0) {
                                    Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x1, 0x0);
                                    u32 v122 = (u32)At<u8>(loc10, 0x0);
                                    m100 = v122;
                                } else {
                                    u64 v123 = At<u64>(a1, 0x20);
                                    u64 v124 = At<u64>(a1, 0x8);
                                    u64 t81 = (u64)((u8*)v123) + v124;
                                    u32 v125 = (u32)At<u8>((void*)t81, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v124 + 0x1;
                                    u64 v126 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v126 + 0x1;
                                    m100 = v125;
                                }
                                u32 t82 = (u32)((m100 != 0x0u) ? 1 : 0);
                                self->mUnk64 = (u8)t82;
                            }
                        }
                    }
                }
            }
            u32 t83 = (u32)((u32)l1 + 0x1u);
            if (t83 != t2) {
                l1 = (u64)t83;
                continue;
            } else {
                break;
            }
        }
    }
}
