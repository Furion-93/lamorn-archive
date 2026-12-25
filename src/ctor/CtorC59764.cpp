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

extern u64 G_7101822E08 __asm__("g_7101822E08");
Result Fn_71002EDCB0(void*, u64, u64) __asm__("Fn_71002EDCB0");
void Fn_71004BC9B4(u64, void*, u64) __asm__("Fn_71004BC9B4");
u64 Fn_710054E000(u64, void*, u64, u64) __asm__("Fn_710054E000");
void Fn_710054E210(u64, u64) __asm__("Fn_710054E210");
u64 Fn_CInputStream_Read(void*, void*, u64, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");

struct ObjC59764 {
    u8 mPad0[0xE8];
    u32 mUnkE8;  // 0xE8
    u32 mUnkEC;  // 0xEC
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
};

void InitC59764(ObjC59764* self, u8* a1, u64 a2);

// 0x7100C59764
void InitC59764(ObjC59764* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x80];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x10) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x10), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x10);  // cold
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
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    if (!(t2 == 0)) {
        At<void*>(frame, 0x0) = (u8*)self + 0x8;
        At<void*>(frame, 0x8) = (u8*)self + 0xD8;
        u64 v7 = G_7101822E08;
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x10) = 0x0;
            u32 m8;
            if (v8 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);  // cold
                u32 v9 = At<u32>(frame, 0x10);  // cold
                m8 = v9;  // cold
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
                u32 t4 = (u32)((u32)(m8) >> 24 | ((u32)(m8) >> 8 & 0xFF00) | ((u32)(m8) << 8 & 0xFF0000) | (u32)(m8) << 24);  // cold
                m9 = t4;  // cold
            } else {
                m9 = m8;
            }
            u32 v15 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x10) = 0x0;
            u32 m11;
            u32 m12;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x10), 0x2, 0x0);  // cold
                u32 v16 = (u32)At<u16>(frame, 0x10);  // cold
                u32 v17 = At<u32>(a1, 0x38);  // cold
                m11 = v17;  // cold
                m12 = v16;  // cold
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
                u32 t6 = (u32)(u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8));  // cold
                m13 = t6;  // cold
            } else {
                m13 = m12;
            }
            if (m9 == 0xC654F158u) {
                u32 v22 = self->mUnkE8;
                u64 v23 = At<u64>(frame, 0x8);
                u64 r3 = Fn_710054E000(v23, a1, a2, (u64)v22);
                if (!((u32)r3 == 0)) {
                    u64 l2 = 0x0;
                    for (;;) {
                        u32 v24 = (u32)At<u8>(a1, 0x29);
                        At<u32>(frame, 0x10) = 0x0;
                        u32 m14;
                        if (v24 == 0) {
                            Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);  // cold
                            u32 v25 = At<u32>(frame, 0x10);  // cold
                            m14 = v25;  // cold
                        } else {
                            u64 v26 = At<u64>(a1, 0x20);
                            u64 v27 = At<u64>(a1, 0x8);
                            u64 t7 = (u64)((u8*)v26) + v27;
                            u32 v28 = At<u32>((void*)t7, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v27 + 0x4;
                            u64 v29 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v29 + 0x4;
                            m14 = v28;
                        }
                        u32 v30 = At<u32>(a1, 0x38);
                        u32 m15;
                        if (v30 == 0) {
                            u32 t8 = (u32)((u32)(m14) >> 24 | ((u32)(m14) >> 8 & 0xFF00) | ((u32)(m14) << 8 & 0xFF0000) | (u32)(m14) << 24);  // cold
                            m15 = t8;  // cold
                        } else {
                            m15 = m14;
                        }
                        if (m15 == 0) {
                            At<u64>(frame, 0x10) = 0x0;
                            At<u64>(frame, 0x18) = v7;
                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        } else {
                            new ((frame + 0x10)) Result(Fn_71002EDCB0(a1, (u64)m15, a2));
                        }
                        u64 v31 = At<u64>(frame, 0x10);
                        u64 v32 = At<u64>(frame, 0x18);
                        __atomic_add_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u32 v33 = self->mUnkE8;
                        u32 v34 = self->mUnkEC;
                        u32 m20;
                        if ((s32)v33 >= (s32)v34) {
                            u64 v35 = At<u64>(frame, 0x8);  // cold
                            u32 t17 = (u32)(v34 << 1);  // cold
                            u32 t18 = (u32)((v34 == 0x0u) ? 0x4u : t17);  // cold
                            u64 t19 = (u64)(s32)t18;  // cold
                            Fn_710054E210(v35, t19);  // cold
                            u32 v36 = self->mUnkE8;  // cold
                            m20 = v36;  // cold
                        } else {
                            m20 = v33;
                        }
                        u64 v37 = self->mUnkF0;
                        u32 t20 = (u32)(m20 + 0x1u);
                        self->mUnkE8 = t20;
                        u64 t21 = (u64)(v37 + ((u64)(s32)m20 << 4));
                        At<u64>((void*)t21, 0x0) = v31;
                        At<u64>((void*)t21, 0x8) = v32;
                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u32 m24;
                        u32 t27 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m24 = t27;
                        if (!((s32)m24 > (s32)0x0u)) {
                            u64 v38 = At<u64>((void*)v7, 0x0);
                            u64 v39 = At<u64>((void*)v38, 0x8);
                            ((void (*)(u64, u64))v39)(v7, 0x0);
                        }
                        u64 v40 = At<u64>(frame, 0x18);
                        u32 m26;
                        u32 t31 = __atomic_sub_fetch((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m26 = t31;
                        if ((s32)m26 <= (s32)0x0u) {
                            u64 v41 = At<u64>(frame, 0x18);  // cold
                            u64 v42 = At<u64>((void*)v41, 0x0);  // cold
                            u64 v43 = At<u64>((void*)v42, 0x8);  // cold
                            ((void (*)(u64, u64))v43)(v41, 0x0);  // cold
                        }
                        u32 t34 = (u32)((u32)l2 + 0x1u);
                        if (t34 != (u32)r3) {
                            l2 = (u64)t34;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            } else {
                if (m9 == 0xDE967Bu) {
                    u32 v44 = (u32)At<u8>(a1, 0x29);
                    At<u32>(frame, 0x10) = 0x0;
                    u32 m33;
                    u32 m32;
                    if (v44 == 0) {
                        Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);  // cold
                        u32 v45 = At<u32>(frame, 0x10);  // cold
                        u32 v46 = At<u32>(a1, 0x38);  // cold
                        m33 = v46;  // cold
                        m32 = v45;  // cold
                    } else {
                        u64 v47 = At<u64>(a1, 0x20);
                        u64 v48 = At<u64>(a1, 0x8);
                        u64 t35 = (u64)((u8*)v47) + v48;
                        u32 v49 = At<u32>((void*)t35, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v48 + 0x4;
                        u64 v50 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v50 + 0x4;
                        m33 = m11;
                        m32 = v49;
                    }
                    u32 m34;
                    if (m33 == 0) {
                        u32 t36 = (u32)((u32)(m32) >> 24 | ((u32)(m32) >> 8 & 0xFF00) | ((u32)(m32) << 8 & 0xFF0000) | (u32)(m32) << 24);  // cold
                        m34 = t36;  // cold
                    } else {
                        m34 = m32;
                    }
                    if (m34 == 0) {
                        At<u64>(frame, 0x10) = 0x0;
                        At<u64>(frame, 0x18) = v7;
                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    } else {
                        new ((frame + 0x10)) Result(Fn_71002EDCB0(a1, (u64)m34, a2));
                    }
                    u64 v51 = At<u64>(frame, 0x10);
                    u64 v52 = At<u64>(frame, 0x18);
                    __atomic_add_fetch((u32*)((u8*)v52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v53 = self->mUnkF8;
                    u64 m44;
                    if (v53 != v51) {
                        u64 v54 = self->mUnk100;
                        u32 m40;
                        u32 t46 = __atomic_sub_fetch((u32*)((u8*)v54 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m40 = t46;
                        if ((s32)m40 <= (s32)0x0u) {
                            u64 v55 = self->mUnk100;  // cold
                            u64 v56 = At<u64>((void*)v55, 0x0);  // cold
                            u64 v57 = At<u64>((void*)v56, 0x8);  // cold
                            ((void (*)(u64, u64))v57)(v55, 0x0);  // cold
                        }
                        self->mUnkF8 = v51;
                        self->mUnk100 = v52;
                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m44 = v7;
                    } else {
                        m44 = v52;
                    }
                    u32 m48;
                    u32 t54 = __atomic_sub_fetch((u32*)((u8*)m44 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m48 = t54;
                    if ((s32)m48 <= (s32)0x0u) {
                        u64 v58 = At<u64>((void*)m44, 0x0);
                        u64 v59 = At<u64>((void*)v58, 0x8);
                        ((void (*)(u64, u64))v59)(m44, 0x0);
                    }
                    u64 v60 = At<u64>(frame, 0x18);
                    u32 m50;
                    u32 t58 = __atomic_sub_fetch((u32*)((u8*)v60 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m50 = t58;
                    if ((s32)m50 <= (s32)0x0u) {
                        u64 v61 = At<u64>(frame, 0x18);  // cold
                        u64 v62 = At<u64>((void*)v61, 0x0);  // cold
                        u64 v63 = At<u64>((void*)v62, 0x8);  // cold
                        ((void (*)(u64, u64))v63)(v61, 0x0);  // cold
                    }
                } else {
                    if (m9 != 0x13325727u) {
                        Fn_CInputStream_Skip(a1, (u64)m13);  // cold
                    } else {
                        u64 v64 = At<u64>(frame, 0x0);
                        Fn_71004BC9B4(v64, a1, a2);
                    }
                }
            }
            u32 t61 = (u32)((u32)l1 + 0x1u);
            if (t61 != t2) {
                l1 = (u64)t61;
                continue;
            } else {
                break;
            }
        }
    }
}
