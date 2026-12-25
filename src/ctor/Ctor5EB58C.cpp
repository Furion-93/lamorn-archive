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

extern u8 G_7101822E08[] __asm__("g_7101822E08");
extern u8 G_710182C348[] __asm__("g_710182C348");
Result Fn_71002EDCB0(void*, u32, void*) __asm__("Fn_71002EDCB0");
u64 Fn_7100535720(void*, u64) __asm__("Fn_7100535720");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u32) __asm__("_ZN12CInputStream4SkipEm");

struct Obj5EB58C {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Fn_71005EB58C(Obj5EB58C* self, u8* a1, u8* a2) __asm__("Fn_71005EB58C");

// 0x71005EB58C
void Fn_71005EB58C(Obj5EB58C* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0xA0];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x20) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0x20);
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
    if (t2 != 0) {
        At<void*>(frame, 0x8) = (frame + 0x30);
        u64 v7 = At<u64>(G_7101822E08, 0);
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x20) = 0x0;
            u32 m8;
            u64 m7;
            if (v8 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
                u32 v9 = At<u32>(frame, 0x20);
                m8 = v9;
                m7 = r1;
            } else {
                u64 v10 = At<u64>(a1, 0x20);
                u64 v11 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v10) + v11;
                u32 v12 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
                u64 v13 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v13 + 0x4;
                m8 = v12;
                m7 = l0;
            }
            u32 v14 = At<u32>(a1, 0x38);
            u32 m9;
            if (v14 == 0) {
                u32 t4 = (u32)((u32)(m8) >> 24 | ((u32)(m8) >> 8 & 0xFF00) | ((u32)(m8) << 8 & 0xFF0000) | (u32)(m8) << 24);  // cold
                m9 = t4;  // cold
            } else {
                m9 = m8;
            }
            u32 v15 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x20) = 0x0;
            u32 m12;
            u32 m11;
            u64 m10;
            if (v15 == 0) {
                u64 r2 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x2, 0x0);
                u32 v16 = (u32)At<u16>(frame, 0x20);
                u32 v17 = At<u32>(a1, 0x38);
                m12 = v16;
                m11 = v17;
                m10 = r2;
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m12 = v20;
                m11 = v14;
                m10 = m7;
            }
            u32 t6 = (u32)(u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8));
            u32 t7 = (u32)((m11 != 0x0u) ? m12 : t6);
            if (m9 != 0x65237665u) {
                Fn_CInputStream_Skip(a1, (u64)t7);
            } else {
                u32 v22 = self->mUnk10;
                At<u32>(frame, 0x20) = 0x0;
                u32 v23 = (u32)At<u8>(a1, 0x29);
                u32 m16;
                u32 m15;
                u64 m13;
                u64 m14;
                if (v23 == 0) {
                    Pair2 p4 = ((Pair2 (*)(void*, void*, u32, u32))Fn_CInputStream_Read)(a1, (frame + 0x20), 0x4, 0x0);
                    u64 r4 = p4.x;
                    u64 y4 = p4.y;
                    u32 v24 = At<u32>(frame, 0x20);
                    u32 v25 = At<u32>(a1, 0x38);
                    m16 = v25;
                    m15 = v24;
                    m13 = r4;
                    m14 = y4;
                } else {
                    u64 v26 = At<u64>(a1, 0x20);
                    u64 v27 = At<u64>(a1, 0x8);
                    u64 t8 = (u64)((u8*)v26) + v27;
                    u32 v28 = At<u32>((void*)t8, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v27 + 0x4;
                    u64 v29 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v29 + 0x4;
                    m16 = m11;
                    m15 = v28;
                    m13 = m10;
                    m14 = (u64)t7;
                }
                u32 m17;
                if (m16 == 0) {
                    u32 t9 = (u32)((u32)(m15) >> 24 | ((u32)(m15) >> 8 & 0xFF00) | ((u32)(m15) << 8 & 0xFF0000) | (u32)(m15) << 24);  // cold
                    m17 = t9;  // cold
                } else {
                    m17 = m15;
                }
                u64 m47;
                void* m49;
                if (m17 == v22) {
                    m47 = m13;
                    m49 = a2;
                } else {
                    u64 v30 = At<u64>(a2, 0x0);
                    u64 v31 = self->mUnk18;
                    At<u64>(frame, 0x10) = v30;
                    At<void*>(frame, 0x18) = (frame + 0x10);
                    u32 v32 = self->mUnk10;
                    At<u64>(frame, 0x20) = v30;
                    At<u64>(frame, 0x28) = 0x0;
                    u64 v33 = At<u64>(frame, 0x8);
                    At<u64>((void*)v33, 0x0) = 0x0;
                    At<u64>((void*)v33, 0x8) = 0x0;
                    u32 m36;
                    u64 m35;
                    u64 m33;
                    u64 m34;
                    if ((u64)(u64)((frame + 0x20)) == (u64)(u64)self) {
                        m36 = v32;
                        m35 = v31;
                        m33 = m13;
                        m34 = m14;
                    } else {
                        u64 m26;
                        u64 m24;
                        u64 m25;
                        if (v32 == 0) {
                            m26 = v31;
                            m24 = m13;
                            m25 = m14;
                        } else {
                            u64 t10 = (u64)(s32)v32;
                            u64 t11 = (u64)(v31 + (t10 << 4));
                            u64 m22;
                            u64 m23;
                            u64 l2 = m13;
                            u64 l3 = m14;
                            u64 l4 = v31;
                            for (;;) {
                                u64 v34 = At<u64>((void*)l4, 0x8);
                                u32 m19;
                                u32 t13 = __atomic_sub_fetch((u32*)((u8*)v34 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m19 = t13;
                                u64 m20;
                                u64 m21;
                                if ((s32)m19 <= (s32)0x0u) {
                                    u64 v35 = At<u64>((void*)l4, 0x8);
                                    u64 v36 = At<u64>((void*)v35, 0x0);
                                    u64 v37 = At<u64>((void*)v36, 0x8);
                                    Pair2 p5 = ((Pair2 (*)(u64, u64))v37)(v35, l3);
                                    u64 r5 = p5.x;
                                    u64 y5 = p5.y;
                                    m20 = r5;
                                    m21 = y5;
                                } else {
                                    m20 = l2;
                                    m21 = l3;
                                }
                                if ((u64)((u64)l4 + 0x10) != t11) {
                                    u64 nl2 = m20;
                                    u64 nl3 = m21;
                                    u64 nl4 = (u64)((u64)l4 + 0x10);
                                    l2 = nl2;
                                    l3 = nl3;
                                    l4 = nl4;
                                    continue;
                                } else {
                                    m22 = m20;
                                    m23 = m21;
                                    break;
                                }
                            }
                            u64 v38 = self->mUnk18;
                            m26 = v38;
                            m24 = m22;
                            m25 = m23;
                        }
                        self->mUnk10 = 0x0;
                        u64 m31;
                        u64 m32;
                        if (m26 == 0) {
                            m31 = m24;
                            m32 = m25;
                        } else {
                            u64 v39 = At<u64>(self, 0x8);
                            u64 m29;
                            u64 m30;
                            if (v39 != m26) {
                                u64 v40 = At<u64>(G_710182C348, 0x10);
                                u64 v41 = At<u64>(G_710182C348, 0);
                                u64 t16 = (u64)(m26 - v41);
                                u64 t17 = (u64)(t16 >> 17);
                                u64 t18 = (u64)(t17 & 0x7FFFFFFFFFF8ull);
                                u64 t19 = (u64)((u8*)v40) + t18;
                                u64 v42 = At<u64>((void*)t19, 0x0);
                                u64 v43 = At<u64>(G_710182C348, 0x20);
                                u64 t20 = (u64)((v42 == 0x0ull) ? v43 : v42);
                                u64 m27;
                                u64 m28;
                                if (t20 == 0) {
                                    m27 = t20;
                                    m28 = m25;
                                } else {
                                    u64 v44 = At<u64>((void*)t20, 0x0);
                                    u64 v45 = At<u64>((void*)v44, 0x30);
                                    Pair2 p6 = ((Pair2 (*)(u64, u64))v45)(t20, m26);
                                    u64 r6 = p6.x;
                                    u64 y6 = p6.y;
                                    m27 = r6;
                                    m28 = y6;
                                }
                                m29 = m27;
                                m30 = m28;
                            } else {
                                m29 = m24;
                                m30 = m25;
                            }
                            m31 = m29;
                            m32 = m30;
                        }
                        u64 v46 = At<u64>(frame, 0x20);
                        u64 v47 = At<u64>(frame, 0x28);
                        self->mUnk00 = v46;
                        At<u64>(self, 0x8) = 0x0;
                        if (v47 != 0) {
                            if (v47 == (u64)(u64)((frame + 0x20))) {
                                At<void*>(self, 0x8) = self;
                            } else {
                                At<void*>(frame, 0x28) = (frame + 0x20);
                                At<u64>(self, 0x8) = v47;
                            }
                        } else {
                            At<void*>(frame, 0x28) = (frame + 0x20);
                        }
                        u32 v48 = At<u32>(frame, 0x30);
                        u32 v49 = At<u32>(frame, 0x34);
                        self->mUnk10 = v48;
                        self->mUnk14 = v49;
                        u64 v50 = At<u64>(frame, 0x38);
                        self->mUnk18 = v50;
                        m36 = v48;
                        m35 = v50;
                        m33 = m31;
                        m34 = m32;
                    }
                    if (!(m36 == 0)) {
                        u64 t21 = (u64)(m35 + ((u64)(s32)m36 << 4));
                        u64 l5 = m33;
                        u64 l6 = m34;
                        u64 l7 = m35;
                        for (;;) {
                            u64 v51 = At<u64>((void*)l7, 0x8);
                            u32 m39;
                            u32 t23 = __atomic_sub_fetch((u32*)((u8*)v51 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m39 = t23;
                            u64 m40;
                            u64 m41;
                            if ((s32)m39 <= (s32)0x0u) {
                                u64 v52 = At<u64>((void*)l7, 0x8);
                                u64 v53 = At<u64>((void*)v52, 0x0);
                                u64 v54 = At<u64>((void*)v53, 0x8);
                                Pair2 p7 = ((Pair2 (*)(u64, u64))v54)(v52, l6);
                                u64 r7 = p7.x;
                                u64 y7 = p7.y;
                                m40 = r7;
                                m41 = y7;
                            } else {
                                m40 = l5;
                                m41 = l6;
                            }
                            if ((u64)((u64)l7 + 0x10) != t21) {
                                u64 nl5 = m40;
                                u64 nl6 = m41;
                                u64 nl7 = (u64)((u64)l7 + 0x10);
                                l5 = nl5;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    self->mUnk10 = 0x0;
                    u64 r8 = Fn_7100535720(self, (u64)m17);
                    m47 = r8;
                    m49 = a2;
                }
                if (!(m17 == 0)) {
                    u64 l8 = m47;
                    u64 l9 = 0x0;
                    for (;;) {
                        u32 v55 = (u32)At<u8>(a1, 0x29);
                        At<u32>(frame, 0x20) = 0x0;
                        u32 m52;
                        if (v55 == 0) {
                            Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
                            u32 v56 = At<u32>(frame, 0x20);
                            m52 = v56;
                        } else {
                            u64 v57 = At<u64>(a1, 0x20);
                            u64 v58 = At<u64>(a1, 0x8);
                            u64 t26 = (u64)((u8*)v57) + v58;
                            u32 v59 = At<u32>((void*)t26, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v58 + 0x4;
                            u64 v60 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v60 + 0x4;
                            m52 = v59;
                        }
                        u32 v61 = At<u32>(a1, 0x38);
                        u32 m53;
                        if (v61 == 0) {
                            u32 t27 = (u32)((u32)(m52) >> 24 | ((u32)(m52) >> 8 & 0xFF00) | ((u32)(m52) << 8 & 0xFF0000) | (u32)(m52) << 24);  // cold
                            m53 = t27;  // cold
                        } else {
                            m53 = m52;
                        }
                        if (m53 == 0) {
                            At<u64>(frame, 0x20) = 0x0;
                            At<u64>(frame, 0x28) = v7;
                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        } else {
                            new ((frame + 0x20)) Result(Fn_71002EDCB0(a1, (u64)m53, m49));
                        }
                        u64 v62 = At<u64>(frame, 0x20);
                        u64 v63 = At<u64>(frame, 0x28);
                        __atomic_add_fetch((u32*)((u8*)v63 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u32 v64 = self->mUnk10;
                        u32 v65 = self->mUnk14;
                        u32 m58;
                        if ((s32)v64 >= (s32)v65) {
                            u32 t36 = (u32)(v65 << 1);
                            u32 t37 = (u32)((v65 == 0x0u) ? 0x4u : t36);
                            u64 t38 = (u64)(s32)t37;
                            Fn_7100535720(self, t38);
                            u32 v66 = self->mUnk10;
                            m58 = v66;
                        } else {
                            m58 = v64;
                        }
                        u64 v67 = self->mUnk18;
                        u32 t39 = (u32)(m58 + 0x1u);
                        self->mUnk10 = t39;
                        u64 t40 = (u64)(v67 + ((u64)(s32)m58 << 4));
                        At<u64>((void*)t40, 0x0) = v62;
                        At<u64>((void*)t40, 0x8) = v63;
                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u32 m62;
                        u32 t46 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m62 = t46;
                        if ((s32)m62 <= (s32)0x0u) {
                            u64 v68 = At<u64>((void*)v7, 0x0);
                            u64 v69 = At<u64>((void*)v68, 0x8);
                            ((void (*)(u64, u32))v69)(v7, 0x0);
                        }
                        u64 v70 = At<u64>(frame, 0x28);
                        u32 m64;
                        u32 t50 = __atomic_sub_fetch((u32*)((u8*)v70 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m64 = t50;
                        if ((s32)m64 <= (s32)0x0u) {
                            u64 v71 = At<u64>(frame, 0x28);
                            u64 v72 = At<u64>((void*)v71, 0x0);
                            u64 v73 = At<u64>((void*)v72, 0x8);
                            ((void (*)(u64, u32))v73)(v71, 0x0);
                        }
                        u32 t53 = (u32)((u32)l9 + 0x1u);
                        if (t53 != m17) {
                            l9 = (u64)t53;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            u32 t54 = (u32)((u32)l1 + 0x1u);
            if (t54 == t2) {
                break;
            } else {
                l1 = (u64)t54;
                continue;
            }
        }
    }
}
