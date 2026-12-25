// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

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
Result Fn_71002EDCB0(void*, u32, u64) __asm__("Fn_71002EDCB0");
u32 Fn_71002EE060(u64, void*, u64, u32) __asm__("Fn_71002EE060");
void Fn_71004C7AD8(u64, void*, u64) __asm__("Fn_71004C7AD8");
u64 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_ReadKeyList1E2D58(void*, void*, u32) __asm__("_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");
void Fn_ReserveArenaShared(u64, u64) __asm__("_Z18ReserveArenaSharedP16ArenaSharedArraym");

struct ObjBDC658 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u32 mUnk68;  // 0x68
    u32 mUnk6C;  // 0x6C
    u64 mUnk70;  // 0x70
    u8 mPad78[0x40];
    u32 mUnkB8;  // 0xB8
    u32 mUnkBC;  // 0xBC
    u8 mUnkC0;  // 0xC0
    u8 mUnkC1;  // 0xC1
    u8 mUnkC2;  // 0xC2
    u8 mUnkC3;  // 0xC3
    u8 mUnkC4;  // 0xC4
    u8 mUnkC5;  // 0xC5
};

void InitBDC658(ObjBDC658* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100BDC658
void InitBDC658(ObjBDC658* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x60];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x30) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x30), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0x30);
        m6 = v1;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    if (!(t2 == 0)) {
        At<void*>(frame, 0x8) = (u8*)self + 0x78;
        At<void*>(frame, 0x10) = (u8*)self + 0x88;
        At<void*>(frame, 0x0) = (frame + 0x50);
        At<void*>(frame, 0x20) = (u8*)self + 0x38;
        At<void*>(frame, 0x28) = (u8*)self + 0x58;
        At<void*>(frame, 0x18) = (u8*)self + 0x8;
        u64 v7 = (u64)Got_7101822E08;
        u64 l1 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x30) = 0x0;
            u32 m8;
            if (v8 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x30), 0x4, 0x0);
                u32 v9 = At<u32>(frame, 0x30);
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
            At<u16>(frame, 0x30) = 0x0;
            u32 m11;
            u32 m12;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x30), 0x2, 0x0);
                u32 v16 = (u32)At<u16>(frame, 0x30);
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
            u64 m159;
            if ((s32)m9 <= (s32)0xD583EE2Cu) {
                if ((s32)m9 > (s32)0xA593A665u) {
                    if (m9 == 0xA593A666u) {
                        u32 v22 = self->mUnk48;
                        u64 v23 = At<u64>(frame, 0x20);
                        u32 r3 = Fn_71002EE060(v23, a1, a2, (u64)v22);
                        if (!(r3 == 0)) {
                            u64 l2 = 0x0;
                            for (;;) {
                                u32 v24 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x30) = 0x0;
                                u32 m14;
                                if (v24 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x30), 0x4, 0x0);
                                    u32 v25 = At<u32>(frame, 0x30);
                                    m14 = v25;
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
                                    u32 t8 = (u32)__builtin_bswap32(m14);
                                    m15 = t8;
                                } else {
                                    m15 = m14;
                                }
                                if (m15 == 0) {
                                    At<u64>(frame, 0x30) = 0x0;
                                    At<u64>(frame, 0x38) = v7;
                                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                } else {
                                    new ((frame + 0x30)) Result(Fn_71002EDCB0(a1, (u64)m15, a2));
                                }
                                u64 v31 = At<u64>(frame, 0x30);
                                u64 v32 = At<u64>(frame, 0x38);
                                __atomic_add_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u32 v33 = self->mUnk48;
                                u32 v34 = self->mUnk4C;
                                u32 m20;
                                if ((s32)v33 >= (s32)v34) {
                                    u64 v35 = At<u64>(frame, 0x20);
                                    u32 t17 = (u32)(v34 << 1);
                                    u32 t18 = (u32)((v34 == 0x0u) ? 0x4u : t17);
                                    u64 t19 = (u64)(s32)t18;
                                    Fn_ReserveArenaShared(v35, t19);
                                    u32 v36 = self->mUnk48;
                                    m20 = v36;
                                } else {
                                    m20 = v33;
                                }
                                u64 v37 = self->mUnk50;
                                u32 t20 = (u32)(m20 + 0x1u);
                                self->mUnk48 = t20;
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
                                    ((void (*)(u64, u64))v39)(v7, JUNK_X(1));
                                }
                                u64 v40 = At<u64>(frame, 0x38);
                                u32 m26;
                                u32 t31 = __atomic_sub_fetch((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m26 = t31;
                                if ((s32)m26 <= (s32)0x0u) {
                                    u64 v41 = At<u64>(frame, 0x38);
                                    u64 v42 = At<u64>((void*)v41, 0x0);
                                    u64 v43 = At<u64>((void*)v42, 0x8);
                                    ((void (*)(u64, u64))v43)(v41, JUNK_X(1));
                                }
                                u32 t34 = (u32)((u32)l2 + 0x1u);
                                if (t34 != r3) {
                                    l2 = (u64)t34;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    } else {
                        if (m9 == 0xAE060D05u) {
                            u32 v44 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x30) = 0x0;
                            u32 m32;
                            if (v44 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x30), 0x1, 0x0);
                                u32 v45 = (u32)At<u8>(frame, 0x30);
                                m32 = v45;
                            } else {
                                u64 v46 = At<u64>(a1, 0x20);
                                u64 v47 = At<u64>(a1, 0x8);
                                u64 t35 = (u64)((u8*)v46) + v47;
                                u32 v48 = (u32)At<u8>((void*)t35, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v47 + 0x1;
                                u64 v49 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v49 + 0x1;
                                m32 = v48;
                            }
                            u32 t36 = (u32)((m32 != 0x0u) ? 1 : 0);
                            self->mUnkC0 = (u8)t36;
                        } else {
                            if (m9 != 0xCD7AB2E5u) {
                                goto tail0;
                            }
                            u32 v50 = self->mUnk18;
                            u64 v51 = At<u64>(frame, 0x18);
                            u32 r10 = Fn_71002EE060(v51, a1, a2, (u64)v50);
                            if (!(r10 == 0)) {
                                u64 l3 = 0x0;
                                for (;;) {
                                    u32 v52 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x30) = 0x0;
                                    u32 m33;
                                    if (v52 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x30), 0x4, 0x0);
                                        u32 v53 = At<u32>(frame, 0x30);
                                        m33 = v53;
                                    } else {
                                        u64 v54 = At<u64>(a1, 0x20);
                                        u64 v55 = At<u64>(a1, 0x8);
                                        u64 t37 = (u64)((u8*)v54) + v55;
                                        u32 v56 = At<u32>((void*)t37, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v55 + 0x4;
                                        u64 v57 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v57 + 0x4;
                                        m33 = v56;
                                    }
                                    u32 v58 = At<u32>(a1, 0x38);
                                    u32 m34;
                                    if (v58 == 0) {
                                        u32 t38 = (u32)__builtin_bswap32(m33);
                                        m34 = t38;
                                    } else {
                                        m34 = m33;
                                    }
                                    if (m34 == 0) {
                                        At<u64>(frame, 0x30) = 0x0;
                                        At<u64>(frame, 0x38) = v7;
                                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    } else {
                                        new ((frame + 0x30)) Result(Fn_71002EDCB0(a1, (u64)m34, a2));
                                    }
                                    u64 v59 = At<u64>(frame, 0x30);
                                    u64 v60 = At<u64>(frame, 0x38);
                                    __atomic_add_fetch((u32*)((u8*)v60 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u32 v61 = self->mUnk18;
                                    u32 v62 = self->mUnk1C;
                                    u32 m39;
                                    if ((s32)v61 >= (s32)v62) {
                                        u64 v63 = At<u64>(frame, 0x18);
                                        u32 t47 = (u32)(v62 << 1);
                                        u32 t48 = (u32)((v62 == 0x0u) ? 0x4u : t47);
                                        u64 t49 = (u64)(s32)t48;
                                        Fn_ReserveArenaShared(v63, t49);
                                        u32 v64 = self->mUnk18;
                                        m39 = v64;
                                    } else {
                                        m39 = v61;
                                    }
                                    u64 v65 = self->mUnk20;
                                    u32 t50 = (u32)(m39 + 0x1u);
                                    self->mUnk18 = t50;
                                    u64 t51 = (u64)(v65 + ((u64)(s32)m39 << 4));
                                    At<u64>((void*)t51, 0x0) = v59;
                                    At<u64>((void*)t51, 0x8) = v60;
                                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u32 m43;
                                    u32 t57 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m43 = t57;
                                    if (!((s32)m43 > (s32)0x0u)) {
                                        u64 v66 = At<u64>((void*)v7, 0x0);
                                        u64 v67 = At<u64>((void*)v66, 0x8);
                                        ((void (*)(u64, u64))v67)(v7, JUNK_X(1));
                                    }
                                    u64 v68 = At<u64>(frame, 0x38);
                                    u32 m45;
                                    u32 t61 = __atomic_sub_fetch((u32*)((u8*)v68 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m45 = t61;
                                    if ((s32)m45 <= (s32)0x0u) {
                                        u64 v69 = At<u64>(frame, 0x38);
                                        u64 v70 = At<u64>((void*)v69, 0x0);
                                        u64 v71 = At<u64>((void*)v70, 0x8);
                                        ((void (*)(u64, u64))v71)(v69, JUNK_X(1));
                                    }
                                    u32 t64 = (u32)((u32)l3 + 0x1u);
                                    if (t64 != r10) {
                                        l3 = (u64)t64;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if (m9 == 0x817A8DDEu) {
                        u64 v72 = At<u64>(frame, 0x10);
                        Fn_71004C7AD8(v72, a1, a2);
                    } else {
                        if (m9 == 0x99CE4C45u) {
                            u32 v73 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x30) = 0x0;
                            u32 m53;
                            if (v73 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x30), 0x1, 0x0);
                                u32 v74 = (u32)At<u8>(frame, 0x30);
                                m53 = v74;
                            } else {
                                u64 v75 = At<u64>(a1, 0x20);
                                u64 v76 = At<u64>(a1, 0x8);
                                u64 t65 = (u64)((u8*)v75) + v76;
                                u32 v77 = (u32)At<u8>((void*)t65, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v76 + 0x1;
                                u64 v78 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v78 + 0x1;
                                m53 = v77;
                            }
                            u32 t66 = (u32)((m53 != 0x0u) ? 1 : 0);
                            self->mUnkC4 = (u8)t66;
                        } else {
                            if (m9 != 0x9A30E182u) {
                                goto tail0;
                            }
                            u32 v79 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x30) = 0x0;
                            u32 m56;
                            u32 m55;
                            if (v79 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x30), 0x4, 0x0);
                                u32 v80 = At<u32>(frame, 0x30);
                                u32 v81 = At<u32>(a1, 0x38);
                                m56 = v81;
                                m55 = v80;
                            } else {
                                u64 v82 = At<u64>(a1, 0x20);
                                u64 v83 = At<u64>(a1, 0x8);
                                u64 t67 = (u64)((u8*)v82) + v83;
                                u32 v84 = At<u32>((void*)t67, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v83 + 0x4;
                                u64 v85 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v85 + 0x4;
                                m56 = m11;
                                m55 = v84;
                            }
                            u32 m57;
                            if (m56 == 0) {
                                u32 t68 = (u32)__builtin_bswap32(m55);
                                m57 = t68;
                            } else {
                                m57 = m55;
                            }
                            if (m57 == 0) {
                                At<u64>(frame, 0x30) = 0x0;
                                At<u64>(frame, 0x38) = v7;
                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            } else {
                                new ((frame + 0x30)) Result(Fn_71002EDCB0(a1, (u64)m57, a2));
                            }
                            u64 v86 = At<u64>(frame, 0x30);
                            u64 v87 = At<u64>(frame, 0x38);
                            __atomic_add_fetch((u32*)((u8*)v87 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v88 = self->mUnk28;
                            u64 m67;
                            if ((u8*)v88 == (u8*)v86) {
                                m67 = v87;
                            } else {
                                u64 v89 = self->mUnk30;
                                u32 m63;
                                u32 t78 = __atomic_sub_fetch((u32*)((u8*)v89 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m63 = t78;
                                if ((s32)m63 <= (s32)0x0u) {
                                    u64 v90 = self->mUnk30;
                                    u64 v91 = At<u64>((void*)v90, 0x0);
                                    u64 v92 = At<u64>((void*)v91, 0x8);
                                    ((void (*)(u64, u64))v92)(v90, JUNK_X(1));
                                }
                                self->mUnk28 = v86;
                                self->mUnk30 = v87;
                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m67 = v7;
                            }
                            u32 m71;
                            u32 t86 = __atomic_sub_fetch((u32*)((u8*)m67 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m71 = t86;
                            if ((s32)m71 <= (s32)0x0u) {
                                u64 v93 = At<u64>((void*)m67, 0x0);
                                u64 v94 = At<u64>((void*)v93, 0x8);
                                ((void (*)(u64, u64))v94)(m67, JUNK_X(1));
                            }
                            u64 v95 = At<u64>(frame, 0x38);
                            u32 m73;
                            u32 t90 = __atomic_sub_fetch((u32*)((u8*)v95 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m73 = t90;
                            if (!((s32)m73 > (s32)0x0u)) {
                                u64 v96 = At<u64>(frame, 0x38);
                                u64 v97 = At<u64>((void*)v96, 0x0);
                                u64 v98 = At<u64>((void*)v97, 0x8);
                                ((void (*)(u64, u64))v98)(v96, JUNK_X(1));
                            }
                        }
                    }
                }
            } else {
                if ((s32)m9 <= (s32)0xEF08FF7u) {
                    if (m9 == 0xD583EE2Du) {
                        u32 v99 = (u32)At<u8>(a1, 0x29);
                        At<u32>(frame, 0x30) = 0x0;
                        u32 m78;
                        u32 m79;
                        if (v99 == 0) {
                            Fn_CInputStream_Read(a1, (frame + 0x30), 0x4, 0x0);
                            u32 v100 = At<u32>(frame, 0x30);
                            u32 v101 = At<u32>(a1, 0x38);
                            m78 = v101;
                            m79 = v100;
                        } else {
                            u64 v102 = At<u64>(a1, 0x20);
                            u64 v103 = At<u64>(a1, 0x8);
                            u64 t93 = (u64)((u8*)v102) + v103;
                            u32 v104 = At<u32>((void*)t93, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v103 + 0x4;
                            u64 v105 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v105 + 0x4;
                            m78 = m11;
                            m79 = v104;
                        }
                        u32 m80;
                        if (m78 == 0) {
                            u32 t94 = (u32)__builtin_bswap32(m79);
                            m80 = t94;
                        } else {
                            m80 = m79;
                        }
                        self->mUnkBC = m80;
                    } else {
                        if (m9 == 0xFE09EF00u) {
                            u32 v106 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x30) = 0x0;
                            u32 m82;
                            if (v106 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x30), 0x1, 0x0);
                                u32 v107 = (u32)At<u8>(frame, 0x30);
                                m82 = v107;
                            } else {
                                u64 v108 = At<u64>(a1, 0x20);
                                u64 v109 = At<u64>(a1, 0x8);
                                u64 t95 = (u64)((u8*)v108) + v109;
                                u32 v110 = (u32)At<u8>((void*)t95, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v109 + 0x1;
                                u64 v111 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v111 + 0x1;
                                m82 = v110;
                            }
                            u32 t96 = (u32)((m82 != 0x0u) ? 1 : 0);
                            self->mUnkC3 = (u8)t96;
                        } else {
                            if (m9 != 0xEA7630u) {
                                goto tail0;
                            }
                            Fn_ReadKeyList1E2D58((frame + 0x30), a1, 0x0);
                            u64 v112 = At<u64>(frame, 0x28);
                            if ((u8*)((frame + 0x30)) == (u8*)v112) {
                                u64 v113 = At<u64>(frame, 0x0);
                                u64 v114 = At<u64>(frame, 0x8);
                                u64 v115 = At<u64>(frame, 0x48);
                                u64 v116 = At<u64>(frame, 0x38);
                                u64 v117 = At<u64>((void*)v113, 0x0);
                                At<u64>((void*)v114, 0x0) = v117;
                                u32 v118 = At<u32>((void*)v113, 0x7);
                                At<u32>((void*)v114, 0x7) = v118;
                                if (!((u8*)v116 == (u8*)v115)) {
                                    if (!(v115 == 0)) {
                                        HeapFreeSel((void*)v115);  // inline HeapFreeSel
                                    }
                                }
                            } else {
                                u64 v125 = self->mUnk70;
                                self->mUnk68 = 0x0;
                                if (!(v125 == 0)) {
                                    u64 v126 = self->mUnk60;
                                    if ((u8*)v126 != (u8*)v125) {
                                        HeapFree((void*)v125);
                                    }
                                }
                                u64 v133 = At<u64>(frame, 0x30);
                                u64 v134 = At<u64>(frame, 0x38);
                                self->mUnk58 = v133;
                                self->mUnk60 = 0x0;
                                if (v134 != 0) {
                                    u64 m119;
                                    if (v134 == (u64)(u64)((frame + 0x30))) {
                                        u64 v135 = At<u64>(frame, 0x28);
                                        m119 = v135;
                                    } else {
                                        At<void*>(frame, 0x38) = (frame + 0x30);
                                        m119 = v134;
                                    }
                                    self->mUnk60 = m119;
                                } else {
                                    At<void*>(frame, 0x38) = (frame + 0x30);
                                }
                                u32 v136 = At<u32>(frame, 0x40);
                                u32 v137 = At<u32>(frame, 0x44);
                                self->mUnk68 = v136;
                                self->mUnk6C = v137;
                                u64 v138 = At<u64>(frame, 0x0);
                                u64 v139 = At<u64>(frame, 0x48);
                                u64 v140 = At<u64>((void*)v138, 0x0);
                                u64 v141 = At<u64>(frame, 0x8);
                                self->mUnk70 = v139;
                                At<u64>((void*)v141, 0x0) = v140;
                                u32 v142 = At<u32>((void*)v138, 0x7);
                                At<u32>((void*)v141, 0x7) = v142;
                            }
                        }
                    }
                } else {
                    if ((s32)m9 > (s32)0x2F19C9F4u) {
                        if (m9 == 0x2F19C9F5u) {
                            u32 v143 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x30) = 0x0;
                            u32 m132;
                            if (v143 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x30), 0x1, 0x0);
                                u32 v144 = (u32)At<u8>(frame, 0x30);
                                m132 = v144;
                            } else {
                                u64 v145 = At<u64>(a1, 0x20);
                                u64 v146 = At<u64>(a1, 0x8);
                                u64 t107 = (u64)((u8*)v145) + v146;
                                u32 v147 = (u32)At<u8>((void*)t107, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v146 + 0x1;
                                u64 v148 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v148 + 0x1;
                                m132 = v147;
                            }
                            u32 t108 = (u32)((m132 != 0x0u) ? 1 : 0);
                            self->mUnkC2 = (u8)t108;
                        } else {
                            if (m9 != 0x590357EBu) {
                                goto tail0;
                            }
                            u32 v149 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x30) = 0x0;
                            u32 m134;
                            if (v149 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x30), 0x1, 0x0);
                                u32 v150 = (u32)At<u8>(frame, 0x30);
                                m134 = v150;
                            } else {
                                u64 v151 = At<u64>(a1, 0x20);
                                u64 v152 = At<u64>(a1, 0x8);
                                u64 t109 = (u64)((u8*)v151) + v152;
                                u32 v153 = (u32)At<u8>((void*)t109, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v152 + 0x1;
                                u64 v154 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v154 + 0x1;
                                m134 = v153;
                            }
                            u32 t110 = (u32)((m134 != 0x0u) ? 1 : 0);
                            self->mUnkC1 = (u8)t110;
                        }
                    } else {
                        if (m9 == 0xEF08FF8u) {
                            u32 v155 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x30) = 0x0;
                            u32 m138;
                            if (v155 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x30), 0x1, 0x0);
                                u32 v156 = (u32)At<u8>(frame, 0x30);
                                m138 = v156;
                            } else {
                                u64 v157 = At<u64>(a1, 0x20);
                                u64 v158 = At<u64>(a1, 0x8);
                                u64 t111 = (u64)((u8*)v157) + v158;
                                u32 v159 = (u32)At<u8>((void*)t111, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v158 + 0x1;
                                u64 v160 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v160 + 0x1;
                                m138 = v159;
                            }
                            u32 t112 = (u32)((m138 != 0x0u) ? 1 : 0);
                            self->mUnkC5 = (u8)t112;
                        } else {
                            if (m9 != 0x161DDBC5u) {
                                goto tail0;
                            }
                            u32 v161 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x30) = 0x0;
                            u32 m140;
                            u32 m141;
                            if (v161 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x30), 0x4, 0x0);
                                u32 v162 = At<u32>(frame, 0x30);
                                u32 v163 = At<u32>(a1, 0x38);
                                m140 = v163;
                                m141 = v162;
                            } else {
                                u64 v164 = At<u64>(a1, 0x20);
                                u64 v165 = At<u64>(a1, 0x8);
                                u64 t113 = (u64)((u8*)v164) + v165;
                                u32 v166 = At<u32>((void*)t113, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v165 + 0x4;
                                u64 v167 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v167 + 0x4;
                                m140 = m11;
                                m141 = v166;
                            }
                            u32 m142;
                            if (m140 == 0) {
                                u32 t114 = (u32)__builtin_bswap32(m141);
                                m142 = t114;
                            } else {
                                m142 = m141;
                            }
                            self->mUnkB8 = m142;
                        }
                    }
                }
            }
            goto tail5;
            tail0:;
            {
                u64 v168 = At<u64>(a1, 0x8);
                if (!(m13 != 0)) {
                    m159 = v168;
                    goto tail1;
                }
                u64 v169 = At<u64>(a1, 0x10);
                u64 l4 = (u64)m13;
                u64 l5 = v168;
                for (;;) {
                    u64 t115 = (u64)(v169 - l5);
                    u64 t116 = (u64)((l4 < t115) ? l4 : t115);
                    if (t116 == 0) {
                        u64 v170 = At<u64>(a1, 0x0);
                        u64 v171 = At<u64>((void*)v170, 0x20);
                        u32 r32 = ((u32 (*)(void*, u64))v171)(a1, l4);
                        if (((r32 >> 0) & 1) != 0) {
                            m159 = l5;
                            goto tail1;
                        } else {
                            break;
                        }
                    } else {
                        u64 t117 = (u64)(t116 + l5);
                        u64 t118 = (u64)(l4 - t116);
                        if ((u8*)l4 == (u8*)t116) {
                            m159 = t117;
                            goto tail1;
                        } else {
                            u64 nl4 = t118;
                            u64 nl5 = t117;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        }
                    }
                }
                goto tail5;
            }
            tail1:;
            {
                u64 v172 = At<u64>(a1, 0x30);
                At<u64>(a1, 0x8) = m159;
                u64 t119 = (u64)(v172 + (u64)m13);
                At<u64>(a1, 0x30) = t119;
                goto tail5;
            }
            tail5:;
            u32 t120 = (u32)((u32)l1 + 0x1u);
            if (t120 != t2) {
                l1 = (u64)t120;
                continue;
            } else {
                break;
            }
        }
    }
}
