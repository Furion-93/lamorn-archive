// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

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

void Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
void Fn_71003C48B0(void*) __asm__("Fn_71003C48B0");
Pair2 Fn_71003C4A80(void*, void*, void*, u64) __asm__("Fn_71003C4A80");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperties003C4C90(u64, void*) __asm__("_Z22ReadProperties003C4C90P18Properties003C4C90R12CInputStream");
void Fn_ReadProperties3C4B2C(u64, void*, void*) __asm__("_Z20ReadProperties3C4B2CP16Properties3C4B2CR12CInputStreamRK14LooseDataScope");
Pair2 Fn_ReadProps3C4910(u64, void*, void*) __asm__("_Z15ReadProps3C4910P11Props3C4910R12CInputStreamRK14LooseDataScope");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");

struct Obj3C4198 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mPad40[0x28];
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x4];
    u64 mUnk70;  // 0x70
    u8 mPad78[0x14];
    u32 mUnk8C;  // 0x8C
    u32 mUnk90;  // 0x90
    u8 mUnk94;  // 0x94
    u8 mUnk95;  // 0x95
    u8 mUnk96;  // 0x96
    u8 mUnk97;  // 0x97
};

void Init3C4198(Obj3C4198* self, u8* a1, u8* a2);

// 0x71003C4198
void Init3C4198(Obj3C4198* self, u8* a1, u8* a2) {
    alignas(16) u8 loc0[0x18];
    alignas(8) u8 loc18[0x78];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc18, 0x0) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (loc18 + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(loc18, 0x0);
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
        At<void*>(loc0, 0x8) = (u8*)self + 0x4C;
        At<void*>(loc0, 0x10) = (u8*)self + 0x78;
        At<void*>(loc0, 0x0) = (u8*)self + 0x40;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc18, 0x0) = 0x0;
            u32 m8;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (loc18 + 0x0), 0x4, 0x0);
                u32 v8 = At<u32>(loc18, 0x0);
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
            At<u16>(loc18, 0x0) = 0x0;
            u32 m11;
            u32 m12;
            if (v14 == 0) {
                Fn_CInputStream_Read(a1, (loc18 + 0x0), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(loc18, 0x0);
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
            if ((s32)m9 <= (s32)0xF517B0D5u) {
                if ((s32)m9 > (s32)0x9A89AB5Fu) {
                    if (m9 == 0x9A89AB60u) {
                        u32 v21 = (u32)At<u8>(a1, 0x29);
                        At<u8>(loc18, 0x0) = 0x0;
                        u32 m15;
                        if (v21 == 0) {
                            Fn_CInputStream_Read(a1, (loc18 + 0x0), 0x1, 0x0);
                            u32 v22 = (u32)At<u8>(loc18, 0x0);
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
                        self->mUnk94 = (u8)t8;
                    } else {
                        if (m9 == 0xA093BC03u) {
                            u32 v27 = (u32)At<u8>(a1, 0x29);
                            At<u32>(loc18, 0x0) = 0x0;
                            u32 m17;
                            u32 m18;
                            if (v27 == 0) {
                                Fn_CInputStream_Read(a1, (loc18 + 0x0), 0x4, 0x0);
                                u32 v28 = At<u32>(loc18, 0x0);
                                u32 v29 = At<u32>(a1, 0x38);
                                m17 = v29;
                                m18 = v28;
                            } else {
                                u64 v30 = At<u64>(a1, 0x20);
                                u64 v31 = At<u64>(a1, 0x8);
                                u64 t9 = (u64)((u8*)v30) + v31;
                                u32 v32 = At<u32>((void*)t9, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v31 + 0x4;
                                u64 v33 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v33 + 0x4;
                                m17 = m11;
                                m18 = v32;
                            }
                            u32 m19;
                            if (m17 == 0) {
                                u32 t10 = (u32)__builtin_bswap32(m18);
                                m19 = t10;
                            } else {
                                m19 = m18;
                            }
                            self->mUnk90 = m19;
                        } else {
                            if (m9 != 0xC696BD12u) {
                                u64 v34 = At<u64>(a1, 0x8);
                                if (m13 != 0) {
                                    u64 v35 = At<u64>(a1, 0x10);
                                    u64 l2 = (u64)m13;
                                    u64 l3 = v34;
                                    for (;;) {
                                        u64 t11 = (u64)(v35 - l3);
                                        u64 t12 = (u64)((l2 < t11) ? l2 : t11);
                                        if (t12 == 0) {
                                            u64 v36 = At<u64>(a1, 0x0);
                                            u64 v37 = At<u64>((void*)v36, 0x20);
                                            u64 r5 = ((u64 (*)(void*, u64))v37)(a1, l2);
                                            if ((((u32)r5 >> 0) & 1) != 0) {
                                                u64 v38 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l3;
                                                u64 t13 = (u64)(v38 + (u64)m13);
                                                At<u64>(a1, 0x30) = t13;
                                                break;
                                            } else {
                                                break;
                                            }
                                        } else {
                                            u64 t14 = (u64)(t12 + l3);
                                            u64 t15 = (u64)(l2 - t12);
                                            if ((u8*)l2 == (u8*)t12) {
                                                u64 v39 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t14;
                                                u64 t16 = (u64)(v39 + (u64)m13);
                                                At<u64>(a1, 0x30) = t16;
                                                break;
                                            } else {
                                                u64 nl2 = t15;
                                                u64 nl3 = t14;
                                                l2 = nl2;
                                                l3 = nl3;
                                                continue;
                                            }
                                        }
                                    }
                                } else {
                                    u64 v40 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v34;
                                    u64 t17 = (u64)(v40 + (u64)m13);
                                    At<u64>(a1, 0x30) = t17;
                                }
                            } else {
                                u64 v41 = At<u64>(loc0, 0x0);
                                Fn_ReadProperties003C4C90(v41, a1);
                            }
                        }
                    }
                } else {
                    if (m9 == 0x82960328u) {
                        Fn_7100144F8C((loc18 + 0x0), a1);
                        u64 v42 = At<u64>(loc18, 0x0);
                        u64 v43 = At<u64>(loc18, 0x8);
                        self->mUnk08 = v42;
                        self->mUnk10 = v43;
                    } else {
                        if (m9 == 0x8E70C6D9u) {
                            Fn_7100144F8C((loc18 + 0x0), a1);
                            u64 v44 = At<u64>(loc18, 0x0);
                            u64 v45 = At<u64>(loc18, 0x8);
                            self->mUnk18 = v44;
                            self->mUnk20 = v45;
                        } else {
                            if (m9 != 0x985F4CBDu) {
                                u64 v46 = At<u64>(a1, 0x8);
                                if (m13 != 0) {
                                    u64 v47 = At<u64>(a1, 0x10);
                                    u64 l4 = (u64)m13;
                                    u64 l5 = v46;
                                    for (;;) {
                                        u64 t18 = (u64)(v47 - l5);
                                        u64 t19 = (u64)((l4 < t18) ? l4 : t18);
                                        if (t19 == 0) {
                                            u64 v48 = At<u64>(a1, 0x0);
                                            u64 v49 = At<u64>((void*)v48, 0x20);
                                            u64 r9 = ((u64 (*)(void*, u64))v49)(a1, l4);
                                            if ((((u32)r9 >> 0) & 1) != 0) {
                                                u64 v50 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l5;
                                                u64 t20 = (u64)(v50 + (u64)m13);
                                                At<u64>(a1, 0x30) = t20;
                                                break;
                                            } else {
                                                break;
                                            }
                                        } else {
                                            u64 t21 = (u64)(t19 + l5);
                                            u64 t22 = (u64)(l4 - t19);
                                            if (l4 == t19) {
                                                u64 v51 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t21;
                                                u64 t23 = (u64)(v51 + (u64)m13);
                                                At<u64>(a1, 0x30) = t23;
                                                break;
                                            } else {
                                                u64 nl4 = t22;
                                                u64 nl5 = t21;
                                                l4 = nl4;
                                                l5 = nl5;
                                                continue;
                                            }
                                        }
                                    }
                                } else {
                                    u64 v52 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v46;
                                    u64 t24 = (u64)(v52 + (u64)m13);
                                    At<u64>(a1, 0x30) = t24;
                                }
                            } else {
                                u32 v53 = (u32)At<u8>(a1, 0x29);
                                At<u8>(loc18, 0x0) = 0x0;
                                u32 m37;
                                if (v53 == 0) {
                                    Fn_CInputStream_Read(a1, (loc18 + 0x0), 0x1, 0x0);
                                    u32 v54 = (u32)At<u8>(loc18, 0x0);
                                    m37 = v54;
                                } else {
                                    u64 v55 = At<u64>(a1, 0x20);
                                    u64 v56 = At<u64>(a1, 0x8);
                                    u64 t25 = (u64)((u8*)v55) + v56;
                                    u32 v57 = (u32)At<u8>((void*)t25, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v56 + 0x1;
                                    u64 v58 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v58 + 0x1;
                                    m37 = v57;
                                }
                                u32 t26 = (u32)((m37 != 0x0u) ? 1 : 0);
                                self->mUnk96 = (u8)t26;
                            }
                        }
                    }
                }
            } else {
                if ((s32)m9 <= (s32)0x286BCF91u) {
                    if (m9 == 0xF517B0D6u) {
                        u32 v59 = (u32)At<u8>(a1, 0x29);
                        At<u32>(loc18, 0x0) = 0x0;
                        u32 m47;
                        u32 m48;
                        if (v59 == 0) {
                            Fn_CInputStream_Read(a1, (loc18 + 0x0), 0x4, 0x0);
                            u32 v60 = At<u32>(loc18, 0x0);
                            u32 v61 = At<u32>(a1, 0x38);
                            m47 = v61;
                            m48 = v60;
                        } else {
                            u64 v62 = At<u64>(a1, 0x20);
                            u64 v63 = At<u64>(a1, 0x8);
                            u64 t27 = (u64)((u8*)v62) + v63;
                            u32 v64 = At<u32>((void*)t27, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v63 + 0x4;
                            u64 v65 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v65 + 0x4;
                            m47 = m11;
                            m48 = v64;
                        }
                        u32 m49;
                        if (m47 == 0) {
                            u32 t28 = (u32)__builtin_bswap32(m48);
                            m49 = t28;
                        } else {
                            m49 = m48;
                        }
                        self->mUnk8C = m49;
                    } else {
                        if (m9 == 0xED62B08u) {
                            u64 v66 = At<u64>(a2, 0x8);
                            new ((loc18 + 0x0)) Result(Fn_ReadStringRef3E41D0(a1, v66));
                            u64 v67 = self->mUnk30;
                            u64 v68 = At<u64>(loc18, 0x8);
                            if (v67 == 0) {
                                u64 m56;
                                if (v67 != 0) {
                                    u32 m52;
                                    u32 t29 = __atomic_fetch_sub((u32*)((u8*)v67 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m52 = (u32)(t29 == 0x1u);
                                    if (m52 != 0) {
                                        u64 v69 = self->mUnk30;
                                        if (!(v69 == 0)) {
                                            HeapFree((void*)v69);
                                        }
                                    }
                                    u64 v76 = At<u64>(loc18, 0x8);
                                    m56 = v76;
                                } else {
                                    m56 = v68;
                                }
                                u64 v77 = At<u64>(loc18, 0x0);
                                self->mUnk28 = v77;
                                self->mUnk30 = m56;
                                u64 v78 = At<u64>(loc18, 0x10);
                                self->mUnk38 = v78;
                                if (!(m56 == 0)) {
                                    __atomic_add_fetch((u32*)((u8*)m56 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 v79 = At<u64>(loc18, 0x8);
                                    if (!(v79 == 0)) {
                                        u32 m61;
                                        u32 t42 = __atomic_fetch_sub((u32*)((u8*)v79 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m61 = (u32)(t42 != 0x1u);
                                        if (!(m61 != 0)) {
                                            u64 v80 = At<u64>(loc18, 0x8);
                                            if (!(v80 == 0)) {
                                                HeapFree((void*)v80);
                                            }
                                        }
                                    }
                                }
                            } else {
                                if ((u8*)v68 == (u8*)v67) {
                                    u64 v87 = At<u64>(loc18, 0x0);
                                    self->mUnk28 = v87;
                                    u64 v88 = At<u64>(loc18, 0x10);
                                    self->mUnk38 = v88;
                                    u32 m67;
                                    u32 t51 = __atomic_fetch_sub((u32*)((u8*)v67 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m67 = (u32)(t51 != 0x1u);
                                    if (!(m67 != 0)) {
                                        u64 v89 = At<u64>(loc18, 0x8);
                                        if (!(v89 == 0)) {
                                            HeapFree((void*)v89);
                                        }
                                    }
                                } else {
                                    u64 m77;
                                    if (v67 != 0) {
                                        u32 m73;
                                        u32 t60 = __atomic_fetch_sub((u32*)((u8*)v67 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m73 = (u32)(t60 == 0x1u);
                                        if (m73 != 0) {
                                            u64 v96 = self->mUnk30;
                                            if (!(v96 == 0)) {
                                                HeapFree((void*)v96);
                                            }
                                        }
                                        u64 v103 = At<u64>(loc18, 0x8);
                                        m77 = v103;
                                    } else {
                                        m77 = v68;
                                    }
                                    u64 v104 = At<u64>(loc18, 0x0);
                                    self->mUnk28 = v104;
                                    self->mUnk30 = m77;
                                    u64 v105 = At<u64>(loc18, 0x10);
                                    self->mUnk38 = v105;
                                    if (!(m77 == 0)) {
                                        __atomic_add_fetch((u32*)((u8*)m77 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u64 v106 = At<u64>(loc18, 0x8);
                                        if (!(v106 == 0)) {
                                            u32 m82;
                                            u32 t73 = __atomic_fetch_sub((u32*)((u8*)v106 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m82 = (u32)(t73 != 0x1u);
                                            if (!(m82 != 0)) {
                                                u64 v107 = At<u64>(loc18, 0x8);
                                                if (!(v107 == 0)) {
                                                    HeapFree((void*)v107);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (m9 != 0x282DADD2u) {
                                u64 v114 = At<u64>(a1, 0x8);
                                if (m13 != 0) {
                                    u64 v115 = At<u64>(a1, 0x10);
                                    u64 l6 = (u64)m13;
                                    u64 l7 = v114;
                                    for (;;) {
                                        u64 t82 = (u64)(v115 - l7);
                                        u64 t83 = (u64)((l6 < t82) ? l6 : t82);
                                        if (t83 == 0) {
                                            u64 v116 = At<u64>(a1, 0x0);
                                            u64 v117 = At<u64>((void*)v116, 0x20);
                                            u64 r18 = ((u64 (*)(void*, u64))v117)(a1, l6);
                                            if ((((u32)r18 >> 0) & 1) != 0) {
                                                u64 v118 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l7;
                                                u64 t84 = (u64)(v118 + (u64)m13);
                                                At<u64>(a1, 0x30) = t84;
                                                break;
                                            } else {
                                                break;
                                            }
                                        } else {
                                            u64 t85 = (u64)(t83 + l7);
                                            u64 t86 = (u64)(l6 - t83);
                                            if ((u8*)l6 == (u8*)t83) {
                                                u64 v119 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t85;
                                                u64 t87 = (u64)(v119 + (u64)m13);
                                                At<u64>(a1, 0x30) = t87;
                                                break;
                                            } else {
                                                u64 nl6 = t86;
                                                u64 nl7 = t85;
                                                l6 = nl6;
                                                l7 = nl7;
                                                continue;
                                            }
                                        }
                                    }
                                } else {
                                    u64 v120 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v114;
                                    u64 t88 = (u64)(v120 + (u64)m13);
                                    At<u64>(a1, 0x30) = t88;
                                }
                            } else {
                                u64 v121 = At<u64>(loc0, 0x8);
                                Fn_ReadProperties3C4B2C(v121, a1, a2);
                            }
                        }
                    }
                } else {
                    if ((s32)m9 > (s32)0x69D50102u) {
                        if (m9 == 0x69D50103u) {
                            u32 v122 = self->mUnk68;
                            Pair2 p20 = Fn_71003C4A80((u8*)self + 0x58, a1, a2, (u64)v122);
                            u64 r20 = p20.x;
                            u64 y20 = p20.y;
                            if (!((u32)r20 == 0)) {
                                u64 l9 = (u64)(u32)r20;
                                for (;;) {
                                    Fn_71003C48B0((u8*)self + 0x58);
                                    u64 v123 = self->mUnk70;
                                    u64 v124 = (u64)(s32)self->mUnk68;
                                    u64 t89 = (u64)(v123 + (v124 << 5));
                                    u64 t90 = (u64)(t89 - 0x20ull);
                                    Pair2 p22 = Fn_ReadProps3C4910(t90, a1, a2);
                                    u64 y22 = p22.y;
                                    u32 t91 = (u32)((u32)l9 - 0x1u);
                                    if ((u32)l9 != 0x1u) {
                                        u64 nl9 = (u64)t91;
                                        l9 = nl9;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        } else {
                            if (m9 != 0x7DB4F657u) {
                                u64 v125 = At<u64>(a1, 0x8);
                                if (m13 != 0) {
                                    u64 v126 = At<u64>(a1, 0x10);
                                    u64 l10 = (u64)m13;
                                    u64 l11 = v125;
                                    for (;;) {
                                        u64 t92 = (u64)(v126 - l11);
                                        u64 t93 = (u64)((l10 < t92) ? l10 : t92);
                                        if (t93 == 0) {
                                            u64 v127 = At<u64>(a1, 0x0);
                                            u64 v128 = At<u64>((void*)v127, 0x20);
                                            u64 r23 = ((u64 (*)(void*, u64))v128)(a1, l10);
                                            if ((((u32)r23 >> 0) & 1) != 0) {
                                                u64 v129 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l11;
                                                u64 t94 = (u64)(v129 + (u64)m13);
                                                At<u64>(a1, 0x30) = t94;
                                                break;
                                            } else {
                                                break;
                                            }
                                        } else {
                                            u64 t95 = (u64)(t93 + l11);
                                            u64 t96 = (u64)(l10 - t93);
                                            if (l10 == t93) {
                                                u64 v130 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t95;
                                                u64 t97 = (u64)(v130 + (u64)m13);
                                                At<u64>(a1, 0x30) = t97;
                                                break;
                                            } else {
                                                u64 nl10 = t96;
                                                u64 nl11 = t95;
                                                l10 = nl10;
                                                l11 = nl11;
                                                continue;
                                            }
                                        }
                                    }
                                } else {
                                    u64 v131 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v125;
                                    u64 t98 = (u64)(v131 + (u64)m13);
                                    At<u64>(a1, 0x30) = t98;
                                }
                            } else {
                                u32 v132 = (u32)At<u8>(a1, 0x29);
                                At<u8>(loc18, 0x0) = 0x0;
                                u32 m113;
                                if (v132 == 0) {
                                    Fn_CInputStream_Read(a1, (loc18 + 0x0), 0x1, 0x0);
                                    u32 v133 = (u32)At<u8>(loc18, 0x0);
                                    m113 = v133;
                                } else {
                                    u64 v134 = At<u64>(a1, 0x20);
                                    u64 v135 = At<u64>(a1, 0x8);
                                    u64 t99 = (u64)((u8*)v134) + v135;
                                    u32 v136 = (u32)At<u8>((void*)t99, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v135 + 0x1;
                                    u64 v137 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v137 + 0x1;
                                    m113 = v136;
                                }
                                u32 t100 = (u32)((m113 != 0x0u) ? 1 : 0);
                                self->mUnk97 = (u8)t100;
                            }
                        }
                    } else {
                        if (m9 == 0x286BCF92u) {
                            u32 v138 = (u32)At<u8>(a1, 0x29);
                            At<u8>(loc18, 0x0) = 0x0;
                            u32 m119;
                            if (v138 == 0) {
                                Fn_CInputStream_Read(a1, (loc18 + 0x0), 0x1, 0x0);
                                u32 v139 = (u32)At<u8>(loc18, 0x0);
                                m119 = v139;
                            } else {
                                u64 v140 = At<u64>(a1, 0x20);
                                u64 v141 = At<u64>(a1, 0x8);
                                u64 t101 = (u64)((u8*)v140) + v141;
                                u32 v142 = (u32)At<u8>((void*)t101, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v141 + 0x1;
                                u64 v143 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v143 + 0x1;
                                m119 = v142;
                            }
                            u32 t102 = (u32)((m119 != 0x0u) ? 1 : 0);
                            self->mUnk95 = (u8)t102;
                        } else {
                            if (m9 != 0x4F58D323u) {
                                u64 v144 = At<u64>(a1, 0x8);
                                if (m13 != 0) {
                                    u64 v145 = At<u64>(a1, 0x10);
                                    u64 l12 = (u64)m13;
                                    u64 l13 = v144;
                                    for (;;) {
                                        u64 t103 = (u64)(v145 - l13);
                                        u64 t104 = (u64)((l12 < t103) ? l12 : t103);
                                        if (t104 == 0) {
                                            u64 v146 = At<u64>(a1, 0x0);
                                            u64 v147 = At<u64>((void*)v146, 0x20);
                                            u64 r26 = ((u64 (*)(void*, u64))v147)(a1, l12);
                                            if ((((u32)r26 >> 0) & 1) != 0) {
                                                u64 v148 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l13;
                                                u64 t105 = (u64)(v148 + (u64)m13);
                                                At<u64>(a1, 0x30) = t105;
                                                break;
                                            } else {
                                                break;
                                            }
                                        } else {
                                            u64 t106 = (u64)(t104 + l13);
                                            u64 t107 = (u64)(l12 - t104);
                                            if ((u8*)l12 == (u8*)t104) {
                                                u64 v149 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t106;
                                                u64 t108 = (u64)(v149 + (u64)m13);
                                                At<u64>(a1, 0x30) = t108;
                                                break;
                                            } else {
                                                u64 nl12 = t107;
                                                u64 nl13 = t106;
                                                l12 = nl12;
                                                l13 = nl13;
                                                continue;
                                            }
                                        }
                                    }
                                } else {
                                    u64 v150 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v144;
                                    u64 t109 = (u64)(v150 + (u64)m13);
                                    At<u64>(a1, 0x30) = t109;
                                }
                            } else {
                                Fn_ReadIdGuid16D604((loc18 + 0x0), a1);
                                u64 v151 = At<u64>(loc18, 0x0);
                                u64 v152 = At<u64>(loc18, 0x8);
                                u64 v153 = At<u64>(loc0, 0x10);
                                At<u64>((void*)v153, 0x0) = v151;
                                At<u64>((void*)v153, 0x8) = v152;
                                u32 v154 = At<u32>(loc18, 0x10);
                                At<u32>((void*)v153, 0x10) = v154;
                            }
                        }
                    }
                }
            }
            u32 t110 = (u32)((u32)l1 + 0x1u);
            if (t110 != t2) {
                l1 = (u64)t110;
                continue;
            } else {
                break;
            }
        }
    }
}
