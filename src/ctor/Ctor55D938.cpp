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

u64 Fn_710055E410(u64, void*, u64, u32) __asm__("Fn_710055E410");
void Fn_710055E68C(u64, u64) __asm__("Fn_710055E68C");
u64 Fn_CInputStream_Read(void*, void*, u32, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");

struct Obj55D938 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0x38];
    u32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
    u64 mUnk60;  // 0x60
    u32 mUnk68;  // 0x68
    u32 mUnk6C;  // 0x6C
    u32 mUnk70;  // 0x70
    u32 mUnk74;  // 0x74
    u32 mUnk78;  // 0x78
    u8 mUnk7C;  // 0x7C
    u8 mUnk7D;  // 0x7D
    u8 mUnk7E;  // 0x7E
    u8 mUnk7F;  // 0x7F
    u8 mUnk80;  // 0x80
    u8 mUnk81;  // 0x81
    u8 mUnk82;  // 0x82
    u8 mUnk83;  // 0x83
    u8 mUnk84;  // 0x84
    u8 mUnk85;  // 0x85
};

void Init55D938(Obj55D938* self, u8* a1, u64 a2);

// 0x710055D938
void Init55D938(Obj55D938* self, u8* a1, u64 a2) {
    alignas(8) u8 loc8[0x20];
    alignas(8) u8 loc28[0x78];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u64>(loc8, 0x18) = a2;
    At<u16>(loc28, 0x0) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(loc28, 0x0);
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
        At<void*>(loc8, 0x8) = (u8*)self + 0x34;
        At<void*>(loc8, 0x10) = (u8*)self + 0x48;
        At<void*>(loc8, 0x0) = (u8*)self + 0x20;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc28, 0x0) = 0x0;
            u32 m8;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x4, 0x0);
                u32 v8 = At<u32>(loc28, 0x0);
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
            At<u16>(loc28, 0x0) = 0x0;
            u32 m11;
            u32 m12;
            if (v14 == 0) {
                Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(loc28, 0x0);
                u32 v16 = At<u32>(a1, 0x38);
                m11 = v16;
                m12 = v15;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m11 = v13;
                m12 = v19;
            }
            u32 m13;
            if (m11 == 0) {
                u32 t6 = (u32)(u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8));
                m13 = t6;
            } else {
                m13 = m12;
            }
            if ((s32)m9 <= (s32)0x139FAE7Au) {
                if ((s32)m9 <= (s32)0xDFF747B8u) {
                    if ((s32)m9 > (s32)0xD1B288C8u) {
                        if (m9 == 0xD1B288C9u) {
                            u32 v21 = (u32)At<u8>(a1, 0x29);
                            At<u8>(loc28, 0x0) = 0x0;
                            u32 m15;
                            if (v21 == 0) {
                                Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x1, 0x0);
                                u32 v22 = (u32)At<u8>(loc28, 0x0);
                                m15 = v22;
                            } else {
                                u64 v23 = At<u64>(a1, 0x20);
                                u64 v24 = At<u64>(a1, 0x8);
                                u64 t7 = (u64)((u8*)v23) + v24;
                                u32 v25 = (u32)At<u8>((void*)t7, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v24 + 0x1;
                                u64 v26 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v26 + 0x1;
                                m15 = v25;
                            }
                            u32 t8 = (u32)((m15 != 0x0u) ? 1 : 0);
                            self->mUnk81 = (u8)t8;
                        } else {
                            if (m9 != 0xD96D5772u) {
                                goto tail0;
                            }
                            u32 v27 = (u32)At<u8>(a1, 0x29);
                            At<u8>(loc28, 0x0) = 0x0;
                            u32 m17;
                            if (v27 == 0) {
                                Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x1, 0x0);
                                u32 v28 = (u32)At<u8>(loc28, 0x0);
                                m17 = v28;
                            } else {
                                u64 v29 = At<u64>(a1, 0x20);
                                u64 v30 = At<u64>(a1, 0x8);
                                u64 t9 = (u64)((u8*)v29) + v30;
                                u32 v31 = (u32)At<u8>((void*)t9, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v30 + 0x1;
                                u64 v32 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v32 + 0x1;
                                m17 = v31;
                            }
                            u32 t10 = (u32)((m17 != 0x0u) ? 1 : 0);
                            self->mUnk7F = (u8)t10;
                        }
                    } else {
                        if (m9 == 0xA56A1898u) {
                            u32 v33 = (u32)At<u8>(a1, 0x29);
                            At<u32>(loc28, 0x0) = 0x0;
                            u32 m21;
                            u32 m22;
                            if (v33 == 0) {
                                Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x4, 0x0);
                                u32 v34 = At<u32>(loc28, 0x0);
                                u32 v35 = At<u32>(a1, 0x38);
                                m21 = v35;
                                m22 = v34;
                            } else {
                                u64 v36 = At<u64>(a1, 0x20);
                                u64 v37 = At<u64>(a1, 0x8);
                                u64 t11 = (u64)((u8*)v36) + v37;
                                u32 v38 = At<u32>((void*)t11, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v37 + 0x4;
                                u64 v39 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v39 + 0x4;
                                m21 = m11;
                                m22 = v38;
                            }
                            u32 m23;
                            if (m21 == 0) {
                                u32 t12 = (u32)__builtin_bswap32(m22);
                                m23 = t12;
                            } else {
                                m23 = m22;
                            }
                            self->mUnk70 = m23;
                        } else {
                            if (m9 != 0xA790CE1Eu) {
                                goto tail0;
                            }
                            u32 v40 = (u32)At<u8>(a1, 0x29);
                            At<u8>(loc28, 0x0) = 0x0;
                            u32 m25;
                            if (v40 == 0) {
                                Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x1, 0x0);
                                u32 v41 = (u32)At<u8>(loc28, 0x0);
                                m25 = v41;
                            } else {
                                u64 v42 = At<u64>(a1, 0x20);
                                u64 v43 = At<u64>(a1, 0x8);
                                u64 t13 = (u64)((u8*)v42) + v43;
                                u32 v44 = (u32)At<u8>((void*)t13, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v43 + 0x1;
                                u64 v45 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v45 + 0x1;
                                m25 = v44;
                            }
                            u32 t14 = (u32)((m25 != 0x0u) ? 1 : 0);
                            self->mUnk85 = (u8)t14;
                        }
                    }
                } else {
                    if ((s32)m9 <= (s32)0x1279A5Au) {
                        if (m9 == 0xDFF747B9u) {
                            u32 v46 = self->mUnk58;
                            u64 v47 = At<u64>(loc8, 0x10);
                            u64 v48 = At<u64>(loc8, 0x18);
                            u64 r7 = Fn_710055E410(v47, a1, v48, (u64)v46);
                            if (!((u32)r7 == 0)) {
                                u64 l2 = (u64)(u32)r7;
                                for (;;) {
                                    Fn_ReadIdGuid16D604((loc28 + 0x0), a1);
                                    u32 v49 = self->mUnk58;
                                    u32 v50 = self->mUnk5C;
                                    u32 m36;
                                    if ((s32)v49 >= (s32)v50) {
                                        u64 v51 = At<u64>(loc8, 0x10);
                                        u32 t15 = (u32)(v50 << 1);
                                        u32 t16 = (u32)((v50 == 0x0u) ? 0x4u : t15);
                                        u64 t17 = (u64)(s32)t16;
                                        Fn_710055E68C(v51, t17);
                                        u32 v52 = self->mUnk58;
                                        m36 = v52;
                                    } else {
                                        m36 = v49;
                                    }
                                    u64 v53 = self->mUnk60;
                                    u32 t18 = (u32)(m36 + 0x1u);
                                    u32 t19 = (u32)((u32)l2 - 0x1u);
                                    u64 v54 = At<u64>(loc28, 0x0);
                                    u64 v55 = At<u64>(loc28, 0x8);
                                    self->mUnk58 = t18;
                                    u32 v56 = At<u32>(loc28, 0x10);
                                    u64 t20 = (u64)(v53 + (u64)(s64)(s32)m36 * (u64)(s64)(s32)0x14u);
                                    At<u32>((void*)t20, 0x10) = v56;
                                    At<u64>((void*)t20, 0x0) = v54;
                                    At<u64>((void*)t20, 0x8) = v55;
                                    if ((u32)l2 != 0x1u) {
                                        l2 = (u64)t19;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        } else {
                            if (m9 != 0xECE0266Bu) {
                                goto tail0;
                            }
                            u32 v57 = (u32)At<u8>(a1, 0x29);
                            At<u8>(loc28, 0x0) = 0x0;
                            u32 m54;
                            if (v57 == 0) {
                                Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x1, 0x0);
                                u32 v58 = (u32)At<u8>(loc28, 0x0);
                                m54 = v58;
                            } else {
                                u64 v59 = At<u64>(a1, 0x20);
                                u64 v60 = At<u64>(a1, 0x8);
                                u64 t21 = (u64)((u8*)v59) + v60;
                                u32 v61 = (u32)At<u8>((void*)t21, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v60 + 0x1;
                                u64 v62 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v62 + 0x1;
                                m54 = v61;
                            }
                            u32 t22 = (u32)((m54 != 0x0u) ? 1 : 0);
                            self->mUnk80 = (u8)t22;
                        }
                    } else {
                        if (m9 == 0x1279A5Bu) {
                            u32 v63 = (u32)At<u8>(a1, 0x29);
                            At<u32>(loc28, 0x0) = 0x0;
                            u32 m58;
                            u32 m59;
                            if (v63 == 0) {
                                Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x4, 0x0);
                                u32 v64 = At<u32>(loc28, 0x0);
                                u32 v65 = At<u32>(a1, 0x38);
                                m58 = v65;
                                m59 = v64;
                            } else {
                                u64 v66 = At<u64>(a1, 0x20);
                                u64 v67 = At<u64>(a1, 0x8);
                                u64 t23 = (u64)((u8*)v66) + v67;
                                u32 v68 = At<u32>((void*)t23, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v67 + 0x4;
                                u64 v69 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v69 + 0x4;
                                m58 = m11;
                                m59 = v68;
                            }
                            u32 m60;
                            if (m58 == 0) {
                                u32 t24 = (u32)__builtin_bswap32(m59);
                                m60 = t24;
                            } else {
                                m60 = m59;
                            }
                            self->mUnk78 = m60;
                        } else {
                            if (m9 == 0xDFCFF2Eu) {
                                u64 v70 = At<u64>(loc8, 0x18);
                                u64 v71 = At<u64>((void*)v70, 0x8);
                                new ((loc28 + 0x0)) Result(Fn_ReadStringRef3E41D0(a1, v71));
                                u64 v72 = self->mUnk10;
                                u64 v73 = At<u64>(loc28, 0x8);
                                if (v72 == 0) {
                                    goto tail4;
                                }
                                {
                                    if ((u8*)v73 == (u8*)v72) {
                                        u64 v74 = At<u64>(loc28, 0x0);
                                        self->mUnk08 = v74;
                                        u64 v75 = At<u64>(loc28, 0x10);
                                        self->mUnk18 = v75;
                                        goto tail5;
                                    } else {
                                        goto tail4;
                                    }
                                    tail5:;
                                    {
                                        u32 m65;
                                        u32 t25 = __atomic_fetch_sub((u32*)((u8*)v72 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m65 = (u32)(t25 != 0x1u);
                                        if (!(m65 != 0)) {
                                            u64 v76 = At<u64>(loc28, 0x8);
                                            if (!(v76 == 0)) {
                                                HeapFree((void*)v76);
                                            }
                                        }
                                    }
                                    goto tail7;
                                }
                                tail4:;
                                {
                                    u64 m75;
                                    if (v72 != 0) {
                                        u32 m71;
                                        u32 t34 = __atomic_fetch_sub((u32*)((u8*)v72 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m71 = (u32)(t34 == 0x1u);
                                        if (m71 != 0) {
                                            u64 v83 = self->mUnk10;
                                            if (!(v83 == 0)) {
                                                HeapFree((void*)v83);
                                            }
                                        }
                                        u64 v90 = At<u64>(loc28, 0x8);
                                        m75 = v90;
                                    } else {
                                        m75 = v73;
                                    }
                                    u64 v91 = At<u64>(loc28, 0x0);
                                    self->mUnk08 = v91;
                                    self->mUnk10 = m75;
                                    u64 v92 = At<u64>(loc28, 0x10);
                                    self->mUnk18 = v92;
                                    if (!(m75 == 0)) {
                                        __atomic_add_fetch((u32*)((u8*)m75 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u64 v93 = At<u64>(loc28, 0x8);
                                        if (!(v93 == 0)) {
                                            u32 m80;
                                            u32 t47 = __atomic_fetch_sub((u32*)((u8*)v93 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m80 = (u32)(t47 != 0x1u);
                                            if (!(m80 != 0)) {
                                                u64 v94 = At<u64>(loc28, 0x8);
                                                if (!(v94 == 0)) {
                                                    HeapFree((void*)v94);
                                                }
                                            }
                                        }
                                    }
                                }
                                tail7:;
                            } else {
                                if (m9 != 0xFB179EDu) {
                                    goto tail0;
                                }
                                u32 v101 = (u32)At<u8>(a1, 0x29);
                                At<u8>(loc28, 0x0) = 0x0;
                                u32 m85;
                                if (v101 == 0) {
                                    Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x1, 0x0);
                                    u32 v102 = (u32)At<u8>(loc28, 0x0);
                                    m85 = v102;
                                } else {
                                    u64 v103 = At<u64>(a1, 0x20);
                                    u64 v104 = At<u64>(a1, 0x8);
                                    u64 t56 = (u64)((u8*)v103) + v104;
                                    u32 v105 = (u32)At<u8>((void*)t56, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v104 + 0x1;
                                    u64 v106 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v106 + 0x1;
                                    m85 = v105;
                                }
                                u32 t57 = (u32)((m85 != 0x0u) ? 1 : 0);
                                self->mUnk83 = (u8)t57;
                            }
                        }
                    }
                }
            } else {
                if ((s32)m9 > (s32)0x38EE640Bu) {
                    if ((s32)m9 <= (s32)0x58D31353u) {
                        if (m9 == 0x38EE640Cu) {
                            u32 v107 = (u32)At<u8>(a1, 0x29);
                            At<u8>(loc28, 0x0) = 0x0;
                            u32 m89;
                            if (v107 == 0) {
                                Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x1, 0x0);
                                u32 v108 = (u32)At<u8>(loc28, 0x0);
                                m89 = v108;
                            } else {
                                u64 v109 = At<u64>(a1, 0x20);
                                u64 v110 = At<u64>(a1, 0x8);
                                u64 t58 = (u64)((u8*)v109) + v110;
                                u32 v111 = (u32)At<u8>((void*)t58, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v110 + 0x1;
                                u64 v112 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v112 + 0x1;
                                m89 = v111;
                            }
                            u32 t59 = (u32)((m89 != 0x0u) ? 1 : 0);
                            self->mUnk7D = (u8)t59;
                        } else {
                            if (m9 != 0x4409265Au) {
                                goto tail0;
                            }
                            u32 v113 = (u32)At<u8>(a1, 0x29);
                            At<u32>(loc28, 0x0) = 0x0;
                            u32 m91;
                            u32 m92;
                            if (v113 == 0) {
                                Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x4, 0x0);
                                u32 v114 = At<u32>(loc28, 0x0);
                                u32 v115 = At<u32>(a1, 0x38);
                                m91 = v115;
                                m92 = v114;
                            } else {
                                u64 v116 = At<u64>(a1, 0x20);
                                u64 v117 = At<u64>(a1, 0x8);
                                u64 t60 = (u64)((u8*)v116) + v117;
                                u32 v118 = At<u32>((void*)t60, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v117 + 0x4;
                                u64 v119 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v119 + 0x4;
                                m91 = m11;
                                m92 = v118;
                            }
                            u32 m93;
                            if (m91 == 0) {
                                u32 t61 = (u32)__builtin_bswap32(m92);
                                m93 = t61;
                            } else {
                                m93 = m92;
                            }
                            self->mUnk6C = m93;
                        }
                    } else {
                        if (m9 == 0x58D31354u) {
                            u32 v120 = (u32)At<u8>(a1, 0x29);
                            At<u8>(loc28, 0x0) = 0x0;
                            u32 m97;
                            if (v120 == 0) {
                                Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x1, 0x0);
                                u32 v121 = (u32)At<u8>(loc28, 0x0);
                                m97 = v121;
                            } else {
                                u64 v122 = At<u64>(a1, 0x20);
                                u64 v123 = At<u64>(a1, 0x8);
                                u64 t62 = (u64)((u8*)v122) + v123;
                                u32 v124 = (u32)At<u8>((void*)t62, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v123 + 0x1;
                                u64 v125 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v125 + 0x1;
                                m97 = v124;
                            }
                            u32 t63 = (u32)((m97 != 0x0u) ? 1 : 0);
                            self->mUnk7C = (u8)t63;
                        } else {
                            if (m9 == 0x63AB8BC9u) {
                                u32 v126 = (u32)At<u8>(a1, 0x29);
                                At<u8>(loc28, 0x0) = 0x0;
                                u32 m99;
                                if (v126 == 0) {
                                    Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x1, 0x0);
                                    u32 v127 = (u32)At<u8>(loc28, 0x0);
                                    m99 = v127;
                                } else {
                                    u64 v128 = At<u64>(a1, 0x20);
                                    u64 v129 = At<u64>(a1, 0x8);
                                    u64 t64 = (u64)((u8*)v128) + v129;
                                    u32 v130 = (u32)At<u8>((void*)t64, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v129 + 0x1;
                                    u64 v131 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v131 + 0x1;
                                    m99 = v130;
                                }
                                u32 t65 = (u32)((m99 != 0x0u) ? 1 : 0);
                                self->mUnk84 = (u8)t65;
                            } else {
                                if (m9 != 0x65BF3C70u) {
                                    goto tail0;
                                }
                                u32 v132 = (u32)At<u8>(a1, 0x29);
                                At<u32>(loc28, 0x0) = 0x0;
                                u32 m101;
                                u32 m102;
                                if (v132 == 0) {
                                    Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x4, 0x0);
                                    u32 v133 = At<u32>(loc28, 0x0);
                                    u32 v134 = At<u32>(a1, 0x38);
                                    m101 = v134;
                                    m102 = v133;
                                } else {
                                    u64 v135 = At<u64>(a1, 0x20);
                                    u64 v136 = At<u64>(a1, 0x8);
                                    u64 t66 = (u64)((u8*)v135) + v136;
                                    u32 v137 = At<u32>((void*)t66, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v136 + 0x4;
                                    u64 v138 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v138 + 0x4;
                                    m101 = m11;
                                    m102 = v137;
                                }
                                u32 m103;
                                if (m101 == 0) {
                                    u32 t67 = (u32)__builtin_bswap32(m102);
                                    m103 = t67;
                                } else {
                                    m103 = m102;
                                }
                                self->mUnk74 = m103;
                            }
                        }
                    }
                } else {
                    if ((s32)m9 <= (s32)0x28407F3Du) {
                        if (m9 == 0x139FAE7Bu) {
                            u32 v139 = (u32)At<u8>(a1, 0x29);
                            At<u8>(loc28, 0x0) = 0x0;
                            u32 m111;
                            if (v139 == 0) {
                                Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x1, 0x0);
                                u32 v140 = (u32)At<u8>(loc28, 0x0);
                                m111 = v140;
                            } else {
                                u64 v141 = At<u64>(a1, 0x20);
                                u64 v142 = At<u64>(a1, 0x8);
                                u64 t68 = (u64)((u8*)v141) + v142;
                                u32 v143 = (u32)At<u8>((void*)t68, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v142 + 0x1;
                                u64 v144 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v144 + 0x1;
                                m111 = v143;
                            }
                            u32 t69 = (u32)((m111 != 0x0u) ? 1 : 0);
                            self->mUnk82 = (u8)t69;
                        } else {
                            if (m9 != 0x1409426Du) {
                                goto tail0;
                            }
                            u32 v145 = (u32)At<u8>(a1, 0x29);
                            At<u32>(loc28, 0x0) = 0x0;
                            u32 m113;
                            u32 m114;
                            if (v145 == 0) {
                                Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x4, 0x0);
                                u32 v146 = At<u32>(loc28, 0x0);
                                u32 v147 = At<u32>(a1, 0x38);
                                m113 = v147;
                                m114 = v146;
                            } else {
                                u64 v148 = At<u64>(a1, 0x20);
                                u64 v149 = At<u64>(a1, 0x8);
                                u64 t70 = (u64)((u8*)v148) + v149;
                                u32 v150 = At<u32>((void*)t70, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v149 + 0x4;
                                u64 v151 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v151 + 0x4;
                                m113 = m11;
                                m114 = v150;
                            }
                            u32 m115;
                            if (m113 == 0) {
                                u32 t71 = (u32)__builtin_bswap32(m114);
                                m115 = t71;
                            } else {
                                m115 = m114;
                            }
                            self->mUnk68 = m115;
                        }
                    } else {
                        u64 m126;
                        u64 m127;
                        u64 m128;
                        if (m9 == 0x28407F3Eu) {
                            Fn_ReadIdGuid16D604((loc28 + 0x0), a1);
                            u64 v152 = At<u64>(loc28, 0x0);
                            u64 v153 = At<u64>(loc28, 0x8);
                            u64 v154 = At<u64>(loc8, 0x0);
                            m126 = v154;
                            m127 = v152;
                            m128 = v153;
                            goto tail11;
                        }
                        {
                            if (!(m9 == 0x2B7F7FBDu)) {
                                if (m9 != 0x2BA7739Fu) {
                                    goto tail0;
                                } else {
                                    Fn_ReadIdGuid16D604((loc28 + 0x0), a1);
                                    u64 v161 = At<u64>(loc28, 0x0);
                                    u64 v162 = At<u64>(loc28, 0x8);
                                    u64 v163 = At<u64>(loc8, 0x8);
                                    m126 = v163;
                                    m127 = v161;
                                    m128 = v162;
                                    goto tail11;
                                }
                            }
                            u32 v155 = (u32)At<u8>(a1, 0x29);
                            At<u8>(loc28, 0x0) = 0x0;
                            u32 m119;
                            if (v155 == 0) {
                                Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x1, 0x0);
                                u32 v156 = (u32)At<u8>(loc28, 0x0);
                                m119 = v156;
                            } else {
                                u64 v157 = At<u64>(a1, 0x20);
                                u64 v158 = At<u64>(a1, 0x8);
                                u64 t72 = (u64)((u8*)v157) + v158;
                                u32 v159 = (u32)At<u8>((void*)t72, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v158 + 0x1;
                                u64 v160 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v160 + 0x1;
                                m119 = v159;
                            }
                            u32 t73 = (u32)((m119 != 0x0u) ? 1 : 0);
                            self->mUnk7E = (u8)t73;
                            goto tail12;
                        }
                        tail11:;
                        {
                            At<u64>((void*)m126, 0x0) = m127;
                            At<u64>((void*)m126, 0x8) = m128;
                            u32 v164 = At<u32>(loc28, 0x10);
                            At<u32>((void*)m126, 0x10) = v164;
                        }
                        tail12:;
                    }
                }
            }
            goto tail13;
            tail0:;
            {
                u64 v165 = At<u64>(a1, 0x8);
                u64 m145;
                if (!(m13 != 0)) {
                    m145 = v165;
                    goto tail14;
                }
                {
                    u64 v166 = At<u64>(a1, 0x10);
                    u64 l3 = (u64)m13;
                    u64 l4 = v165;
                    for (;;) {
                        u64 t74 = (u64)(v166 - l4);
                        u64 t75 = (u64)((l3 < t74) ? l3 : t74);
                        if (t75 == 0) {
                            u64 v167 = At<u64>(a1, 0x0);
                            u64 v168 = At<u64>((void*)v167, 0x20);
                            u64 r27 = ((u64 (*)(void*, u64))v168)(a1, l3);
                            if ((((u32)r27 >> 0) & 1) != 0) {
                                m145 = l4;
                                goto tail14;
                            } else {
                                break;
                            }
                        } else {
                            u64 t76 = (u64)(t75 + l4);
                            u64 t77 = (u64)(l3 - t75);
                            if ((u8*)t75 == (u8*)l3) {
                                m145 = t76;
                                goto tail14;
                            } else {
                                u64 nl3 = t77;
                                u64 nl4 = t76;
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            }
                        }
                    }
                    goto tail15;
                }
                tail14:;
                {
                    u64 v169 = At<u64>(a1, 0x30);
                    At<u64>(a1, 0x8) = m145;
                    u64 t78 = (u64)(v169 + (u64)m13);
                    At<u64>(a1, 0x30) = t78;
                }
                tail15:;
            }
            tail13:;
            u32 t79 = (u32)((u32)l1 + 0x1u);
            if (t79 != t2) {
                l1 = (u64)t79;
                continue;
            } else {
                break;
            }
        }
    }
}
