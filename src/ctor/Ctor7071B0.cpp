// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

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

void Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");
void Fn_ReadU32x4(void*, void*) __asm__("_Z9ReadU32x4PjR12CInputStream");

struct Obj7071B0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0x8];
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u8 mPad60[0x14];
    u8 mUnk74;  // 0x74
    u8 mUnk75;  // 0x75
    u8 mUnk76;  // 0x76
    u8 mUnk77;  // 0x77
    u8 mUnk78;  // 0x78
    u8 mUnk79;  // 0x79
    u8 mUnk7A;  // 0x7A
    u8 mUnk7B;  // 0x7B
    u8 mUnk7C;  // 0x7C
};

void Fn_71007071B0(Obj7071B0* self, u8* a1, u64 a2) __asm__("Fn_71007071B0");

// 0x71007071B0
void Fn_71007071B0(Obj7071B0* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x30];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u64>(frame, 0x10) = a2;
    At<u16>(frame, 0x18) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x18), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x18);  // cold
        m6 = v1;  // cold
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
    u32 t2 = (u32)(m6);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8))));  // cold
    if (!(t2 == 0)) {
        At<void*>(frame, 0x8) = (u8*)self + 0x60;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x18) = 0x0;
            u32 m8;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x18), 0x4, 0x0);
                u32 v8 = At<u32>(frame, 0x18);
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
            At<u16>(frame, 0x18) = 0x0;
            u32 m14;
            u32 m17;
            u32 m11;
            if (v14 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x18), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(frame, 0x18);
                u32 v16 = At<u32>(a1, 0x38);
                if (!(v16 != 0)) {
                    m14 = v15;
                    goto tail0;
                }
                m11 = v15;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                if (v13 == 0) {
                    m14 = v19;
                    goto tail0;
                }
                m11 = v19;
            }
            m17 = m11;
            goto tail1;
            tail0:;
            {
                u32 t6 = (u32)(u32)(((m14 >> 8) & 0x00FF00FF) | ((m14 & 0x00FF00FF) << 8));
                m17 = t6;
            }
            tail1:;
            u64 m92;
            if ((s32)m9 <= (s32)0xE0C5ECBFu) {
                if ((s32)m9 <= (s32)0x9994B78Au) {
                    if (m9 == 0x8A5B3E91u) {
                        u32 v21 = (u32)At<u8>(a1, 0x29);
                        At<u8>(frame, 0x18) = 0x0;
                        u32 m20;
                        if (v21 == 0) {
                            Fn_CInputStream_Read(a1, (frame + 0x18), 0x1, 0x0);
                            u32 v22 = (u32)At<u8>(frame, 0x18);
                            m20 = v22;
                        } else {
                            u64 v23 = At<u64>(a1, 0x20);
                            u64 v24 = At<u64>(a1, 0x8);
                            u64 t7 = (u64)((u8*)v23) + v24;
                            u32 v25 = (u32)At<u8>((void*)t7, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v24 + 0x1;
                            u64 v26 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v26 + 0x1;
                            m20 = v25;
                        }
                        u32 t8 = (u32)((m20 != 0x0u) ? 1 : 0);
                        self->mUnk76 = (u8)t8;
                    } else {
                        if (m9 == 0x91AE3A03u) {
                            Fn_7100144F8C((frame + 0x18), a1);
                            u64 v27 = At<u64>(frame, 0x18);
                            u64 v28 = At<u64>(frame, 0x20);
                            self->mUnk10 = v27;
                            self->mUnk18 = v28;
                        } else {
                            if (m9 != 0x924BD797u) {
                                goto tail2;
                            }
                            Fn_ReadIdGuid16D604((frame + 0x18), a1);
                            u64 v29 = At<u64>(frame, 0x18);
                            u64 v30 = At<u64>(frame, 0x20);
                            self->mUnk20 = v29;
                            self->mUnk28 = v30;
                            u32 v31 = At<u32>(frame, 0x28);
                            self->mUnk30 = v31;
                        }
                    }
                } else {
                    if ((s32)m9 > (s32)0xB0C238F0u) {
                        if (m9 == 0xB0C238F1u) {
                            u64 v32 = At<u64>(frame, 0x10);
                            u64 v33 = At<u64>((void*)v32, 0x8);
                            new ((frame + 0x18)) Result(Fn_ReadStringRef3E41D0(a1, v33));
                            u64 v34 = self->mUnk50;
                            u64 v35 = At<u64>(frame, 0x20);
                            u64 m37;
                            u64 m44;
                            if (v34 == 0) {
                                goto tail6;
                            } else {
                                if ((u8*)v34 == (u8*)v35) {
                                    u64 v36 = At<u64>(frame, 0x18);
                                    self->mUnk48 = v36;
                                    u64 v37 = At<u64>(frame, 0x28);
                                    self->mUnk58 = v37;
                                    m44 = v34;
                                    goto tail9;
                                } else {
                                    goto tail6;
                                }
                            }
                            tail6:;
                            {
                                if (v34 != 0) {
                                    u32 m33;
                                    u32 t9 = __atomic_fetch_sub((u32*)((u8*)v34 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m33 = (u32)(t9 == 0x1u);
                                    if (m33 != 0) {
                                        u64 v38 = self->mUnk50;
                                        if (!(v38 == 0)) {
                                            HeapFree((void*)v38);
                                        }
                                    }
                                    goto tail7;
                                }
                                m37 = v35;
                                goto tail8;
                            }
                            tail7:;
                            {
                                u64 v45 = At<u64>(frame, 0x20);
                                m37 = v45;
                                goto tail8;
                            }
                            tail8:;
                            {
                                u64 v46 = At<u64>(frame, 0x18);
                                self->mUnk48 = v46;
                                self->mUnk50 = m37;
                                u64 v47 = At<u64>(frame, 0x28);
                                self->mUnk58 = v47;
                                if (!(m37 == 0)) {
                                    __atomic_add_fetch((u32*)((u8*)m37 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 v48 = At<u64>(frame, 0x20);
                                    if (!(v48 == 0)) {
                                        m44 = v48;
                                        goto tail9;
                                    }
                                }
                                goto tail11;
                            }
                            tail9:;
                            {
                                u32 m48;
                                u32 t22 = __atomic_fetch_sub((u32*)((u8*)m44 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m48 = (u32)(t22 != 0x1u);
                                if (!(m48 != 0)) {
                                    u64 v49 = At<u64>(frame, 0x20);
                                    if (!(v49 == 0)) {
                                        HeapFree((void*)v49);
                                    }
                                }
                                goto tail11;
                            }
                            tail11:;
                        } else {
                            if (m9 != 0xBF7DA848u) {
                                goto tail2;
                            }
                            Fn_7100144F8C((frame + 0x18), a1);
                            u64 v56 = At<u64>(frame, 0x18);
                            u64 v57 = At<u64>(frame, 0x20);
                            self->mUnk00 = v56;
                            self->mUnk08 = v57;
                        }
                    } else {
                        if (m9 == 0x9994B78Bu) {
                            u32 v58 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x18) = 0x0;
                            u32 m53;
                            if (v58 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x18), 0x1, 0x0);
                                u32 v59 = (u32)At<u8>(frame, 0x18);
                                m53 = v59;
                            } else {
                                u64 v60 = At<u64>(a1, 0x20);
                                u64 v61 = At<u64>(a1, 0x8);
                                u64 t31 = (u64)((u8*)v60) + v61;
                                u32 v62 = (u32)At<u8>((void*)t31, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v61 + 0x1;
                                u64 v63 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v63 + 0x1;
                                m53 = v62;
                            }
                            u32 t32 = (u32)((m53 != 0x0u) ? 1 : 0);
                            self->mUnk7C = (u8)t32;
                        } else {
                            if (m9 != 0xAEB6D8C3u) {
                                goto tail2;
                            }
                            u32 v64 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x18) = 0x0;
                            u32 m55;
                            if (v64 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x18), 0x1, 0x0);
                                u32 v65 = (u32)At<u8>(frame, 0x18);
                                m55 = v65;
                            } else {
                                u64 v66 = At<u64>(a1, 0x20);
                                u64 v67 = At<u64>(a1, 0x8);
                                u64 t33 = (u64)((u8*)v66) + v67;
                                u32 v68 = (u32)At<u8>((void*)t33, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v67 + 0x1;
                                u64 v69 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v69 + 0x1;
                                m55 = v68;
                            }
                            u32 t34 = (u32)((m55 != 0x0u) ? 1 : 0);
                            self->mUnk79 = (u8)t34;
                        }
                    }
                }
            } else {
                if ((s32)m9 > (s32)0x3700367Au) {
                    if ((s32)m9 > (s32)0x543B17AAu) {
                        if (m9 == 0x543B17ABu) {
                            Fn_ReadU32x4((frame + 0x18), a1);
                            f32 v70 = At<f32>(frame, 0x20);
                            f32 v71 = At<f32>(frame, 0x24);
                            self->mUnk3C = v70;
                            self->mUnk40 = v71;
                            u64 v72 = At<u64>(frame, 0x18);
                            At<u64>(self, 0x34) = v72;
                        } else {
                            if (m9 != 0x5C91AC83u) {
                                goto tail2;
                            }
                            u32 v73 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x18) = 0x0;
                            u32 m59;
                            if (v73 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x18), 0x1, 0x0);
                                u32 v74 = (u32)At<u8>(frame, 0x18);
                                m59 = v74;
                            } else {
                                u64 v75 = At<u64>(a1, 0x20);
                                u64 v76 = At<u64>(a1, 0x8);
                                u64 t35 = (u64)((u8*)v75) + v76;
                                u32 v77 = (u32)At<u8>((void*)t35, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v76 + 0x1;
                                u64 v78 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v78 + 0x1;
                                m59 = v77;
                            }
                            u32 t36 = (u32)((m59 != 0x0u) ? 1 : 0);
                            self->mUnk78 = (u8)t36;
                        }
                    } else {
                        if (m9 == 0x3700367Bu) {
                            u32 v79 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x18) = 0x0;
                            u32 m63;
                            if (v79 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x18), 0x1, 0x0);
                                u32 v80 = (u32)At<u8>(frame, 0x18);
                                m63 = v80;
                            } else {
                                u64 v81 = At<u64>(a1, 0x20);
                                u64 v82 = At<u64>(a1, 0x8);
                                u64 t37 = (u64)((u8*)v81) + v82;
                                u32 v83 = (u32)At<u8>((void*)t37, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v82 + 0x1;
                                u64 v84 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v84 + 0x1;
                                m63 = v83;
                            }
                            u32 t38 = (u32)((m63 != 0x0u) ? 1 : 0);
                            self->mUnk7B = (u8)t38;
                        } else {
                            if (m9 != 0x39A81334u) {
                                goto tail2;
                            }
                            u32 v85 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x18) = 0x0;
                            u32 m65;
                            if (v85 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x18), 0x1, 0x0);
                                u32 v86 = (u32)At<u8>(frame, 0x18);
                                m65 = v86;
                            } else {
                                u64 v87 = At<u64>(a1, 0x20);
                                u64 v88 = At<u64>(a1, 0x8);
                                u64 t39 = (u64)((u8*)v87) + v88;
                                u32 v89 = (u32)At<u8>((void*)t39, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v88 + 0x1;
                                u64 v90 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v90 + 0x1;
                                m65 = v89;
                            }
                            u32 t40 = (u32)((m65 != 0x0u) ? 1 : 0);
                            self->mUnk75 = (u8)t40;
                        }
                    }
                } else {
                    if ((s32)m9 > (s32)0xF74778ADu) {
                        if (m9 == 0xF74778AEu) {
                            u32 v91 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x18) = 0x0;
                            u32 m71;
                            if (v91 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x18), 0x1, 0x0);
                                u32 v92 = (u32)At<u8>(frame, 0x18);
                                m71 = v92;
                            } else {
                                u64 v93 = At<u64>(a1, 0x20);
                                u64 v94 = At<u64>(a1, 0x8);
                                u64 t41 = (u64)((u8*)v93) + v94;
                                u32 v95 = (u32)At<u8>((void*)t41, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v94 + 0x1;
                                u64 v96 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v96 + 0x1;
                                m71 = v95;
                            }
                            u32 t42 = (u32)((m71 != 0x0u) ? 1 : 0);
                            self->mUnk7A = (u8)t42;
                        } else {
                            if (m9 != 0x28942A5Eu) {
                                goto tail2;
                            }
                            Fn_ReadIdGuid16D604((frame + 0x18), a1);
                            u64 v97 = At<u64>(frame, 0x18);
                            u64 v98 = At<u64>(frame, 0x20);
                            u64 v99 = At<u64>(frame, 0x8);
                            At<u64>((void*)v99, 0x0) = v97;
                            At<u64>((void*)v99, 0x8) = v98;
                            u32 v100 = At<u32>(frame, 0x28);
                            At<u32>((void*)v99, 0x10) = v100;
                        }
                    } else {
                        if (m9 == 0xE0C5ECC0u) {
                            u32 v101 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x18) = 0x0;
                            u32 m75;
                            if (v101 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x18), 0x1, 0x0);
                                u32 v102 = (u32)At<u8>(frame, 0x18);
                                m75 = v102;
                            } else {
                                u64 v103 = At<u64>(a1, 0x20);
                                u64 v104 = At<u64>(a1, 0x8);
                                u64 t43 = (u64)((u8*)v103) + v104;
                                u32 v105 = (u32)At<u8>((void*)t43, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v104 + 0x1;
                                u64 v106 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v106 + 0x1;
                                m75 = v105;
                            }
                            u32 t44 = (u32)((m75 != 0x0u) ? 1 : 0);
                            self->mUnk74 = (u8)t44;
                        } else {
                            if (m9 != 0xF4DF8009u) {
                                goto tail2;
                            }
                            u32 v107 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x18) = 0x0;
                            u32 m77;
                            if (v107 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x18), 0x1, 0x0);
                                u32 v108 = (u32)At<u8>(frame, 0x18);
                                m77 = v108;
                            } else {
                                u64 v109 = At<u64>(a1, 0x20);
                                u64 v110 = At<u64>(a1, 0x8);
                                u64 t45 = (u64)((u8*)v109) + v110;
                                u32 v111 = (u32)At<u8>((void*)t45, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v110 + 0x1;
                                u64 v112 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v112 + 0x1;
                                m77 = v111;
                            }
                            u32 t46 = (u32)((m77 != 0x0u) ? 1 : 0);
                            self->mUnk77 = (u8)t46;
                        }
                    }
                }
            }
            goto tail15;
            tail2:;
            {
                u64 v113 = At<u64>(a1, 0x8);
                if (m17 == 0) {
                    m92 = v113;
                    goto tail3;
                }
                u64 v114 = At<u64>(a1, 0x10);
                u64 l2 = (u64)m17;
                u64 l3 = v113;
                for (;;) {
                    u64 t47 = (u64)(v114 - l3);
                    u64 t48 = (u64)((l2 < t47) ? l2 : t47);
                    if (t48 == 0) {
                        u64 v115 = At<u64>(a1, 0x0);
                        u64 v116 = At<u64>((void*)v115, 0x20);
                        u64 r20 = ((u64 (*)(void*, u64))v116)(a1, l2);
                        if ((((u32)r20 >> 0) & 1) != 0) {
                            m92 = l3;
                            goto tail3;
                        } else {
                            break;
                        }
                    } else {
                        u64 t49 = (u64)(t48 + l3);
                        u64 t50 = (u64)(l2 - t48);
                        if ((u8*)l2 != (u8*)t48) {
                            u64 nl2 = t50;
                            u64 nl3 = t49;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m92 = t49;
                            goto tail3;
                        }
                    }
                }
                goto tail15;
            }
            tail3:;
            {
                u64 v117 = At<u64>(a1, 0x30);
                At<u64>(a1, 0x8) = m92;
                u64 t51 = (u64)(v117 + (u64)m17);
                At<u64>(a1, 0x30) = t51;
                goto tail15;
            }
            tail15:;
            u32 t52 = (u32)((u32)l1 + 0x1u);
            if (t52 != t2) {
                l1 = (u64)t52;
                continue;
            } else {
                break;
            }
        }
    }
}
