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

extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_ReadProperties450F94(u64, void*, void*) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");

struct Obj121D17C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mPad30[0x8];
    u32 mUnk38;  // 0x38
};

void Fn_710121D17C(Obj121D17C* self, u8* a1, u8* a2) __asm__("Fn_710121D17C");

// 0x710121D17C
void Fn_710121D17C(Obj121D17C* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x80];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x8) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x8), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x8);  // cold
        m6 = v1;  // cold
        m4 = r0;  // cold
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
    u32 t2 = (u32)(m6);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8))));  // cold
    if (!(t2 == 0)) {
        At<void*>(frame, 0x0) = (u8*)self + 0x30;
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x8) = 0x0;
            u32 m8;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x8), 0x4, 0x0);
                u32 v8 = At<u32>(frame, 0x8);
                m8 = v8;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m8 = v11;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m9;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m8);
                m9 = t4;
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x8) = 0x0;
            u32 m14;
            u32 m13;
            if (v14 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x8), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(frame, 0x8);
                u32 v16 = At<u32>(a1, 0x38);
                u32 m10;
                if (v16 != 0) {
                    m10 = v15;
                } else {
                    u32 t5 = (u32)(u32)(((v15 >> 8) & 0x00FF00FF) | ((v15 & 0x00FF00FF) << 8));
                    m10 = t5;
                }
                m14 = m10;
                m13 = v16;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t6 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t6, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                u32 m11;
                if (v13 == 0) {
                    u32 t7 = (u32)(u32)(((v19 >> 8) & 0x00FF00FF) | ((v19 & 0x00FF00FF) << 8));
                    m11 = t7;
                } else {
                    m11 = v19;
                }
                m14 = m11;
                m13 = v13;
            }
            if ((s32)m9 > (s32)0x601FE205u) {
                if (m9 == 0x601FE206u) {
                    u64 v21 = At<u64>(a2, 0x8);
                    new ((frame + 0x8)) Result(Fn_ReadStringRef3E41D0(a1, v21));
                    u64 v22 = self->mUnk20;
                    u64 v23 = At<u64>(frame, 0x10);
                    if (v22 == 0) {
                        u64 m21;
                        if (v22 != 0) {
                            u32 m17;
                            u32 t8 = __atomic_fetch_sub((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m17 = (u32)(t8 == 0x1u);
                            if (m17 != 0) {
                                u64 v24 = self->mUnk20;
                                if (!(v24 == 0)) {
                                    u64 v25 = G_710182C358;
                                    u64 v26 = G_710182C348;
                                    u64 t12 = (u64)(v24 - v26);
                                    u64 t13 = (u64)(t12 >> 17);
                                    u64 t14 = (u64)(t13 & 0x7FFFFFFFFFF8ull);
                                    u64 t15 = (u64)((u8*)v25) + t14;
                                    u64 v27 = At<u64>((void*)t15, 0x0);
                                    u64 v28 = G_710182C368;
                                    u64 t16 = (u64)((v27 == 0x0ull) ? v28 : v27);
                                    if (!(t16 == 0)) {
                                        u64 v29 = At<u64>((void*)t16, 0x0);
                                        u64 v30 = At<u64>((void*)v29, 0x30);
                                        ((void (*)(u64, u64))v30)(t16, v24);
                                    }
                                }
                            }
                            u64 v31 = At<u64>(frame, 0x10);
                            m21 = v31;
                        } else {
                            m21 = v23;
                        }
                        u64 v32 = At<u64>(frame, 0x8);
                        self->mUnk18 = v32;
                        self->mUnk20 = m21;
                        u64 v33 = At<u64>(frame, 0x18);
                        self->mUnk28 = v33;
                        if (!(m21 == 0)) {
                            __atomic_add_fetch((u32*)((u8*)m21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v34 = At<u64>(frame, 0x10);
                            if (!(v34 == 0)) {
                                u32 m26;
                                u32 t21 = __atomic_fetch_sub((u32*)((u8*)v34 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m26 = (u32)(t21 == 0x1u);
                                if (m26 != 0) {
                                    u64 v35 = At<u64>(frame, 0x10);
                                    if (!(v35 == 0)) {
                                        u64 v36 = G_710182C358;
                                        u64 v37 = G_710182C348;
                                        u64 t25 = (u64)(v35 - v37);
                                        u64 t26 = (u64)(t25 >> 17);
                                        u64 t27 = (u64)(t26 & 0x7FFFFFFFFFF8ull);
                                        u64 t28 = (u64)((u8*)v36) + t27;
                                        u64 v38 = At<u64>((void*)t28, 0x0);
                                        u64 v39 = G_710182C368;
                                        u64 t29 = (u64)((v38 == 0x0ull) ? v39 : v38);
                                        if (!(t29 == 0)) {
                                            u64 v40 = At<u64>((void*)t29, 0x0);
                                            u64 v41 = At<u64>((void*)v40, 0x30);
                                            ((void (*)(u64, u64))v41)(t29, v35);
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        if ((u8*)v22 == (u8*)v23) {
                            u64 v42 = At<u64>(frame, 0x8);
                            self->mUnk18 = v42;
                            u64 v43 = At<u64>(frame, 0x18);
                            self->mUnk28 = v43;
                            u32 m32;
                            u32 t30 = __atomic_fetch_sub((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m32 = (u32)(t30 == 0x1u);
                            if (m32 != 0) {
                                u64 v44 = At<u64>(frame, 0x10);
                                if (!(v44 == 0)) {
                                    u64 v45 = G_710182C358;
                                    u64 v46 = G_710182C348;
                                    u64 t34 = (u64)(v44 - v46);
                                    u64 t35 = (u64)(t34 >> 17);
                                    u64 t36 = (u64)(t35 & 0x7FFFFFFFFFF8ull);
                                    u64 t37 = (u64)((u8*)v45) + t36;
                                    u64 v47 = At<u64>((void*)t37, 0x0);
                                    u64 v48 = G_710182C368;
                                    u64 t38 = (u64)((v47 == 0x0ull) ? v48 : v47);
                                    if (!(t38 == 0)) {
                                        u64 v49 = At<u64>((void*)t38, 0x0);
                                        u64 v50 = At<u64>((void*)v49, 0x30);
                                        ((void (*)(u64, u64))v50)(t38, v44);
                                    }
                                }
                            }
                        } else {
                            u64 m42;
                            if (v22 != 0) {
                                u32 m38;
                                u32 t39 = __atomic_fetch_sub((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m38 = (u32)(t39 == 0x1u);
                                if (m38 != 0) {
                                    u64 v51 = self->mUnk20;
                                    if (!(v51 == 0)) {
                                        u64 v52 = G_710182C358;
                                        u64 v53 = G_710182C348;
                                        u64 t43 = (u64)(v51 - v53);
                                        u64 t44 = (u64)(t43 >> 17);
                                        u64 t45 = (u64)(t44 & 0x7FFFFFFFFFF8ull);
                                        u64 t46 = (u64)((u8*)v52) + t45;
                                        u64 v54 = At<u64>((void*)t46, 0x0);
                                        u64 v55 = G_710182C368;
                                        u64 t47 = (u64)((v54 == 0x0ull) ? v55 : v54);
                                        if (!(t47 == 0)) {
                                            u64 v56 = At<u64>((void*)t47, 0x0);
                                            u64 v57 = At<u64>((void*)v56, 0x30);
                                            ((void (*)(u64, u64))v57)(t47, v51);
                                        }
                                    }
                                }
                                u64 v58 = At<u64>(frame, 0x10);
                                m42 = v58;
                            } else {
                                m42 = v23;
                            }
                            u64 v59 = At<u64>(frame, 0x8);
                            self->mUnk18 = v59;
                            self->mUnk20 = m42;
                            u64 v60 = At<u64>(frame, 0x18);
                            self->mUnk28 = v60;
                            if (!(m42 == 0)) {
                                __atomic_add_fetch((u32*)((u8*)m42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v61 = At<u64>(frame, 0x10);
                                if (!(v61 == 0)) {
                                    u32 m47;
                                    u32 t52 = __atomic_fetch_sub((u32*)((u8*)v61 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m47 = (u32)(t52 == 0x1u);
                                    if (m47 != 0) {
                                        u64 v62 = At<u64>(frame, 0x10);
                                        if (!(v62 == 0)) {
                                            u64 v63 = G_710182C358;
                                            u64 v64 = G_710182C348;
                                            u64 t56 = (u64)(v62 - v64);
                                            u64 t57 = (u64)(t56 >> 17);
                                            u64 t58 = (u64)(t57 & 0x7FFFFFFFFFF8ull);
                                            u64 t59 = (u64)((u8*)v63) + t58;
                                            u64 v65 = At<u64>((void*)t59, 0x0);
                                            u64 v66 = G_710182C368;
                                            u64 t60 = (u64)((v65 == 0x0ull) ? v66 : v65);
                                            if (!(t60 == 0)) {
                                                u64 v67 = At<u64>((void*)t60, 0x0);
                                                u64 v68 = At<u64>((void*)v67, 0x30);
                                                ((void (*)(u64, u64))v68)(t60, v62);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if (m9 != 0x71DDF3FFu) {
                        u64 v69 = At<u64>(a1, 0x8);
                        if (m14 == 0) {
                            u64 v70 = At<u64>(a1, 0x30);
                            At<u64>(a1, 0x8) = v69;
                            u64 t61 = (u64)(v70 + (u64)m14);
                            At<u64>(a1, 0x30) = t61;
                        } else {
                            u64 v71 = At<u64>(a1, 0x10);
                            u64 l2 = (u64)m14;
                            u64 l3 = v69;
                            for (;;) {
                                u64 t62 = (u64)(v71 - l3);
                                u64 t63 = (u64)((l2 < t62) ? l2 : t62);
                                if (t63 == 0) {
                                    u64 v72 = At<u64>(a1, 0x0);
                                    u64 v73 = At<u64>((void*)v72, 0x20);
                                    u64 r9 = ((u64 (*)(void*, u64))v73)(a1, l2);
                                    if ((((u32)r9 >> 0) & 1) != 0) {
                                        u64 v74 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = l3;
                                        u64 t64 = (u64)(v74 + (u64)m14);
                                        At<u64>(a1, 0x30) = t64;
                                        break;
                                    } else {
                                        break;
                                    }
                                } else {
                                    u64 t65 = (u64)(t63 + l3);
                                    u64 t66 = (u64)(l2 - t63);
                                    if ((u8*)l2 != (u8*)t63) {
                                        u64 nl2 = t66;
                                        u64 nl3 = t65;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    } else {
                                        u64 v75 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = t65;
                                        u64 t67 = (u64)(v75 + (u64)m14);
                                        At<u64>(a1, 0x30) = t67;
                                        break;
                                    }
                                }
                            }
                        }
                    } else {
                        u64 v76 = At<u64>(a2, 0x8);
                        new ((frame + 0x8)) Result(Fn_ReadStringRef3E41D0(a1, v76));
                        u64 v77 = self->mUnk08;
                        u64 v78 = At<u64>(frame, 0x10);
                        if (v77 == 0) {
                            u64 m62;
                            if (v77 != 0) {
                                u32 m58;
                                u32 t68 = __atomic_fetch_sub((u32*)((u8*)v77 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m58 = (u32)(t68 == 0x1u);
                                if (m58 != 0) {
                                    u64 v79 = self->mUnk08;
                                    if (!(v79 == 0)) {
                                        u64 v80 = G_710182C358;
                                        u64 v81 = G_710182C348;
                                        u64 t72 = (u64)(v79 - v81);
                                        u64 t73 = (u64)(t72 >> 17);
                                        u64 t74 = (u64)(t73 & 0x7FFFFFFFFFF8ull);
                                        u64 t75 = (u64)((u8*)v80) + t74;
                                        u64 v82 = At<u64>((void*)t75, 0x0);
                                        u64 v83 = G_710182C368;
                                        u64 t76 = (u64)((v82 == 0x0ull) ? v83 : v82);
                                        if (!(t76 == 0)) {
                                            u64 v84 = At<u64>((void*)t76, 0x0);
                                            u64 v85 = At<u64>((void*)v84, 0x30);
                                            ((void (*)(u64, u64))v85)(t76, v79);
                                        }
                                    }
                                }
                                u64 v86 = At<u64>(frame, 0x10);
                                m62 = v86;
                            } else {
                                m62 = v78;
                            }
                            u64 v87 = At<u64>(frame, 0x8);
                            self->mUnk00 = v87;
                            self->mUnk08 = m62;
                            u64 v88 = At<u64>(frame, 0x18);
                            self->mUnk10 = v88;
                            if (!(m62 == 0)) {
                                __atomic_add_fetch((u32*)((u8*)m62 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v89 = At<u64>(frame, 0x10);
                                if (!(v89 == 0)) {
                                    u32 m67;
                                    u32 t81 = __atomic_fetch_sub((u32*)((u8*)v89 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m67 = (u32)(t81 == 0x1u);
                                    if (m67 != 0) {
                                        u64 v90 = At<u64>(frame, 0x10);
                                        if (!(v90 == 0)) {
                                            u64 v91 = G_710182C358;
                                            u64 v92 = G_710182C348;
                                            u64 t85 = (u64)(v90 - v92);
                                            u64 t86 = (u64)(t85 >> 17);
                                            u64 t87 = (u64)(t86 & 0x7FFFFFFFFFF8ull);
                                            u64 t88 = (u64)((u8*)v91) + t87;
                                            u64 v93 = At<u64>((void*)t88, 0x0);
                                            u64 v94 = G_710182C368;
                                            u64 t89 = (u64)((v93 == 0x0ull) ? v94 : v93);
                                            if (!(t89 == 0)) {
                                                u64 v95 = At<u64>((void*)t89, 0x0);
                                                u64 v96 = At<u64>((void*)v95, 0x30);
                                                ((void (*)(u64, u64))v96)(t89, v90);
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if ((u8*)v77 == (u8*)v78) {
                                u64 v97 = At<u64>(frame, 0x8);
                                self->mUnk00 = v97;
                                u64 v98 = At<u64>(frame, 0x18);
                                self->mUnk10 = v98;
                                u32 m73;
                                u32 t90 = __atomic_fetch_sub((u32*)((u8*)v77 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m73 = (u32)(t90 == 0x1u);
                                if (m73 != 0) {
                                    u64 v99 = At<u64>(frame, 0x10);
                                    if (!(v99 == 0)) {
                                        u64 v100 = G_710182C358;
                                        u64 v101 = G_710182C348;
                                        u64 t94 = (u64)(v99 - v101);
                                        u64 t95 = (u64)(t94 >> 17);
                                        u64 t96 = (u64)(t95 & 0x7FFFFFFFFFF8ull);
                                        u64 t97 = (u64)((u8*)v100) + t96;
                                        u64 v102 = At<u64>((void*)t97, 0x0);
                                        u64 v103 = G_710182C368;
                                        u64 t98 = (u64)((v102 == 0x0ull) ? v103 : v102);
                                        if (!(t98 == 0)) {
                                            u64 v104 = At<u64>((void*)t98, 0x0);
                                            u64 v105 = At<u64>((void*)v104, 0x30);
                                            ((void (*)(u64, u64))v105)(t98, v99);
                                        }
                                    }
                                }
                            } else {
                                u64 m83;
                                if (v77 != 0) {
                                    u32 m79;
                                    u32 t99 = __atomic_fetch_sub((u32*)((u8*)v77 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m79 = (u32)(t99 == 0x1u);
                                    if (m79 != 0) {
                                        u64 v106 = self->mUnk08;
                                        if (!(v106 == 0)) {
                                            u64 v107 = G_710182C358;
                                            u64 v108 = G_710182C348;
                                            u64 t103 = (u64)(v106 - v108);
                                            u64 t104 = (u64)(t103 >> 17);
                                            u64 t105 = (u64)(t104 & 0x7FFFFFFFFFF8ull);
                                            u64 t106 = (u64)((u8*)v107) + t105;
                                            u64 v109 = At<u64>((void*)t106, 0x0);
                                            u64 v110 = G_710182C368;
                                            u64 t107 = (u64)((v109 == 0x0ull) ? v110 : v109);
                                            if (!(t107 == 0)) {
                                                u64 v111 = At<u64>((void*)t107, 0x0);
                                                u64 v112 = At<u64>((void*)v111, 0x30);
                                                ((void (*)(u64, u64))v112)(t107, v106);
                                            }
                                        }
                                    }
                                    u64 v113 = At<u64>(frame, 0x10);
                                    m83 = v113;
                                } else {
                                    m83 = v78;
                                }
                                u64 v114 = At<u64>(frame, 0x8);
                                self->mUnk00 = v114;
                                self->mUnk08 = m83;
                                u64 v115 = At<u64>(frame, 0x18);
                                self->mUnk10 = v115;
                                if (!(m83 == 0)) {
                                    __atomic_add_fetch((u32*)((u8*)m83 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 v116 = At<u64>(frame, 0x10);
                                    if (!(v116 == 0)) {
                                        u32 m88;
                                        u32 t112 = __atomic_fetch_sub((u32*)((u8*)v116 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m88 = (u32)(t112 == 0x1u);
                                        if (m88 != 0) {
                                            u64 v117 = At<u64>(frame, 0x10);
                                            if (!(v117 == 0)) {
                                                u64 v118 = G_710182C358;
                                                u64 v119 = G_710182C348;
                                                u64 t116 = (u64)(v117 - v119);
                                                u64 t117 = (u64)(t116 >> 17);
                                                u64 t118 = (u64)(t117 & 0x7FFFFFFFFFF8ull);
                                                u64 t119 = (u64)((u8*)v118) + t118;
                                                u64 v120 = At<u64>((void*)t119, 0x0);
                                                u64 v121 = G_710182C368;
                                                u64 t120 = (u64)((v120 == 0x0ull) ? v121 : v120);
                                                if (!(t120 == 0)) {
                                                    u64 v122 = At<u64>((void*)t120, 0x0);
                                                    u64 v123 = At<u64>((void*)v122, 0x30);
                                                    ((void (*)(u64, u64))v123)(t120, v117);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                if (m9 == 0xFE6CDA4Eu) {
                    u32 v124 = (u32)At<u8>(a1, 0x29);
                    At<u32>(frame, 0x8) = 0x0;
                    u32 m100;
                    if (v124 == 0) {
                        Fn_CInputStream_Read(a1, (frame + 0x8), 0x4, 0x0);
                        u32 v125 = At<u32>(frame, 0x8);
                        u32 v126 = At<u32>(a1, 0x38);
                        u32 m96;
                        if (v126 != 0) {
                            m96 = v125;
                        } else {
                            u32 t121 = (u32)__builtin_bswap32(v125);
                            m96 = t121;
                        }
                        m100 = m96;
                    } else {
                        u64 v127 = At<u64>(a1, 0x20);
                        u64 v128 = At<u64>(a1, 0x8);
                        u64 t122 = (u64)((u8*)v127) + v128;
                        u32 v129 = At<u32>((void*)t122, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v128 + 0x4;
                        u64 v130 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v130 + 0x4;
                        u32 m97;
                        if (m13 == 0) {
                            u32 t123 = (u32)__builtin_bswap32(v129);
                            m97 = t123;
                        } else {
                            m97 = v129;
                        }
                        m100 = m97;
                    }
                    self->mUnk38 = m100;
                } else {
                    if (m9 != 0x4FDA5251u) {
                        u64 v131 = At<u64>(a1, 0x8);
                        if (m14 == 0) {
                            u64 v132 = At<u64>(a1, 0x30);
                            At<u64>(a1, 0x8) = v131;
                            u64 t124 = (u64)(v132 + (u64)m14);
                            At<u64>(a1, 0x30) = t124;
                        } else {
                            u64 v133 = At<u64>(a1, 0x10);
                            u64 l4 = (u64)m14;
                            u64 l5 = v131;
                            for (;;) {
                                u64 t125 = (u64)(v133 - l5);
                                u64 t126 = (u64)((l4 < t125) ? l4 : t125);
                                if (t126 == 0) {
                                    u64 v134 = At<u64>(a1, 0x0);
                                    u64 v135 = At<u64>((void*)v134, 0x20);
                                    u64 r17 = ((u64 (*)(void*, u64))v135)(a1, l4);
                                    if ((((u32)r17 >> 0) & 1) != 0) {
                                        u64 v136 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = l5;
                                        u64 t127 = (u64)(v136 + (u64)m14);
                                        At<u64>(a1, 0x30) = t127;
                                        break;
                                    } else {
                                        break;
                                    }
                                } else {
                                    u64 t128 = (u64)(t126 + l5);
                                    u64 t129 = (u64)(l4 - t126);
                                    if ((u8*)l4 != (u8*)t126) {
                                        u64 nl4 = t129;
                                        u64 nl5 = t128;
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    } else {
                                        u64 v137 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = t128;
                                        u64 t130 = (u64)(v137 + (u64)m14);
                                        At<u64>(a1, 0x30) = t130;
                                        break;
                                    }
                                }
                            }
                        }
                    } else {
                        u64 v138 = At<u64>(frame, 0x0);
                        Fn_ReadProperties450F94(v138, a1, a2);
                    }
                }
            }
            u32 t131 = (u32)((u32)l1 + 0x1u);
            if (t131 != t2) {
                l1 = (u64)t131;
                continue;
            } else {
                break;
            }
        }
    }
}
