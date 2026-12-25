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

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_71002EDCB0(void*, u64, u64) __asm__("Fn_71002EDCB0");
void Fn_71004B0D4C(u64, void*, u64) __asm__("Fn_71004B0D4C");
void Fn_71004B0F58(u64, void*, u64) __asm__("Fn_71004B0F58");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_Init4B1190(u64, void*, u64) __asm__("_Z10Init4B1190P9Obj4B1190Phm");
void Fn_ReadByteFlags(void*, void*) __asm__("_Z13ReadByteFlagsPjR12CInputStream");

struct Obj4B04D8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x130];
    u32 mUnk148;  // 0x148
    u32 mUnk14C;  // 0x14C
    u32 mUnk150;  // 0x150
    u32 mUnk154;  // 0x154
    u8 mUnk158;  // 0x158
    u8 mUnk159;  // 0x159
    u8 mUnk15A;  // 0x15A
    u8 mUnk15B;  // 0x15B
    u8 mUnk15C;  // 0x15C
    u8 mUnk15D;  // 0x15D
    u8 mUnk15E;  // 0x15E
};

void Init4B04D8(Obj4B04D8* self, u8* a1, u64 a2);

// 0x71004B04D8
void Init4B04D8(Obj4B04D8* self, u8* a1, u64 a2) {
    alignas(8) u8 loc8[0x18];
    alignas(16) u8 loc20[0x70];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc20, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (loc20 + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(loc20, 0x0);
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
        At<void*>(loc8, 0x8) = (u8*)self + 0x100;
        At<void*>(loc8, 0x10) = (u8*)self + 0x130;
        At<void*>(loc8, 0x0) = (u8*)self + 0x18;
        u64 v7 = (u64)Got_7101822E08;
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc20, 0x0) = 0x0;
            u32 m8;
            if (v8 == 0) {
                Fn_CInputStream_Read(a1, (loc20 + 0x0), 0x4, 0x0);
                u32 v9 = At<u32>(loc20, 0x0);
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
            At<u16>(loc20, 0x0) = 0x0;
            u32 m11;
            u32 m12;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (loc20 + 0x0), 0x2, 0x0);
                u32 v16 = (u32)At<u16>(loc20, 0x0);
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
            if ((s32)m9 <= (s32)0xF200675Fu) {
                if ((s32)m9 <= (s32)0xCD4203BDu) {
                    if (m9 == 0x88AEF121u) {
                        u32 v22 = (u32)At<u8>(a1, 0x29);
                        At<u8>(loc20, 0x0) = 0x0;
                        u32 m15;
                        if (v22 == 0) {
                            Fn_CInputStream_Read(a1, (loc20 + 0x0), 0x1, 0x0);
                            u32 v23 = (u32)At<u8>(loc20, 0x0);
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
                        self->mUnk15B = (u8)t8;
                    } else {
                        if (m9 == 0x8C4DDF48u) {
                            Fn_ReadByteFlags((loc20 + 0x0), a1);
                            u32 v28 = At<u32>(loc20, 0x0);
                            self->mUnk148 = v28;
                        } else {
                            if (m9 != 0xC903F472u) {
                                goto tail0;
                            }
                            u64 v29 = At<u64>(loc8, 0x0);
                            Fn_71004B0D4C(v29, a1, a2);
                        }
                    }
                } else {
                    if ((s32)m9 > (s32)0xEF21A028u) {
                        if (m9 == 0xEF21A029u) {
                            u32 v30 = (u32)At<u8>(a1, 0x29);
                            At<u8>(loc20, 0x0) = 0x0;
                            u32 m24;
                            if (v30 == 0) {
                                Fn_CInputStream_Read(a1, (loc20 + 0x0), 0x1, 0x0);
                                u32 v31 = (u32)At<u8>(loc20, 0x0);
                                m24 = v31;
                            } else {
                                u64 v32 = At<u64>(a1, 0x20);
                                u64 v33 = At<u64>(a1, 0x8);
                                u64 t9 = (u64)((u8*)v32) + v33;
                                u32 v34 = (u32)At<u8>((void*)t9, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v33 + 0x1;
                                u64 v35 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v35 + 0x1;
                                m24 = v34;
                            }
                            u32 t10 = (u32)((m24 != 0x0u) ? 1 : 0);
                            self->mUnk15C = (u8)t10;
                        } else {
                            if (m9 != 0xEFC31F5Bu) {
                                goto tail0;
                            }
                            u64 v36 = At<u64>(loc8, 0x10);
                            Fn_Init4B1190(v36, a1, a2);
                        }
                    } else {
                        if (m9 == 0xCD4203BEu) {
                            u32 v37 = (u32)At<u8>(a1, 0x29);
                            At<u8>(loc20, 0x0) = 0x0;
                            u32 m27;
                            if (v37 == 0) {
                                Fn_CInputStream_Read(a1, (loc20 + 0x0), 0x1, 0x0);
                                u32 v38 = (u32)At<u8>(loc20, 0x0);
                                m27 = v38;
                            } else {
                                u64 v39 = At<u64>(a1, 0x20);
                                u64 v40 = At<u64>(a1, 0x8);
                                u64 t11 = (u64)((u8*)v39) + v40;
                                u32 v41 = (u32)At<u8>((void*)t11, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v40 + 0x1;
                                u64 v42 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v42 + 0x1;
                                m27 = v41;
                            }
                            u32 t12 = (u32)((m27 != 0x0u) ? 1 : 0);
                            self->mUnk158 = (u8)t12;
                        } else {
                            if (m9 != 0xDD038684u) {
                                goto tail0;
                            }
                            u64 v43 = At<u64>(loc8, 0x8);
                            Fn_71004B0F58(v43, a1, a2);
                        }
                    }
                }
            } else {
                if ((s32)m9 > (s32)0x207C4AE5u) {
                    if ((s32)m9 > (s32)0x680E7D84u) {
                        if (m9 == 0x680E7D85u) {
                            u32 v44 = (u32)At<u8>(a1, 0x29);
                            At<u8>(loc20, 0x0) = 0x0;
                            u32 m32;
                            if (v44 == 0) {
                                Fn_CInputStream_Read(a1, (loc20 + 0x0), 0x1, 0x0);
                                u32 v45 = (u32)At<u8>(loc20, 0x0);
                                m32 = v45;
                            } else {
                                u64 v46 = At<u64>(a1, 0x20);
                                u64 v47 = At<u64>(a1, 0x8);
                                u64 t13 = (u64)((u8*)v46) + v47;
                                u32 v48 = (u32)At<u8>((void*)t13, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v47 + 0x1;
                                u64 v49 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v49 + 0x1;
                                m32 = v48;
                            }
                            u32 t14 = (u32)((m32 != 0x0u) ? 1 : 0);
                            self->mUnk15E = (u8)t14;
                        } else {
                            if (m9 != 0x688CEE18u) {
                                goto tail0;
                            }
                            u32 v50 = (u32)At<u8>(a1, 0x29);
                            At<u8>(loc20, 0x0) = 0x0;
                            u32 m34;
                            if (v50 == 0) {
                                Fn_CInputStream_Read(a1, (loc20 + 0x0), 0x1, 0x0);
                                u32 v51 = (u32)At<u8>(loc20, 0x0);
                                m34 = v51;
                            } else {
                                u64 v52 = At<u64>(a1, 0x20);
                                u64 v53 = At<u64>(a1, 0x8);
                                u64 t15 = (u64)((u8*)v52) + v53;
                                u32 v54 = (u32)At<u8>((void*)t15, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v53 + 0x1;
                                u64 v55 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v55 + 0x1;
                                m34 = v54;
                            }
                            u32 t16 = (u32)((m34 != 0x0u) ? 1 : 0);
                            self->mUnk159 = (u8)t16;
                        }
                    } else {
                        if (m9 == 0x207C4AE6u) {
                            u32 v56 = (u32)At<u8>(a1, 0x29);
                            At<u8>(loc20, 0x0) = 0x0;
                            u32 m38;
                            if (v56 == 0) {
                                Fn_CInputStream_Read(a1, (loc20 + 0x0), 0x1, 0x0);
                                u32 v57 = (u32)At<u8>(loc20, 0x0);
                                m38 = v57;
                            } else {
                                u64 v58 = At<u64>(a1, 0x20);
                                u64 v59 = At<u64>(a1, 0x8);
                                u64 t17 = (u64)((u8*)v58) + v59;
                                u32 v60 = (u32)At<u8>((void*)t17, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v59 + 0x1;
                                u64 v61 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v61 + 0x1;
                                m38 = v60;
                            }
                            u32 t18 = (u32)((m38 != 0x0u) ? 1 : 0);
                            self->mUnk15A = (u8)t18;
                        } else {
                            if (m9 != 0x5560902Du) {
                                goto tail0;
                            }
                            u32 v62 = (u32)At<u8>(a1, 0x29);
                            At<u8>(loc20, 0x0) = 0x0;
                            u32 m40;
                            if (v62 == 0) {
                                Fn_CInputStream_Read(a1, (loc20 + 0x0), 0x1, 0x0);
                                u32 v63 = (u32)At<u8>(loc20, 0x0);
                                m40 = v63;
                            } else {
                                u64 v64 = At<u64>(a1, 0x20);
                                u64 v65 = At<u64>(a1, 0x8);
                                u64 t19 = (u64)((u8*)v64) + v65;
                                u32 v66 = (u32)At<u8>((void*)t19, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v65 + 0x1;
                                u64 v67 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v67 + 0x1;
                                m40 = v66;
                            }
                            u32 t20 = (u32)((m40 != 0x0u) ? 1 : 0);
                            self->mUnk15D = (u8)t20;
                        }
                    }
                } else {
                    if ((s32)m9 > (s32)0x9BD2714u) {
                        if (m9 == 0x9BD2715u) {
                            u32 v68 = (u32)At<u8>(a1, 0x29);
                            At<u32>(loc20, 0x0) = 0x0;
                            u32 m47;
                            u32 m46;
                            if (v68 == 0) {
                                Fn_CInputStream_Read(a1, (loc20 + 0x0), 0x4, 0x0);
                                u32 v69 = At<u32>(loc20, 0x0);
                                u32 v70 = At<u32>(a1, 0x38);
                                m47 = v70;
                                m46 = v69;
                            } else {
                                u64 v71 = At<u64>(a1, 0x20);
                                u64 v72 = At<u64>(a1, 0x8);
                                u64 t21 = (u64)((u8*)v71) + v72;
                                u32 v73 = At<u32>((void*)t21, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v72 + 0x4;
                                u64 v74 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v74 + 0x4;
                                m47 = m11;
                                m46 = v73;
                            }
                            u32 m48;
                            if (m47 == 0) {
                                u32 t22 = (u32)__builtin_bswap32(m46);
                                m48 = t22;
                            } else {
                                m48 = m46;
                            }
                            if (m48 == 0) {
                                At<u64>(loc20, 0x0) = 0x0;
                                At<u64>(loc20, 0x8) = v7;
                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            } else {
                                new ((loc20 + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m48, a2));
                            }
                            u64 v75 = At<u64>(loc20, 0x0);
                            u64 v76 = At<u64>(loc20, 0x8);
                            __atomic_add_fetch((u32*)((u8*)v76 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v77 = self->mUnk08;
                            u64 m58;
                            if ((u8*)v77 == (u8*)v75) {
                                m58 = v76;
                            } else {
                                u64 v78 = self->mUnk10;
                                u32 m54;
                                u32 t32 = __atomic_sub_fetch((u32*)((u8*)v78 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m54 = t32;
                                if ((s32)m54 <= (s32)0x0u) {
                                    u64 v79 = self->mUnk10;
                                    u64 v80 = At<u64>((void*)v79, 0x0);
                                    u64 v81 = At<u64>((void*)v80, 0x8);
                                    ((void (*)(u64, u64))v81)(v79, JUNK_X(1));
                                }
                                self->mUnk08 = v75;
                                self->mUnk10 = v76;
                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m58 = v7;
                            }
                            u32 m62;
                            u32 t40 = __atomic_sub_fetch((u32*)((u8*)m58 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m62 = t40;
                            if ((s32)m62 <= (s32)0x0u) {
                                u64 v82 = At<u64>((void*)m58, 0x0);
                                u64 v83 = At<u64>((void*)v82, 0x8);
                                ((void (*)(u64, u64))v83)(m58, JUNK_X(1));
                            }
                            u64 v84 = At<u64>(loc20, 0x8);
                            u32 m64;
                            u32 t44 = __atomic_sub_fetch((u32*)((u8*)v84 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m64 = t44;
                            if (!((s32)m64 > (s32)0x0u)) {
                                u64 v85 = At<u64>(loc20, 0x8);
                                u64 v86 = At<u64>((void*)v85, 0x0);
                                u64 v87 = At<u64>((void*)v86, 0x8);
                                ((void (*)(u64, u64))v87)(v85, JUNK_X(1));
                            }
                        } else {
                            if (m9 != 0x1D2F6976u) {
                                goto tail0;
                            }
                            u32 v88 = (u32)At<u8>(a1, 0x29);
                            At<u32>(loc20, 0x0) = 0x0;
                            u32 m66;
                            u32 m67;
                            if (v88 == 0) {
                                Fn_CInputStream_Read(a1, (loc20 + 0x0), 0x4, 0x0);
                                u32 v89 = At<u32>(loc20, 0x0);
                                u32 v90 = At<u32>(a1, 0x38);
                                m66 = v90;
                                m67 = v89;
                            } else {
                                u64 v91 = At<u64>(a1, 0x20);
                                u64 v92 = At<u64>(a1, 0x8);
                                u64 t47 = (u64)((u8*)v91) + v92;
                                u32 v93 = At<u32>((void*)t47, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v92 + 0x4;
                                u64 v94 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v94 + 0x4;
                                m66 = m11;
                                m67 = v93;
                            }
                            u32 m68;
                            if (m66 == 0) {
                                u32 t48 = (u32)__builtin_bswap32(m67);
                                m68 = t48;
                            } else {
                                m68 = m67;
                            }
                            self->mUnk150 = m68;
                        }
                    } else {
                        if (m9 == 0xF2006760u) {
                            u32 v95 = (u32)At<u8>(a1, 0x29);
                            At<u32>(loc20, 0x0) = 0x0;
                            u32 m71;
                            u32 m72;
                            if (v95 == 0) {
                                Fn_CInputStream_Read(a1, (loc20 + 0x0), 0x4, 0x0);
                                u32 v96 = At<u32>(loc20, 0x0);
                                u32 v97 = At<u32>(a1, 0x38);
                                m71 = v97;
                                m72 = v96;
                            } else {
                                u64 v98 = At<u64>(a1, 0x20);
                                u64 v99 = At<u64>(a1, 0x8);
                                u64 t49 = (u64)((u8*)v98) + v99;
                                u32 v100 = At<u32>((void*)t49, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v99 + 0x4;
                                u64 v101 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v101 + 0x4;
                                m71 = m11;
                                m72 = v100;
                            }
                            u32 m73;
                            if (m71 == 0) {
                                u32 t50 = (u32)__builtin_bswap32(m72);
                                m73 = t50;
                            } else {
                                m73 = m72;
                            }
                            self->mUnk14C = m73;
                        } else {
                            if (m9 != 0x55237DDu) {
                                goto tail0;
                            }
                            u32 v102 = (u32)At<u8>(a1, 0x29);
                            At<u32>(loc20, 0x0) = 0x0;
                            u32 m75;
                            u32 m76;
                            if (v102 == 0) {
                                Fn_CInputStream_Read(a1, (loc20 + 0x0), 0x4, 0x0);
                                u32 v103 = At<u32>(loc20, 0x0);
                                u32 v104 = At<u32>(a1, 0x38);
                                m75 = v104;
                                m76 = v103;
                            } else {
                                u64 v105 = At<u64>(a1, 0x20);
                                u64 v106 = At<u64>(a1, 0x8);
                                u64 t51 = (u64)((u8*)v105) + v106;
                                u32 v107 = At<u32>((void*)t51, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v106 + 0x4;
                                u64 v108 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v108 + 0x4;
                                m75 = m11;
                                m76 = v107;
                            }
                            u32 m77;
                            if (m75 == 0) {
                                u32 t52 = (u32)__builtin_bswap32(m76);
                                m77 = t52;
                            } else {
                                m77 = m76;
                            }
                            self->mUnk154 = m77;
                        }
                    }
                }
            }
            goto tail6;
            tail0:;
            {
                u64 v109 = At<u64>(a1, 0x8);
                u64 m92;
                if (!(m13 != 0)) {
                    m92 = v109;
                    goto tail7;
                }
                {
                    u64 v110 = At<u64>(a1, 0x10);
                    u64 l2 = (u64)m13;
                    u64 l3 = v109;
                    for (;;) {
                        u64 t53 = (u64)(v110 - l3);
                        u64 t54 = (u64)((l2 < t53) ? l2 : t53);
                        if (t54 == 0) {
                            u64 v111 = At<u64>(a1, 0x0);
                            u64 v112 = At<u64>((void*)v111, 0x20);
                            u64 r22 = ((u64 (*)(void*, u64))v112)(a1, l2);
                            if ((((u32)r22 >> 0) & 1) != 0) {
                                m92 = l3;
                                goto tail7;
                            } else {
                                break;
                            }
                        } else {
                            u64 t55 = (u64)(t54 + l3);
                            u64 t56 = (u64)(l2 - t54);
                            if ((u8*)l2 == (u8*)t54) {
                                m92 = t55;
                                goto tail7;
                            } else {
                                u64 nl2 = t56;
                                u64 nl3 = t55;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            }
                        }
                    }
                    goto tail8;
                }
                tail7:;
                {
                    u64 v113 = At<u64>(a1, 0x30);
                    At<u64>(a1, 0x8) = m92;
                    u64 t57 = (u64)(v113 + (u64)m13);
                    At<u64>(a1, 0x30) = t57;
                }
                tail8:;
            }
            tail6:;
            u32 t58 = (u32)((u32)l1 + 0x1u);
            if (t58 != t2) {
                l1 = (u64)t58;
                continue;
            } else {
                break;
            }
        }
    }
}
