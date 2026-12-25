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
Result Fn_71002EDCB0(void*, u64, u64) __asm__("Fn_71002EDCB0");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_ReadProperties4EBBF4(u64, void*, u64) __asm__("_Z20ReadProperties4EBBF4P16Properties4EBBF4R12CInputStreamRK14LooseDataScope");

struct Obj4EB744 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x3];
    u8 mUnk1B;  // 0x1B
    u8 mUnk1C;  // 0x1C
    u8 mUnk1D;  // 0x1D
};

void Init4EB744(Obj4EB744* self, u8* a1, u64 a2);

// 0x71004EB744
void Init4EB744(Obj4EB744* self, u8* a1, u64 a2) {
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
    u32 t2 = (u32)(m6);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8))));  // cold
    if (!(t2 == 0)) {
        At<void*>(frame, 0x8) = (u8*)self + 0x18;
        u64 v7 = (u64)Got_7101822E08;
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x10) = 0x0;
            u32 m8;
            if (v8 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);  // warm 1
                u32 v9 = At<u32>(frame, 0x10);  // warm 1
                m8 = v9;  // warm 1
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
                u32 t4 = (u32)__builtin_bswap32(m8);  // warm 1
                m9 = t4;  // warm 1
            } else {
                m9 = m8;
            }
            u32 v15 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x10) = 0x0;
            u32 m11;
            u32 m12;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x10), 0x2, 0x0);  // warm 1
                u32 v16 = (u32)At<u16>(frame, 0x10);  // warm 1
                u32 v17 = At<u32>(a1, 0x38);  // warm 1
                m11 = v17;  // warm 1
                m12 = v16;  // warm 1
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
                u32 t6 = (u32)(u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8));  // warm 1
                m13 = t6;  // warm 1
            } else {
                m13 = m12;
            }
            if ((s32)m9 <= (s32)0x6A6023Au) {
                if (m9 == 0x8921D3C8u) {
                    u32 v22 = (u32)At<u8>(a1, 0x29);
                    At<u8>(frame, 0x10) = 0x0;
                    u32 m15;
                    if (v22 == 0) {
                        Fn_CInputStream_Read(a1, (frame + 0x10), 0x1, 0x0);  // warm 1
                        u32 v23 = (u32)At<u8>(frame, 0x10);  // warm 1
                        m15 = v23;  // warm 1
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
                    self->mUnk1D = (u8)t8;
                } else {
                    if (m9 != 0x9C59E837u) {
                        u64 v28 = At<u64>(a1, 0x8);
                        if (m13 != 0) {
                            u64 v29 = At<u64>(a1, 0x10);
                            u64 l2 = (u64)m13;
                            u64 l3 = v28;
                            for (;;) {
                                u64 t9 = (u64)(v29 - l3);
                                u64 t10 = (u64)((l2 < t9) ? l2 : t9);
                                if (t10 == 0) {
                                    u64 v30 = At<u64>(a1, 0x0);  // warm 1
                                    u64 v31 = At<u64>((void*)v30, 0x20);  // warm 1
                                    u64 r4 = ((u64 (*)(void*, u64))v31)(a1, l2);  // warm 1
                                    if ((((u32)r4 >> 0) & 1) != 0) {  // warm 1
                                        u64 v32 = At<u64>(a1, 0x30);  // warm 1
                                        At<u64>(a1, 0x8) = l3;  // warm 1
                                        u64 t11 = (u64)(v32 + (u64)m13);  // warm 1
                                        At<u64>(a1, 0x30) = t11;  // warm 1
                                        break;
                                    } else {
                                        break;
                                    }
                                } else {
                                    u64 t12 = (u64)(t10 + l3);
                                    u64 t13 = (u64)(l2 - t10);
                                    if (l2 == t10) {
                                        u64 v33 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = t12;
                                        u64 t14 = (u64)(v33 + (u64)m13);
                                        At<u64>(a1, 0x30) = t14;
                                        break;
                                    } else {
                                        u64 nl2 = t13;
                                        u64 nl3 = t12;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    }
                                }
                            }
                        } else {
                            u64 v34 = At<u64>(a1, 0x30);
                            At<u64>(a1, 0x8) = v28;
                            u64 t15 = (u64)(v34 + (u64)m13);
                            At<u64>(a1, 0x30) = t15;
                        }
                    } else {
                        u32 v35 = (u32)At<u8>(a1, 0x29);
                        At<u32>(frame, 0x10) = 0x0;
                        u32 m23;
                        u32 m22;
                        if (v35 == 0) {
                            Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);  // warm 1
                            u32 v36 = At<u32>(frame, 0x10);  // warm 1
                            u32 v37 = At<u32>(a1, 0x38);  // warm 1
                            m23 = v37;  // warm 1
                            m22 = v36;  // warm 1
                        } else {
                            u64 v38 = At<u64>(a1, 0x20);
                            u64 v39 = At<u64>(a1, 0x8);
                            u64 t16 = (u64)((u8*)v38) + v39;
                            u32 v40 = At<u32>((void*)t16, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v39 + 0x4;
                            u64 v41 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v41 + 0x4;
                            m23 = m11;
                            m22 = v40;
                        }
                        u32 m24;
                        if (m23 == 0) {
                            u32 t17 = (u32)__builtin_bswap32(m22);  // warm 1
                            m24 = t17;  // warm 1
                        } else {
                            m24 = m22;
                        }
                        if (m24 == 0) {
                            At<u64>(frame, 0x10) = 0x0;
                            At<u64>(frame, 0x18) = v7;
                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        } else {
                            new ((frame + 0x10)) Result(Fn_71002EDCB0(a1, (u64)m24, a2));
                        }
                        u64 v42 = At<u64>(frame, 0x10);
                        u64 v43 = At<u64>(frame, 0x18);
                        __atomic_add_fetch((u32*)((u8*)v43 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v44 = self->mUnk08;
                        u64 m34;
                        if (v44 == v42) {
                            m34 = v43;
                        } else {
                            u64 v45 = self->mUnk10;
                            u32 m30;
                            u32 t27 = __atomic_sub_fetch((u32*)((u8*)v45 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m30 = t27;
                            if (!((s32)m30 > (s32)0x0u)) {
                                u64 v46 = self->mUnk10;
                                u64 v47 = At<u64>((void*)v46, 0x0);
                                u64 v48 = At<u64>((void*)v47, 0x8);
                                ((void (*)(u64, u64))v48)(v46, 0x0);
                            }
                            self->mUnk08 = v42;
                            self->mUnk10 = v43;
                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m34 = v7;
                        }
                        u32 m38;
                        u32 t35 = __atomic_sub_fetch((u32*)((u8*)m34 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m38 = t35;
                        if (!((s32)m38 > (s32)0x0u)) {
                            u64 v49 = At<u64>((void*)m34, 0x0);
                            u64 v50 = At<u64>((void*)v49, 0x8);
                            ((void (*)(u64, u64))v50)(m34, 0x0);
                        }
                        u64 v51 = At<u64>(frame, 0x18);
                        u32 m40;
                        u32 t39 = __atomic_sub_fetch((u32*)((u8*)v51 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m40 = t39;
                        if (!((s32)m40 > (s32)0x0u)) {
                            u64 v52 = At<u64>(frame, 0x18);
                            u64 v53 = At<u64>((void*)v52, 0x0);
                            u64 v54 = At<u64>((void*)v53, 0x8);
                            ((void (*)(u64, u64))v54)(v52, 0x0);
                        }
                    }
                }
            } else {
                if (m9 == 0x6A6023Bu) {
                    u64 v55 = At<u64>(frame, 0x8);
                    Fn_ReadProperties4EBBF4(v55, a1, a2);
                } else {
                    if (m9 == 0x297A2F6Au) {
                        u32 v56 = (u32)At<u8>(a1, 0x29);
                        At<u8>(frame, 0x10) = 0x0;
                        u32 m45;
                        if (v56 == 0) {
                            Fn_CInputStream_Read(a1, (frame + 0x10), 0x1, 0x0);  // warm 1
                            u32 v57 = (u32)At<u8>(frame, 0x10);  // warm 1
                            m45 = v57;  // warm 1
                        } else {
                            u64 v58 = At<u64>(a1, 0x20);
                            u64 v59 = At<u64>(a1, 0x8);
                            u64 t42 = (u64)((u8*)v58) + v59;
                            u32 v60 = (u32)At<u8>((void*)t42, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v59 + 0x1;
                            u64 v61 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v61 + 0x1;
                            m45 = v60;
                        }
                        u32 t43 = (u32)((m45 != 0x0u) ? 1 : 0);
                        self->mUnk1B = (u8)t43;
                    } else {
                        if (m9 != 0x4175C672u) {
                            u64 v62 = At<u64>(a1, 0x8);
                            if (m13 != 0) {
                                u64 v63 = At<u64>(a1, 0x10);
                                u64 l4 = (u64)m13;
                                u64 l5 = v62;
                                for (;;) {
                                    u64 t44 = (u64)(v63 - l5);
                                    u64 t45 = (u64)((l4 < t44) ? l4 : t44);
                                    if (t45 == 0) {
                                        u64 v64 = At<u64>(a1, 0x0);  // warm 1
                                        u64 v65 = At<u64>((void*)v64, 0x20);  // warm 1
                                        u64 r12 = ((u64 (*)(void*, u64))v65)(a1, l4);  // warm 1
                                        if ((((u32)r12 >> 0) & 1) != 0) {  // warm 1
                                            u64 v66 = At<u64>(a1, 0x30);  // warm 1
                                            At<u64>(a1, 0x8) = l5;  // warm 1
                                            u64 t46 = (u64)(v66 + (u64)m13);  // warm 1
                                            At<u64>(a1, 0x30) = t46;  // warm 1
                                            break;
                                        } else {
                                            break;
                                        }
                                    } else {
                                        u64 t47 = (u64)(t45 + l5);
                                        u64 t48 = (u64)(l4 - t45);
                                        if ((u8*)l4 == (u8*)t45) {
                                            u64 v67 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = t47;
                                            u64 t49 = (u64)(v67 + (u64)m13);
                                            At<u64>(a1, 0x30) = t49;
                                            break;
                                        } else {
                                            u64 nl4 = t48;
                                            u64 nl5 = t47;
                                            l4 = nl4;
                                            l5 = nl5;
                                            continue;
                                        }
                                    }
                                }
                            } else {
                                u64 v68 = At<u64>(a1, 0x30);
                                At<u64>(a1, 0x8) = v62;
                                u64 t50 = (u64)(v68 + (u64)m13);
                                At<u64>(a1, 0x30) = t50;
                            }
                        } else {
                            u32 v69 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x10) = 0x0;
                            u32 m52;
                            if (v69 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x10), 0x1, 0x0);  // warm 1
                                u32 v70 = (u32)At<u8>(frame, 0x10);  // warm 1
                                m52 = v70;  // warm 1
                            } else {
                                u64 v71 = At<u64>(a1, 0x20);
                                u64 v72 = At<u64>(a1, 0x8);
                                u64 t51 = (u64)((u8*)v71) + v72;
                                u32 v73 = (u32)At<u8>((void*)t51, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v72 + 0x1;
                                u64 v74 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v74 + 0x1;
                                m52 = v73;
                            }
                            u32 t52 = (u32)((m52 != 0x0u) ? 1 : 0);
                            self->mUnk1C = (u8)t52;
                        }
                    }
                }
            }
            u32 t53 = (u32)((u32)l1 + 0x1u);
            if (t53 != t2) {
                l1 = (u64)t53;
                continue;
            } else {
                break;
            }
        }
    }
}
