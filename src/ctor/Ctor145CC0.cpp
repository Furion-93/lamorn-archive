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

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
Result Fn_71002EDCB0(void*, u64, void*) __asm__("Fn_71002EDCB0");
void Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj145CC0 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

struct Ret145CC0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret145CC0 Init145CC0(Obj145CC0* self, u64 a1, u8* a2);

// 0x7100145CC0
Ret145CC0 Init145CC0(Obj145CC0* self, u64 a1, u8* a2) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x10];
    Ret145CC0 ret;
    u64 v0 = (u64)Got_7101822E08;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 v1 = (u32)self->mUnk29;
    At<u8>(loc10, 0x0) = 0x0;
    u64 m280;
    u64 m278;
    if (v1 == 0) {
        Fn_CInputStream_Read(self, (loc10 + 0x0), 0x1, 0x0);
        u32 v2 = (u32)At<u8>(loc10, 0x0);
        u64 m139;
        u64 m137;
        if (v2 != 0) {
            u32 v3 = (u32)self->mUnk29;
            At<u32>(loc10, 0x0) = 0x0;
            u32 m8;
            if (v3 == 0) {
                Fn_CInputStream_Read(self, (loc10 + 0x0), 0x4, 0x0);
                u32 v4 = At<u32>(loc10, 0x0);
                m8 = v4;
            } else {
                u64 v5 = self->mUnk20;
                u64 v6 = At<u64>(self, 0x8);
                u64 t4 = (u64)((u8*)v5) + v6;
                u32 v7 = At<u32>((void*)t4, 0x0);
                At<void*>(self, 0x8) = (u8*)v6 + 0x4;
                u64 v8 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v8 + 0x4;
                m8 = v7;
            }
            u32 v9 = self->mUnk38;
            u32 m9;
            if (v9 == 0) {
                u32 t5 = (u32)__builtin_bswap32(m8);
                m9 = t5;
            } else {
                m9 = m8;
            }
            u64 v10 = At<u64>(a2, 0x10);
            u64 v11 = (u64)Got_7101822E08;
            u64 m83;
            u64 m81;
            if (v10 == 0) {
                m83 = 0x0;
                m81 = v11;
            } else {
                __atomic_add_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u32 v12 = At<u32>((void*)v10, 0x120);
                u64 m63;
                u64 m64;
                u64 m62;
                if (v12 <= m9) {
                    u64 v13 = (u64)Got_7101822E08;
                    m63 = v13;
                    m64 = 0x0;
                    m62 = v13;
                } else {
                    u64 v14 = At<u64>((void*)v10, 0x128);
                    u64 t10 = (u64)(v14 + ((u64)(u32)m9 << 4));
                    u64 v15 = At<u64>((void*)t10, 0x0);
                    u64 v16 = (u64)Got_7101822E08;
                    u64 m51;
                    u64 m52;
                    u64 m50;
                    if (v15 == 0) {
                        m51 = v16;
                        m52 = 0x0;
                        m50 = v16;
                    } else {
                        u32 m13;
                        u32 t12 = __atomic_sub_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m13 = t12;
                        if ((s32)m13 <= (s32)0x0u) {
                            u64 v17 = At<u64>((void*)v16, 0x0);
                            u64 v18 = At<u64>((void*)v17, 0x8);
                            ((void (*)(u64))v18)(v16);
                        }
                        u64 t15 = (u64)(v14 + ((u64)m9 << 4));
                        u64 v19 = At<u64>((void*)t10, 0x0);
                        u64 v20 = At<u64>((void*)t15, 0x8);
                        __atomic_add_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 m40;
                        u64 m39;
                        if (v19 == 0) {
                            m40 = v20;
                            m39 = (u64)(u64)G_7101825338;
                        } else {
                            u32 m23;
                            u32 t21 = __atomic_sub_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);
                            m23 = t21;
                            if ((s32)m23 <= (s32)0x0u) {
                                u64 v21 = At<u64>(G_7101825338, 0);
                                u64 v22 = At<u64>((void*)v21, 0x8);
                                ((void (*)(void*))v22)(G_7101825338);
                            }
                            __atomic_add_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);
                            m40 = (u64)(u64)G_7101825338;
                            m39 = v20;
                        }
                        m51 = m40;
                        m52 = v19;
                        m50 = m39;
                    }
                    m63 = m51;
                    m64 = m52;
                    m62 = m50;
                }
                u32 m68;
                u32 t29 = __atomic_sub_fetch((u32*)((u8*)m63 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m68 = t29;
                if (!((s32)m68 >= (s32)0x1u)) {
                    u64 v23 = At<u64>((void*)m63, 0x0);
                    u64 v24 = At<u64>((void*)v23, 0x8);
                    ((void (*)(u64))v24)(m63);
                }
                m83 = m64;
                m81 = m62;
            }
            m139 = m83;
            m137 = m81;
        } else {
            u32 v25 = (u32)self->mUnk29;
            At<u32>(loc10, 0x0) = 0x0;
            u32 m89;
            if (v25 == 0) {
                Fn_CInputStream_Read(self, (loc10 + 0x0), 0x4, 0x0);
                u32 v26 = At<u32>(loc10, 0x0);
                m89 = v26;
            } else {
                u64 v27 = self->mUnk20;
                u64 v28 = At<u64>(self, 0x8);
                u64 t32 = (u64)((u8*)v27) + v28;
                u32 v29 = At<u32>((void*)t32, 0x0);
                At<void*>(self, 0x8) = (u8*)v28 + 0x4;
                u64 v30 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v30 + 0x4;
                m89 = v29;
            }
            u32 v31 = self->mUnk38;
            u64 m136;
            u64 m134;
            if (v31 == 0) {
                u32 t33 = (u32)__builtin_bswap32(m89);
                u64 m111;
                u64 m109;
                if (t33 != 0) {
                    new ((loc10 + 0x0)) Result(Fn_71002EDCB0(self, (u64)t33, a2));
                    u64 v32 = At<u64>(loc10, 0x0);
                    u64 v33 = At<u64>(loc10, 0x8);
                    __atomic_add_fetch((u32*)((u8*)v33 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v34 = At<u64>(loc10, 0x8);
                    u32 m93;
                    u32 t39 = __atomic_sub_fetch((u32*)((u8*)v34 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m93 = t39;
                    if ((s32)m93 <= (s32)0x0u) {
                        u64 v35 = At<u64>(loc10, 0x8);
                        u64 v36 = At<u64>((void*)v35, 0x0);
                        u64 v37 = At<u64>((void*)v36, 0x8);
                        ((void (*)(u64))v37)(v35);
                    }
                    u32 v38 = (u32)self->mUnk29;
                    At<u32>(loc10, 0x0) = 0x0;
                    u32 m94;
                    if (v38 == 0) {
                        Fn_CInputStream_Read(self, (loc10 + 0x0), 0x4, 0x0);
                        u32 v39 = At<u32>(loc10, 0x0);
                        m94 = v39;
                    } else {
                        u64 v40 = self->mUnk20;
                        u64 v41 = At<u64>(self, 0x8);
                        u64 t42 = (u64)((u8*)v40) + v41;
                        u32 v42 = At<u32>((void*)t42, 0x0);
                        At<void*>(self, 0x8) = (u8*)v41 + 0x4;
                        u64 v43 = At<u64>(self, 0x30);
                        At<void*>(self, 0x30) = (u8*)v43 + 0x4;
                        m94 = v42;
                    }
                    u32 v44 = self->mUnk38;
                    u32 t43 = (u32)__builtin_bswap32(m94);
                    u64 v45 = At<u64>(self, 0x8);
                    u32 t44 = (u32)((v44 != 0x0u) ? m94 : t43);
                    u64 t45 = (u64)(s32)t44;
                    if (t44 == 0) {
                        u64 v46 = At<u64>(self, 0x30);
                        At<u64>(self, 0x8) = v45;
                        u64 t46 = (u64)(v46 + t45);
                        At<u64>(self, 0x30) = t46;
                    } else {
                        u64 v47 = self->mUnk10;
                        u64 l0 = t45;
                        u64 l1 = v45;
                        for (;;) {
                            u64 t47 = (u64)(v47 - l1);
                            u64 t48 = (u64)((l0 < t47) ? l0 : t47);
                            if (t48 == 0) {
                                u64 v48 = self->mUnk00;
                                At<u64>(loc8, 0x0) = t45;
                                u64 v49 = At<u64>((void*)v48, 0x20);
                                u64 r9 = ((u64 (*)(void*, u64))v49)(self, l0);
                                u64 v50 = At<u64>(loc8, 0x0);
                                if ((((u32)r9 >> 0) & 1) != 0) {
                                    u64 v51 = At<u64>(self, 0x30);
                                    At<u64>(self, 0x8) = l1;
                                    u64 t49 = (u64)(v51 + v50);
                                    At<u64>(self, 0x30) = t49;
                                    break;
                                } else {
                                    break;
                                }
                            } else {
                                u64 t50 = (u64)(t48 + l1);
                                u64 t51 = (u64)(l0 - t48);
                                if ((u8*)l0 != (u8*)t48) {
                                    u64 nl0 = t51;
                                    u64 nl1 = t50;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    u64 v52 = At<u64>(self, 0x30);
                                    At<u64>(self, 0x8) = t50;
                                    u64 t52 = (u64)(v52 + t45);
                                    At<u64>(self, 0x30) = t52;
                                    break;
                                }
                            }
                        }
                    }
                    u64 m105;
                    u64 m104;
                    if (v32 == 0) {
                        m105 = v33;
                        m104 = (u64)(u64)G_7101825338;
                    } else {
                        u32 m101;
                        u32 t54 = __atomic_sub_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);
                        m101 = t54;
                        if ((s32)m101 <= (s32)0x0u) {
                            u64 v53 = At<u64>(G_7101825338, 0);
                            u64 v54 = At<u64>((void*)v53, 0x8);
                            ((void (*)(void*, u64))v54)(G_7101825338, 0x0);
                        }
                        __atomic_add_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);
                        m105 = (u64)(u64)G_7101825338;
                        m104 = v33;
                    }
                    u32 m108;
                    u32 t62 = __atomic_sub_fetch((u32*)((u8*)m105 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m108 = t62;
                    if (!((s32)m108 > (s32)0x0u)) {
                        u64 v55 = At<u64>((void*)m105, 0x0);
                        u64 v56 = At<u64>((void*)v55, 0x8);
                        ((void (*)(u64, u64))v56)(m105, 0x0);
                    }
                    m111 = v32;
                    m109 = m104;
                } else {
                    u64 v57 = (u64)Got_7101822E08;
                    m111 = 0x0;
                    m109 = v57;
                }
                m136 = m111;
                m134 = m109;
            } else {
                u64 m133;
                u64 m131;
                if (m89 == 0) {
                    u64 v58 = (u64)Got_7101822E08;
                    m133 = 0x0;
                    m131 = v58;
                } else {
                    new ((loc10 + 0x0)) Result(Fn_71002EDCB0(self, (u64)m89, a2));
                    u64 v59 = At<u64>(loc10, 0x0);
                    u64 v60 = At<u64>(loc10, 0x8);
                    __atomic_add_fetch((u32*)((u8*)v60 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v61 = At<u64>(loc10, 0x8);
                    u32 m115;
                    u32 t70 = __atomic_sub_fetch((u32*)((u8*)v61 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m115 = t70;
                    if ((s32)m115 <= (s32)0x0u) {
                        u64 v62 = At<u64>(loc10, 0x8);
                        u64 v63 = At<u64>((void*)v62, 0x0);
                        u64 v64 = At<u64>((void*)v63, 0x8);
                        ((void (*)(u64))v64)(v62);
                    }
                    u32 v65 = (u32)self->mUnk29;
                    At<u32>(loc10, 0x0) = 0x0;
                    u32 m116;
                    if (v65 == 0) {
                        Fn_CInputStream_Read(self, (loc10 + 0x0), 0x4, 0x0);
                        u32 v66 = At<u32>(loc10, 0x0);
                        m116 = v66;
                    } else {
                        u64 v67 = self->mUnk20;
                        u64 v68 = At<u64>(self, 0x8);
                        u64 t73 = (u64)((u8*)v67) + v68;
                        u32 v69 = At<u32>((void*)t73, 0x0);
                        At<void*>(self, 0x8) = (u8*)v68 + 0x4;
                        u64 v70 = At<u64>(self, 0x30);
                        At<void*>(self, 0x30) = (u8*)v70 + 0x4;
                        m116 = v69;
                    }
                    u32 v71 = self->mUnk38;
                    u32 t74 = (u32)__builtin_bswap32(m116);
                    u64 v72 = At<u64>(self, 0x8);
                    u32 t75 = (u32)((v71 != 0x0u) ? m116 : t74);
                    u64 t76 = (u64)(s32)t75;
                    if (t75 == 0) {
                        u64 v73 = At<u64>(self, 0x30);
                        At<u64>(self, 0x8) = v72;
                        u64 t77 = (u64)(v73 + t76);
                        At<u64>(self, 0x30) = t77;
                    } else {
                        u64 v74 = self->mUnk10;
                        u64 l2 = t76;
                        u64 l3 = v72;
                        for (;;) {
                            u64 t78 = (u64)(v74 - l3);
                            u64 t79 = (u64)((l2 < t78) ? l2 : t78);
                            if (t79 == 0) {
                                u64 v75 = self->mUnk00;
                                At<u64>(loc8, 0x0) = t76;
                                u64 v76 = At<u64>((void*)v75, 0x20);
                                u64 r15 = ((u64 (*)(void*, u64))v76)(self, l2);
                                u64 v77 = At<u64>(loc8, 0x0);
                                if ((((u32)r15 >> 0) & 1) != 0) {
                                    u64 v78 = At<u64>(self, 0x30);
                                    At<u64>(self, 0x8) = l3;
                                    u64 t80 = (u64)(v78 + v77);
                                    At<u64>(self, 0x30) = t80;
                                    break;
                                } else {
                                    break;
                                }
                            } else {
                                u64 t81 = (u64)(t79 + l3);
                                u64 t82 = (u64)(l2 - t79);
                                if ((u8*)l2 != (u8*)t79) {
                                    u64 nl2 = t82;
                                    u64 nl3 = t81;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    u64 v79 = At<u64>(self, 0x30);
                                    At<u64>(self, 0x8) = t81;
                                    u64 t83 = (u64)(v79 + t76);
                                    At<u64>(self, 0x30) = t83;
                                    break;
                                }
                            }
                        }
                    }
                    u64 m127;
                    u64 m126;
                    if (v59 == 0) {
                        m127 = v60;
                        m126 = (u64)(u64)G_7101825338;
                    } else {
                        u32 m123;
                        u32 t85 = __atomic_sub_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);
                        m123 = t85;
                        if ((s32)m123 <= (s32)0x0u) {
                            u64 v80 = At<u64>(G_7101825338, 0);
                            u64 v81 = At<u64>((void*)v80, 0x8);
                            ((void (*)(void*, u64))v81)(G_7101825338, 0x0);
                        }
                        __atomic_add_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);
                        m127 = (u64)(u64)G_7101825338;
                        m126 = v60;
                    }
                    u32 m130;
                    u32 t93 = __atomic_sub_fetch((u32*)((u8*)m127 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m130 = t93;
                    if (!((s32)m130 > (s32)0x0u)) {
                        u64 v82 = At<u64>((void*)m127, 0x0);
                        u64 v83 = At<u64>((void*)v82, 0x8);
                        ((void (*)(u64, u64))v83)(m127, 0x0);
                    }
                    m133 = v59;
                    m131 = m126;
                }
                m136 = m133;
                m134 = m131;
            }
            m139 = m136;
            m137 = m134;
        }
        m280 = m139;
        m278 = m137;
    } else {
        u64 v84 = self->mUnk20;
        u64 v85 = At<u64>(self, 0x8);
        u64 t96 = (u64)((u8*)v84) + v85;
        u32 v86 = (u32)At<u8>((void*)t96, 0x0);
        At<void*>(self, 0x8) = (u8*)v85 + 0x1;
        u64 v87 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v87 + 0x1;
        u64 m277;
        u64 m275;
        if (v86 == 0) {
            u32 v88 = (u32)self->mUnk29;
            At<u32>(loc10, 0x0) = 0x0;
            u32 m145;
            if (v88 == 0) {
                Fn_CInputStream_Read(self, (loc10 + 0x0), 0x4, 0x0);
                u32 v89 = At<u32>(loc10, 0x0);
                m145 = v89;
            } else {
                u64 v90 = self->mUnk20;
                u64 v91 = At<u64>(self, 0x8);
                u64 t97 = (u64)((u8*)v90) + v91;
                u32 v92 = At<u32>((void*)t97, 0x0);
                At<void*>(self, 0x8) = (u8*)v91 + 0x4;
                u64 v93 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v93 + 0x4;
                m145 = v92;
            }
            u32 v94 = self->mUnk38;
            u64 m192;
            u64 m190;
            if (v94 == 0) {
                u32 t98 = (u32)__builtin_bswap32(m145);
                u64 m167;
                u64 m165;
                if (t98 != 0) {
                    new ((loc10 + 0x0)) Result(Fn_71002EDCB0(self, (u64)t98, a2));
                    u64 v95 = At<u64>(loc10, 0x0);
                    u64 v96 = At<u64>(loc10, 0x8);
                    __atomic_add_fetch((u32*)((u8*)v96 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v97 = At<u64>(loc10, 0x8);
                    u32 m149;
                    u32 t104 = __atomic_sub_fetch((u32*)((u8*)v97 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m149 = t104;
                    if ((s32)m149 <= (s32)0x0u) {
                        u64 v98 = At<u64>(loc10, 0x8);
                        u64 v99 = At<u64>((void*)v98, 0x0);
                        u64 v100 = At<u64>((void*)v99, 0x8);
                        ((void (*)(u64))v100)(v98);
                    }
                    u32 v101 = (u32)self->mUnk29;
                    At<u32>(loc10, 0x0) = 0x0;
                    u32 m150;
                    if (v101 == 0) {
                        Fn_CInputStream_Read(self, (loc10 + 0x0), 0x4, 0x0);
                        u32 v102 = At<u32>(loc10, 0x0);
                        m150 = v102;
                    } else {
                        u64 v103 = self->mUnk20;
                        u64 v104 = At<u64>(self, 0x8);
                        u64 t107 = (u64)((u8*)v103) + v104;
                        u32 v105 = At<u32>((void*)t107, 0x0);
                        At<void*>(self, 0x8) = (u8*)v104 + 0x4;
                        u64 v106 = At<u64>(self, 0x30);
                        At<void*>(self, 0x30) = (u8*)v106 + 0x4;
                        m150 = v105;
                    }
                    u32 v107 = self->mUnk38;
                    u32 t108 = (u32)__builtin_bswap32(m150);
                    u64 v108 = At<u64>(self, 0x8);
                    u32 t109 = (u32)((v107 != 0x0u) ? m150 : t108);
                    u64 t110 = (u64)(s32)t109;
                    if (t109 == 0) {
                        u64 v109 = At<u64>(self, 0x30);
                        At<u64>(self, 0x8) = v108;
                        u64 t111 = (u64)(v109 + t110);
                        At<u64>(self, 0x30) = t111;
                    } else {
                        u64 v110 = self->mUnk10;
                        u64 l4 = t110;
                        u64 l5 = v108;
                        for (;;) {
                            u64 t112 = (u64)(v110 - l5);
                            u64 t113 = (u64)((l4 < t112) ? l4 : t112);
                            if (t113 == 0) {
                                u64 v111 = self->mUnk00;
                                At<u64>(loc8, 0x0) = t110;
                                u64 v112 = At<u64>((void*)v111, 0x20);
                                u64 r22 = ((u64 (*)(void*, u64))v112)(self, l4);
                                u64 v113 = At<u64>(loc8, 0x0);
                                if ((((u32)r22 >> 0) & 1) != 0) {
                                    u64 v114 = At<u64>(self, 0x30);
                                    At<u64>(self, 0x8) = l5;
                                    u64 t114 = (u64)(v114 + v113);
                                    At<u64>(self, 0x30) = t114;
                                    break;
                                } else {
                                    break;
                                }
                            } else {
                                u64 t115 = (u64)(t113 + l5);
                                u64 t116 = (u64)(l4 - t113);
                                if ((u8*)l4 != (u8*)t113) {
                                    u64 nl4 = t116;
                                    u64 nl5 = t115;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    u64 v115 = At<u64>(self, 0x30);
                                    At<u64>(self, 0x8) = t115;
                                    u64 t117 = (u64)(v115 + t110);
                                    At<u64>(self, 0x30) = t117;
                                    break;
                                }
                            }
                        }
                    }
                    u64 m161;
                    u64 m160;
                    if (v95 == 0) {
                        m161 = v96;
                        m160 = (u64)(u64)G_7101825338;
                    } else {
                        u32 m157;
                        u32 t119 = __atomic_sub_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);
                        m157 = t119;
                        if ((s32)m157 <= (s32)0x0u) {
                            u64 v116 = At<u64>(G_7101825338, 0);
                            u64 v117 = At<u64>((void*)v116, 0x8);
                            ((void (*)(void*, u64))v117)(G_7101825338, 0x0);
                        }
                        __atomic_add_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);
                        m161 = (u64)(u64)G_7101825338;
                        m160 = v96;
                    }
                    u32 m164;
                    u32 t127 = __atomic_sub_fetch((u32*)((u8*)m161 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m164 = t127;
                    if (!((s32)m164 > (s32)0x0u)) {
                        u64 v118 = At<u64>((void*)m161, 0x0);
                        u64 v119 = At<u64>((void*)v118, 0x8);
                        ((void (*)(u64, u64))v119)(m161, 0x0);
                    }
                    m167 = v95;
                    m165 = m160;
                } else {
                    u64 v120 = (u64)Got_7101822E08;
                    m167 = 0x0;
                    m165 = v120;
                }
                m192 = m167;
                m190 = m165;
            } else {
                u64 m189;
                u64 m187;
                if (m145 == 0) {
                    u64 v121 = (u64)Got_7101822E08;
                    m189 = 0x0;
                    m187 = v121;
                } else {
                    new ((loc10 + 0x0)) Result(Fn_71002EDCB0(self, (u64)m145, a2));
                    u64 v122 = At<u64>(loc10, 0x0);
                    u64 v123 = At<u64>(loc10, 0x8);
                    __atomic_add_fetch((u32*)((u8*)v123 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v124 = At<u64>(loc10, 0x8);
                    u32 m171;
                    u32 t135 = __atomic_sub_fetch((u32*)((u8*)v124 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m171 = t135;
                    if ((s32)m171 <= (s32)0x0u) {
                        u64 v125 = At<u64>(loc10, 0x8);
                        u64 v126 = At<u64>((void*)v125, 0x0);
                        u64 v127 = At<u64>((void*)v126, 0x8);
                        ((void (*)(u64))v127)(v125);
                    }
                    u32 v128 = (u32)self->mUnk29;
                    At<u32>(loc10, 0x0) = 0x0;
                    u32 m172;
                    if (v128 == 0) {
                        Fn_CInputStream_Read(self, (loc10 + 0x0), 0x4, 0x0);
                        u32 v129 = At<u32>(loc10, 0x0);
                        m172 = v129;
                    } else {
                        u64 v130 = self->mUnk20;
                        u64 v131 = At<u64>(self, 0x8);
                        u64 t138 = (u64)((u8*)v130) + v131;
                        u32 v132 = At<u32>((void*)t138, 0x0);
                        At<void*>(self, 0x8) = (u8*)v131 + 0x4;
                        u64 v133 = At<u64>(self, 0x30);
                        At<void*>(self, 0x30) = (u8*)v133 + 0x4;
                        m172 = v132;
                    }
                    u32 v134 = self->mUnk38;
                    u32 t139 = (u32)__builtin_bswap32(m172);
                    u64 v135 = At<u64>(self, 0x8);
                    u32 t140 = (u32)((v134 != 0x0u) ? m172 : t139);
                    u64 t141 = (u64)(s32)t140;
                    if (t140 == 0) {
                        u64 v136 = At<u64>(self, 0x30);
                        At<u64>(self, 0x8) = v135;
                        u64 t142 = (u64)(v136 + t141);
                        At<u64>(self, 0x30) = t142;
                    } else {
                        u64 v137 = self->mUnk10;
                        u64 l6 = t141;
                        u64 l7 = v135;
                        for (;;) {
                            u64 t143 = (u64)(v137 - l7);
                            u64 t144 = (u64)((l6 < t143) ? l6 : t143);
                            if (t144 == 0) {
                                u64 v138 = self->mUnk00;
                                At<u64>(loc8, 0x0) = t141;
                                u64 v139 = At<u64>((void*)v138, 0x20);
                                u64 r28 = ((u64 (*)(void*, u64))v139)(self, l6);
                                u64 v140 = At<u64>(loc8, 0x0);
                                if ((((u32)r28 >> 0) & 1) != 0) {
                                    u64 v141 = At<u64>(self, 0x30);
                                    At<u64>(self, 0x8) = l7;
                                    u64 t145 = (u64)(v141 + v140);
                                    At<u64>(self, 0x30) = t145;
                                    break;
                                } else {
                                    break;
                                }
                            } else {
                                u64 t146 = (u64)(t144 + l7);
                                u64 t147 = (u64)(l6 - t144);
                                if ((u8*)l6 != (u8*)t144) {
                                    u64 nl6 = t147;
                                    u64 nl7 = t146;
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    u64 v142 = At<u64>(self, 0x30);
                                    At<u64>(self, 0x8) = t146;
                                    u64 t148 = (u64)(v142 + t141);
                                    At<u64>(self, 0x30) = t148;
                                    break;
                                }
                            }
                        }
                    }
                    u64 m183;
                    u64 m182;
                    if (v122 == 0) {
                        m183 = v123;
                        m182 = (u64)(u64)G_7101825338;
                    } else {
                        u32 m179;
                        u32 t150 = __atomic_sub_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);
                        m179 = t150;
                        if ((s32)m179 <= (s32)0x0u) {
                            u64 v143 = At<u64>(G_7101825338, 0);
                            u64 v144 = At<u64>((void*)v143, 0x8);
                            ((void (*)(void*, u64))v144)(G_7101825338, 0x0);
                        }
                        __atomic_add_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);
                        m183 = (u64)(u64)G_7101825338;
                        m182 = v123;
                    }
                    u32 m186;
                    u32 t158 = __atomic_sub_fetch((u32*)((u8*)m183 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m186 = t158;
                    if (!((s32)m186 > (s32)0x0u)) {
                        u64 v145 = At<u64>((void*)m183, 0x0);
                        u64 v146 = At<u64>((void*)v145, 0x8);
                        ((void (*)(u64, u64))v146)(m183, 0x0);
                    }
                    m189 = v122;
                    m187 = m182;
                }
                m192 = m189;
                m190 = m187;
            }
            m277 = m192;
            m275 = m190;
        } else {
            u32 v147 = (u32)self->mUnk29;
            At<u32>(loc10, 0x0) = 0x0;
            u32 m199;
            if (v147 == 0) {
                Fn_CInputStream_Read(self, (loc10 + 0x0), 0x4, 0x0);
                u32 v148 = At<u32>(loc10, 0x0);
                m199 = v148;
            } else {
                u64 v149 = self->mUnk20;
                u64 v150 = At<u64>(self, 0x8);
                u64 t161 = (u64)((u8*)v149) + v150;
                u32 v151 = At<u32>((void*)t161, 0x0);
                At<void*>(self, 0x8) = (u8*)v150 + 0x4;
                u64 v152 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v152 + 0x4;
                m199 = v151;
            }
            u32 v153 = self->mUnk38;
            u32 m200;
            if (v153 == 0) {
                u32 t162 = (u32)__builtin_bswap32(m199);
                m200 = t162;
            } else {
                m200 = m199;
            }
            u64 v154 = At<u64>(a2, 0x10);
            u64 v155 = (u64)Got_7101822E08;
            u64 m274;
            u64 m272;
            if (v154 == 0) {
                m274 = 0x0;
                m272 = v155;
            } else {
                __atomic_add_fetch((u32*)((u8*)v155 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u32 v156 = At<u32>((void*)v154, 0x120);
                u64 m254;
                u64 m255;
                u64 m253;
                if (v156 <= m200) {
                    u64 v157 = (u64)Got_7101822E08;
                    m254 = v157;
                    m255 = 0x0;
                    m253 = v157;
                } else {
                    u64 v158 = At<u64>((void*)v154, 0x128);
                    u64 t167 = (u64)(v158 + ((u64)(u32)m200 << 4));
                    u64 v159 = At<u64>((void*)t167, 0x0);
                    u64 v160 = (u64)Got_7101822E08;
                    u64 m242;
                    u64 m243;
                    u64 m241;
                    if (v159 == 0) {
                        m242 = v160;
                        m243 = 0x0;
                        m241 = v160;
                    } else {
                        u32 m204;
                        u32 t169 = __atomic_sub_fetch((u32*)((u8*)v160 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m204 = t169;
                        if ((s32)m204 <= (s32)0x0u) {
                            u64 v161 = At<u64>((void*)v160, 0x0);
                            u64 v162 = At<u64>((void*)v161, 0x8);
                            ((void (*)(u64))v162)(v160);
                        }
                        u64 t172 = (u64)(v158 + ((u64)m200 << 4));
                        u64 v163 = At<u64>((void*)t167, 0x0);
                        u64 v164 = At<u64>((void*)t172, 0x8);
                        __atomic_add_fetch((u32*)((u8*)v164 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 m231;
                        u64 m230;
                        if (v163 == 0) {
                            m231 = v164;
                            m230 = (u64)(u64)G_7101825338;
                        } else {
                            u32 m214;
                            u32 t178 = __atomic_sub_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);
                            m214 = t178;
                            if ((s32)m214 <= (s32)0x0u) {
                                u64 v165 = At<u64>(G_7101825338, 0);
                                u64 v166 = At<u64>((void*)v165, 0x8);
                                ((void (*)(void*))v166)(G_7101825338);
                            }
                            __atomic_add_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);
                            m231 = (u64)(u64)G_7101825338;
                            m230 = v164;
                        }
                        m242 = m231;
                        m243 = v163;
                        m241 = m230;
                    }
                    m254 = m242;
                    m255 = m243;
                    m253 = m241;
                }
                u32 m259;
                u32 t186 = __atomic_sub_fetch((u32*)((u8*)m254 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m259 = t186;
                if (!((s32)m259 >= (s32)0x1u)) {
                    u64 v167 = At<u64>((void*)m254, 0x0);
                    u64 v168 = At<u64>((void*)v167, 0x8);
                    ((void (*)(u64))v168)(m254);
                }
                m274 = m255;
                m272 = m253;
            }
            m277 = m274;
            m275 = m272;
        }
        m280 = m277;
        m278 = m275;
    }
    ret.mUnk00 = m280;
    ret.mUnk08 = m278;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m284;
    u32 t194 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m284 = t194;
    if ((s32)m284 <= (s32)0x0u) {
        u64 v169 = At<u64>((void*)v0, 0x0);  // cold
        u64 v170 = At<u64>((void*)v169, 0x8);  // cold
        ((void (*)(u64, u64))v170)(v0, 0x0);  // cold
    }
    return ret;
}
