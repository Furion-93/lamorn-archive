// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_71002EDCB0(void*, u32, void*) __asm__("Fn_71002EDCB0");
u64 Fn_71006D4C20(u64, u64) __asm__("Fn_71006D4C20");
Pair2 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u32) __asm__("_ZN12CInputStream4SkipEm");
Pair2 Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_ReadBool(void*, void*) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProps6D48D8(u64, void*, void*) __asm__("_Z15ReadProps6D48D8P11Props6D48D8R12CInputStreamRK14LooseDataScope");

struct Obj6D43E0 {
    u8 mPad0[0x40];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
    u64 mUnk58;  // 0x58
};

void Init6D43E0(Obj6D43E0* self, u8* a1, u8* a2);

// 0x71006D43E0
void Init6D43E0(Obj6D43E0* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0xB0];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x30) = 0x0;
    u32 m6;
    u64 m4;
    u64 m5;
    if (v0 == 0) {
        Pair2 p0 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x2, 0x0);  // cold
        u64 r0 = p0.x;  // cold
        u64 y0 = p0.y;  // cold
        u32 v1 = (u32)At<u16>(frame, 0x30);  // cold
        m6 = v1;  // cold
        m4 = r0;  // cold
        m5 = y0;  // cold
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
        m5 = (u64)(u64)a1;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    if (!(t2 == 0)) {
        At<void*>(frame, 0x10) = (u8*)self + 0x8;
        At<void*>(frame, 0x18) = (u8*)self + 0x40;
        At<void*>(frame, 0x8) = (frame + 0x40);
        u64 v7 = (u64)Got_7101822E08;
        u64 l0 = m4;
        u64 l1 = m5;
        u64 l2 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x30) = 0x0;
            u32 m9;
            u64 m7;
            u64 m8;
            if (v8 == 0) {
                Pair2 p1 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x4, 0x0);  // warm 1
                u64 r1 = p1.x;  // warm 1
                u64 y1 = p1.y;  // warm 1
                u32 v9 = At<u32>(frame, 0x30);  // warm 1
                m9 = v9;  // warm 1
                m7 = r1;  // warm 1
                m8 = y1;  // warm 1
            } else {
                u64 v10 = At<u64>(a1, 0x20);
                u64 v11 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v10) + v11;
                u32 v12 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
                u64 v13 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v13 + 0x4;
                m9 = v12;
                m7 = l0;
                m8 = l1;
            }
            u32 v14 = At<u32>(a1, 0x38);
            u32 m10;
            if (v14 == 0) {
                u32 t4 = (u32)((u32)(m9) >> 24 | ((u32)(m9) >> 8 & 0xFF00) | ((u32)(m9) << 8 & 0xFF0000) | (u32)(m9) << 24);  // cold
                m10 = t4;  // cold
            } else {
                m10 = m9;
            }
            u32 v15 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x30) = 0x0;
            u32 m13;
            u32 m14;
            u64 m11;
            u64 m12;
            if (v15 == 0) {
                Pair2 p2 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x2, 0x0);  // warm 3
                u64 r2 = p2.x;  // warm 3
                u64 y2 = p2.y;  // warm 3
                u32 v16 = (u32)At<u16>(frame, 0x30);  // warm 3
                u32 v17 = At<u32>(a1, 0x38);  // warm 3
                m13 = v17;  // warm 3
                m14 = v16;  // warm 3
                m11 = r2;  // warm 3
                m12 = y2;  // warm 3
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m13 = v14;
                m14 = v20;
                m11 = m7;
                m12 = m8;
            }
            u32 m15;
            if (m13 == 0) {
                u32 t6 = (u32)(u32)(((m14 >> 8) & 0x00FF00FF) | ((m14 & 0x00FF00FF) << 8));  // warm 4
                m15 = t6;  // warm 4
            } else {
                m15 = m14;
            }
            if (m10 == 0xF0AC64F7u) {
                u32 v22 = self->mUnk50;
                At<u32>(frame, 0x30) = 0x0;
                u32 v23 = (u32)At<u8>(a1, 0x29);
                u32 m19;
                u32 m18;
                u64 m16;
                u64 m17;
                if (v23 == 0) {
                    Pair2 p3 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x4, 0x0);  // warm 5
                    u64 r3 = p3.x;  // warm 5
                    u64 y3 = p3.y;  // warm 5
                    u32 v24 = At<u32>(frame, 0x30);  // warm 5
                    u32 v25 = At<u32>(a1, 0x38);  // warm 5
                    m19 = v25;  // warm 5
                    m18 = v24;  // warm 5
                    m16 = r3;  // warm 5
                    m17 = y3;  // warm 5
                } else {
                    u64 v26 = At<u64>(a1, 0x20);
                    u64 v27 = At<u64>(a1, 0x8);
                    u64 t7 = (u64)((u8*)v26) + v27;
                    u32 v28 = At<u32>((void*)t7, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v27 + 0x4;
                    u64 v29 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v29 + 0x4;
                    m19 = m13;
                    m18 = v28;
                    m16 = m11;
                    m17 = m12;
                }
                u32 m20;
                if (m19 == 0) {
                    u32 t8 = (u32)((u32)(m18) >> 24 | ((u32)(m18) >> 8 & 0xFF00) | ((u32)(m18) << 8 & 0xFF0000) | (u32)(m18) << 24);  // cold
                    m20 = t8;  // cold
                } else {
                    m20 = m18;
                }
                u64 m47;
                void* m49;
                if (m20 == v22) {
                    m47 = m16;
                    m49 = a2;
                } else {
                    u64 v30 = At<u64>(a2, 0x0);
                    u64 v31 = self->mUnk58;
                    At<u64>(frame, 0x20) = v30;
                    At<void*>(frame, 0x28) = (frame + 0x20);
                    u64 v32 = At<u64>(frame, 0x18);
                    At<u64>(frame, 0x30) = v30;
                    At<u64>(frame, 0x38) = 0x0;
                    u32 v33 = self->mUnk50;
                    u64 v34 = At<u64>(frame, 0x8);
                    At<u64>((void*)v34, 0x0) = 0x0;
                    At<u64>((void*)v34, 0x8) = 0x0;
                    u32 m36;
                    u64 m35;
                    u64 m33;
                    u64 m34;
                    if ((u64)(u64)((frame + 0x30)) == v32) {
                        m36 = v33;
                        m35 = v31;
                        m33 = m16;
                        m34 = m17;
                    } else {
                        u64 m29;
                        u64 m27;
                        u64 m28;
                        if (v33 != 0) {
                            u64 t9 = (u64)(s32)v33;
                            u64 t10 = (u64)(v31 + (t9 << 4));
                            u64 m25;
                            u64 m26;
                            u64 l3 = m16;
                            u64 l4 = m17;
                            u64 l5 = v31;
                            for (;;) {
                                u64 v35 = At<u64>((void*)l5, 0x8);
                                u32 m22;
                                u32 t12 = __atomic_sub_fetch((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m22 = t12;
                                u64 m23;
                                u64 m24;
                                if ((s32)m22 > (s32)0x0u) {
                                    m23 = l3;
                                    m24 = l4;
                                } else {
                                    u64 v36 = At<u64>((void*)l5, 0x8);
                                    u64 v37 = At<u64>((void*)v36, 0x0);
                                    u64 v38 = At<u64>((void*)v37, 0x8);
                                    Pair2 p4 = ((Pair2 (*)(u64))v38)(v36);
                                    u64 r4 = p4.x;
                                    u64 y4 = p4.y;
                                    m23 = r4;
                                    m24 = y4;
                                }
                                if ((u64)((u64)l5 + 0x10) != t10) {
                                    u64 nl3 = m23;
                                    u64 nl4 = m24;
                                    u64 nl5 = (u64)((u64)l5 + 0x10);
                                    l3 = nl3;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    m25 = m23;
                                    m26 = m24;
                                    break;
                                }
                            }
                            u64 v39 = self->mUnk58;
                            m29 = v39;
                            m27 = m25;
                            m28 = m26;
                        } else {
                            m29 = v31;
                            m27 = m16;
                            m28 = m17;
                        }
                        u64 v40 = self->mUnk48;
                        self->mUnk50 = 0x0;
                        u64 m30;
                        u64 m31;
                        if (v40 == m29) {
                            m30 = m27;
                            m31 = m28;
                        } else {
                            Pair2 p5 = Fn_Free(m29);
                            u64 r5 = p5.x;
                            u64 y5 = p5.y;
                            m30 = r5;
                            m31 = y5;
                        }
                        u64 v41 = At<u64>(frame, 0x30);
                        u64 v42 = At<u64>(frame, 0x38);
                        self->mUnk40 = v41;
                        self->mUnk48 = 0x0;
                        if (v42 != 0) {
                            u64 m32;  // warm 7
                            if (v42 == (u64)(u64)((frame + 0x30))) {  // warm 7
                                u64 v43 = At<u64>(frame, 0x18);  // warm 7
                                m32 = v43;  // warm 7
                            } else {
                                At<void*>(frame, 0x38) = (frame + 0x30);  // warm 8
                                m32 = v42;  // warm 8
                            }
                            self->mUnk48 = m32;  // warm 9
                        } else {
                            At<void*>(frame, 0x38) = (frame + 0x30);
                        }
                        u32 v44 = At<u32>(frame, 0x40);
                        u32 v45 = At<u32>(frame, 0x44);
                        self->mUnk50 = v44;
                        self->mUnk54 = v45;
                        u64 v46 = At<u64>(frame, 0x48);
                        self->mUnk58 = v46;
                        m36 = v44;
                        m35 = v46;
                        m33 = m30;
                        m34 = m31;
                    }
                    if (m36 != 0) {
                        u64 t15 = (u64)(m35 + ((u64)(s32)m36 << 4));
                        u64 l6 = m33;
                        u64 l7 = m34;
                        u64 l8 = m35;
                        for (;;) {
                            u64 v47 = At<u64>((void*)l8, 0x8);
                            u32 m39;
                            u32 t17 = __atomic_sub_fetch((u32*)((u8*)v47 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m39 = t17;
                            u64 m40;
                            u64 m41;
                            if ((s32)m39 > (s32)0x0u) {
                                m40 = l6;
                                m41 = l7;
                            } else {
                                u64 v48 = At<u64>((void*)l8, 0x8);
                                u64 v49 = At<u64>((void*)v48, 0x0);
                                u64 v50 = At<u64>((void*)v49, 0x8);
                                Pair2 p6 = ((Pair2 (*)(u64))v50)(v48);
                                u64 r6 = p6.x;
                                u64 y6 = p6.y;
                                m40 = r6;
                                m41 = y6;
                            }
                            if ((u64)((u64)l8 + 0x10) == t15) {
                                break;
                            } else {
                                u64 nl6 = m40;
                                u64 nl7 = m41;
                                u64 nl8 = (u64)((u64)l8 + 0x10);
                                l6 = nl6;
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            }
                        }
                    }
                    u64 v51 = At<u64>(frame, 0x18);
                    self->mUnk50 = 0x0;
                    u64 r7 = Fn_71006D4C20(v51, (u64)m20);
                    m47 = r7;
                    m49 = a2;
                }
                if (!(m20 == 0)) {
                    u64 l9 = m47;
                    u64 l10 = 0x0;
                    for (;;) {
                        u32 v52 = (u32)At<u8>(a1, 0x29);
                        At<u32>(frame, 0x30) = 0x0;
                        u32 m52;
                        if (v52 == 0) {
                            Fn_CInputStream_Read(a1, (frame + 0x30), 0x4, 0x0);  // warm 10
                            u32 v53 = At<u32>(frame, 0x30);  // warm 10
                            m52 = v53;  // warm 10
                        } else {
                            u64 v54 = At<u64>(a1, 0x20);
                            u64 v55 = At<u64>(a1, 0x8);
                            u64 t20 = (u64)((u8*)v54) + v55;
                            u32 v56 = At<u32>((void*)t20, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v55 + 0x4;
                            u64 v57 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v57 + 0x4;
                            m52 = v56;
                        }
                        u32 v58 = At<u32>(a1, 0x38);
                        u32 m53;
                        if (v58 == 0) {
                            u32 t21 = (u32)((u32)(m52) >> 24 | ((u32)(m52) >> 8 & 0xFF00) | ((u32)(m52) << 8 & 0xFF0000) | (u32)(m52) << 24);  // cold
                            m53 = t21;  // cold
                        } else {
                            m53 = m52;
                        }
                        if (m53 == 0) {
                            At<u64>(frame, 0x30) = 0x0;
                            At<u64>(frame, 0x38) = v7;
                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        } else {
                            new ((frame + 0x30)) Result(Fn_71002EDCB0(a1, (u64)m53, m49));
                        }
                        u64 v59 = At<u64>(frame, 0x30);
                        u64 v60 = At<u64>(frame, 0x38);
                        __atomic_add_fetch((u32*)((u8*)v60 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u32 v61 = self->mUnk50;
                        u32 v62 = self->mUnk54;
                        u32 m58;
                        if ((s32)v61 >= (s32)v62) {
                            u64 v63 = At<u64>(frame, 0x18);  // warm 12
                            u32 t30 = (u32)(v62 << 1);  // warm 12
                            u32 t31 = (u32)((v62 == 0x0u) ? 0x4u : t30);  // warm 12
                            u64 t32 = (u64)(s32)t31;  // warm 12
                            Fn_71006D4C20(v63, t32);  // warm 12
                            u32 v64 = self->mUnk50;  // warm 12
                            m58 = v64;  // warm 12
                        } else {
                            m58 = v61;
                        }
                        u64 v65 = self->mUnk58;
                        u32 t33 = (u32)(m58 + 0x1u);
                        self->mUnk50 = t33;
                        u64 t34 = (u64)(v65 + ((u64)(s32)m58 << 4));
                        At<u64>((void*)t34, 0x0) = v59;
                        At<u64>((void*)t34, 0x8) = v60;
                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u32 m62;
                        u32 t40 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m62 = t40;
                        if (!((s32)m62 > (s32)0x0u)) {
                            u64 v66 = At<u64>((void*)v7, 0x0);
                            u64 v67 = At<u64>((void*)v66, 0x8);
                            ((void (*)(u64, u32))v67)(v7, 0x0);
                        }
                        u64 v68 = At<u64>(frame, 0x38);
                        u32 m64;
                        u32 t44 = __atomic_sub_fetch((u32*)((u8*)v68 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m64 = t44;
                        if ((s32)m64 <= (s32)0x0u) {
                            u64 v69 = At<u64>(frame, 0x38);  // warm 13
                            u64 v70 = At<u64>((void*)v69, 0x0);  // warm 13
                            u64 v71 = At<u64>((void*)v70, 0x8);  // warm 13
                            ((void (*)(u64, u32))v71)(v69, 0x0);  // warm 13
                        }
                        u32 t47 = (u32)((u32)l10 + 0x1u);
                        if (t47 != m20) {
                            l10 = (u64)t47;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            } else {
                if (m10 != 0x55A8F5F4u) {
                    if (m10 != 0x6A494CADu) {  // warm 14
                        Fn_CInputStream_Skip(a1, (u64)m15);  // warm 14
                    } else {
                        Fn_ReadBool((u8*)self + 0x60, a1);  // warm 15
                    }
                } else {
                    u64 v72 = At<u64>(frame, 0x10);
                    Fn_ReadProps6D48D8(v72, a1, a2);
                }
            }
            u32 t48 = (u32)((u32)l2 + 0x1u);
            if (t48 != t2) {
                l2 = (u64)t48;
                continue;
            } else {
                break;
            }
        }
    }
}
