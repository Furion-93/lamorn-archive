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

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_71002EDCB0(void*, u64, void*) __asm__("Fn_71002EDCB0");
u64 Fn_71002EE060(u64, void*, void*, u64) __asm__("Fn_71002EE060");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");
void Fn_ReserveArenaShared(u64, u64) __asm__("_Z18ReserveArenaSharedP16ArenaSharedArraym");

struct ObjA8ABB0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
    u32 mUnk60;  // 0x60
    u8 mUnk64;  // 0x64
    u8 mUnk65;  // 0x65
};

void Fn_7100A8ABB0(ObjA8ABB0* self, u8* a1, u8* a2) __asm__("Fn_7100A8ABB0");

// 0x7100A8ABB0
void Fn_7100A8ABB0(ObjA8ABB0* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x90];
    u32 v0 = (u32)At<u8>(a1, 0x29);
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
        At<void*>(frame, 0x8) = (u8*)self + 0x8;
        At<void*>(frame, 0x10) = (u8*)self + 0x38;
        u64 v7 = (u64)Got_7101822E08;
        u64 l1 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x18) = 0x0;
            u32 m8;
            if (v8 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x18), 0x4, 0x0);
                u32 v9 = At<u32>(frame, 0x18);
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
            At<u16>(frame, 0x18) = 0x0;
            u32 m14;
            u32 m13;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x18), 0x2, 0x0);
                u32 v16 = (u32)At<u16>(frame, 0x18);
                u32 v17 = At<u32>(a1, 0x38);
                u32 m10;
                if (v17 != 0) {
                    m10 = v16;
                } else {
                    u32 t5 = (u32)(u32)(((v16 >> 8) & 0x00FF00FF) | ((v16 & 0x00FF00FF) << 8));
                    m10 = t5;
                }
                m14 = m10;
                m13 = v17;
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t6 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t6, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                u32 m11;
                if (v14 == 0) {
                    u32 t7 = (u32)(u32)(((v20 >> 8) & 0x00FF00FF) | ((v20 & 0x00FF00FF) << 8));
                    m11 = t7;
                } else {
                    m11 = v20;
                }
                m14 = m11;
                m13 = v14;
            }
            if ((s32)m9 > (s32)0x694BD1u) {
                if ((s32)m9 > (s32)0x5B80D181u) {
                    if (m9 == 0x5B80D182u) {
                        u32 v22 = (u32)At<u8>(a1, 0x29);
                        At<u8>(frame, 0x18) = 0x0;
                        u32 m16;
                        if (v22 == 0) {
                            Fn_CInputStream_Read(a1, (frame + 0x18), 0x1, 0x0);
                            u32 v23 = (u32)At<u8>(frame, 0x18);
                            m16 = v23;
                        } else {
                            u64 v24 = At<u64>(a1, 0x20);
                            u64 v25 = At<u64>(a1, 0x8);
                            u64 t8 = (u64)((u8*)v24) + v25;
                            u32 v26 = (u32)At<u8>((void*)t8, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v25 + 0x1;
                            u64 v27 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v27 + 0x1;
                            m16 = v26;
                        }
                        u32 t9 = (u32)((m16 != 0x0u) ? 1 : 0);
                        self->mUnk64 = (u8)t9;
                    } else {
                        if (m9 != 0x6606F262u) {
                            u64 v28 = At<u64>(a1, 0x8);
                            if (m14 == 0) {
                                u64 v29 = At<u64>(a1, 0x30);
                                At<u64>(a1, 0x8) = v28;
                                u64 t10 = (u64)(v29 + (u64)m14);
                                At<u64>(a1, 0x30) = t10;
                            } else {
                                u64 v30 = At<u64>(a1, 0x10);
                                u64 l2 = (u64)m14;
                                u64 l3 = v28;
                                for (;;) {
                                    u64 t11 = (u64)(v30 - l3);
                                    u64 t12 = (u64)((l2 < t11) ? l2 : t11);
                                    if (t12 == 0) {
                                        u64 v31 = At<u64>(a1, 0x0);
                                        u64 v32 = At<u64>((void*)v31, 0x20);
                                        u64 r4 = ((u64 (*)(void*, u64))v32)(a1, l2);
                                        if ((((u32)r4 >> 0) & 1) != 0) {
                                            u64 v33 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = l3;
                                            u64 t13 = (u64)(v33 + (u64)m14);
                                            At<u64>(a1, 0x30) = t13;
                                            break;
                                        } else {
                                            break;
                                        }
                                    } else {
                                        u64 t14 = (u64)(t12 + l3);
                                        u64 t15 = (u64)(l2 - t12);
                                        if ((u8*)l2 != (u8*)t12) {
                                            u64 nl2 = t15;
                                            u64 nl3 = t14;
                                            l2 = nl2;
                                            l3 = nl3;
                                            continue;
                                        } else {
                                            u64 v34 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = t14;
                                            u64 t16 = (u64)(v34 + (u64)m14);
                                            At<u64>(a1, 0x30) = t16;
                                            break;
                                        }
                                    }
                                }
                            }
                        } else {
                            u32 v35 = self->mUnk48;
                            u64 v36 = At<u64>(frame, 0x10);
                            u64 r5 = Fn_71002EE060(v36, a1, a2, (u64)v35);
                            if (!((u32)r5 == 0)) {
                                u64 l4 = 0x0;
                                for (;;) {
                                    u32 v37 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x18) = 0x0;
                                    u32 m22;
                                    if (v37 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x18), 0x4, 0x0);
                                        u32 v38 = At<u32>(frame, 0x18);
                                        m22 = v38;
                                    } else {
                                        u64 v39 = At<u64>(a1, 0x20);
                                        u64 v40 = At<u64>(a1, 0x8);
                                        u64 t17 = (u64)((u8*)v39) + v40;
                                        u32 v41 = At<u32>((void*)t17, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v40 + 0x4;
                                        u64 v42 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v42 + 0x4;
                                        m22 = v41;
                                    }
                                    u32 v43 = At<u32>(a1, 0x38);
                                    if (v43 == 0) {
                                        u32 t18 = (u32)__builtin_bswap32(m22);
                                        if (t18 != 0) {
                                            new ((frame + 0x18)) Result(Fn_71002EDCB0(a1, (u64)t18, a2));
                                        } else {
                                            At<u64>(frame, 0x18) = 0x0;
                                            At<u64>(frame, 0x20) = v7;
                                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        }
                                    } else {
                                        if (m22 == 0) {
                                            At<u64>(frame, 0x18) = 0x0;
                                            At<u64>(frame, 0x20) = v7;
                                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        } else {
                                            new ((frame + 0x18)) Result(Fn_71002EDCB0(a1, (u64)m22, a2));
                                        }
                                    }
                                    u64 v44 = At<u64>(frame, 0x18);
                                    u64 v45 = At<u64>(frame, 0x20);
                                    __atomic_add_fetch((u32*)((u8*)v45 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u32 v46 = self->mUnk48;
                                    u32 v47 = self->mUnk4C;
                                    u32 m29;
                                    if ((s32)v46 >= (s32)v47) {
                                        u64 v48 = At<u64>(frame, 0x10);
                                        u32 t31 = (u32)(v47 << 1);
                                        u32 t32 = (u32)((v47 == 0x0u) ? 0x4u : t31);
                                        u64 t33 = (u64)(s32)t32;
                                        Fn_ReserveArenaShared(v48, t33);
                                        u32 v49 = self->mUnk48;
                                        m29 = v49;
                                    } else {
                                        m29 = v46;
                                    }
                                    u64 v50 = self->mUnk50;
                                    u32 t34 = (u32)(m29 + 0x1u);
                                    self->mUnk48 = t34;
                                    u64 t35 = (u64)(v50 + ((u64)(s32)m29 << 4));
                                    At<u64>((void*)t35, 0x0) = v44;
                                    At<u64>((void*)t35, 0x8) = v45;
                                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u32 m33;
                                    u32 t41 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m33 = t41;
                                    if (!((s32)m33 > (s32)0x0u)) {
                                        u64 v51 = At<u64>((void*)v7, 0x0);
                                        u64 v52 = At<u64>((void*)v51, 0x8);
                                        ((void (*)(u64, u64))v52)(v7, 0x0);
                                    }
                                    u64 v53 = At<u64>(frame, 0x20);
                                    u32 m35;
                                    u32 t45 = __atomic_sub_fetch((u32*)((u8*)v53 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m35 = t45;
                                    if ((s32)m35 <= (s32)0x0u) {
                                        u64 v54 = At<u64>(frame, 0x20);
                                        u64 v55 = At<u64>((void*)v54, 0x0);
                                        u64 v56 = At<u64>((void*)v55, 0x8);
                                        ((void (*)(u64, u64))v56)(v54, 0x0);
                                    }
                                    u32 t48 = (u32)((u32)l4 + 0x1u);
                                    if (t48 != (u32)r5) {
                                        l4 = (u64)t48;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if (m9 == 0x694BD2u) {
                        u32 v57 = (u32)At<u8>(a1, 0x29);
                        At<u32>(frame, 0x18) = 0x0;
                        u32 m46;
                        if (v57 == 0) {
                            Fn_CInputStream_Read(a1, (frame + 0x18), 0x4, 0x0);
                            u32 v58 = At<u32>(frame, 0x18);
                            u32 v59 = At<u32>(a1, 0x38);
                            u32 m42;
                            if (v59 != 0) {
                                m42 = v58;
                            } else {
                                u32 t49 = (u32)__builtin_bswap32(v58);
                                m42 = t49;
                            }
                            m46 = m42;
                        } else {
                            u64 v60 = At<u64>(a1, 0x20);
                            u64 v61 = At<u64>(a1, 0x8);
                            u64 t50 = (u64)((u8*)v60) + v61;
                            u32 v62 = At<u32>((void*)t50, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v61 + 0x4;
                            u64 v63 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v63 + 0x4;
                            u32 m43;
                            if (m13 == 0) {
                                u32 t51 = (u32)__builtin_bswap32(v62);
                                m43 = t51;
                            } else {
                                m43 = v62;
                            }
                            m46 = m43;
                        }
                        self->mUnk5C = m46;
                    } else {
                        if (m9 != 0x1C0A90Du) {
                            u64 v64 = At<u64>(a1, 0x8);
                            if (m14 == 0) {
                                u64 v65 = At<u64>(a1, 0x30);
                                At<u64>(a1, 0x8) = v64;
                                u64 t52 = (u64)(v65 + (u64)m14);
                                At<u64>(a1, 0x30) = t52;
                            } else {
                                u64 v66 = At<u64>(a1, 0x10);
                                u64 l5 = (u64)m14;
                                u64 l6 = v64;
                                for (;;) {
                                    u64 t53 = (u64)(v66 - l6);
                                    u64 t54 = (u64)((l5 < t53) ? l5 : t53);
                                    if (t54 == 0) {
                                        u64 v67 = At<u64>(a1, 0x0);
                                        u64 v68 = At<u64>((void*)v67, 0x20);
                                        u64 r13 = ((u64 (*)(void*, u64))v68)(a1, l5);
                                        if ((((u32)r13 >> 0) & 1) != 0) {
                                            u64 v69 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = l6;
                                            u64 t55 = (u64)(v69 + (u64)m14);
                                            At<u64>(a1, 0x30) = t55;
                                            break;
                                        } else {
                                            break;
                                        }
                                    } else {
                                        u64 t56 = (u64)(t54 + l6);
                                        u64 t57 = (u64)(l5 - t54);
                                        if ((u8*)l5 != (u8*)t54) {
                                            u64 nl5 = t57;
                                            u64 nl6 = t56;
                                            l5 = nl5;
                                            l6 = nl6;
                                            continue;
                                        } else {
                                            u64 v70 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = t56;
                                            u64 t58 = (u64)(v70 + (u64)m14);
                                            At<u64>(a1, 0x30) = t58;
                                            break;
                                        }
                                    }
                                }
                            }
                        } else {
                            u64 v71 = At<u64>(a2, 0x8);
                            new ((frame + 0x18)) Result(Fn_ReadStringRef3E41D0(a1, v71));
                            u64 v72 = self->mUnk28;
                            u64 v73 = At<u64>(frame, 0x20);
                            if (v72 == 0) {
                                u64 m58;
                                if (v72 != 0) {
                                    u32 m54;
                                    u32 t59 = __atomic_fetch_sub((u32*)((u8*)v72 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m54 = (u32)(t59 == 0x1u);
                                    if (m54 != 0) {
                                        u64 v74 = self->mUnk28;
                                        if (!(v74 == 0)) {
                                            HeapFree((void*)v74);
                                        }
                                    }
                                    u64 v81 = At<u64>(frame, 0x20);
                                    m58 = v81;
                                } else {
                                    m58 = v73;
                                }
                                u64 v82 = At<u64>(frame, 0x18);
                                self->mUnk20 = v82;
                                self->mUnk28 = m58;
                                u64 v83 = At<u64>(frame, 0x28);
                                self->mUnk30 = v83;
                                if (!(m58 == 0)) {
                                    __atomic_add_fetch((u32*)((u8*)m58 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 v84 = At<u64>(frame, 0x20);
                                    if (!(v84 == 0)) {
                                        u32 m63;
                                        u32 t72 = __atomic_fetch_sub((u32*)((u8*)v84 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m63 = (u32)(t72 != 0x1u);
                                        if (!(m63 != 0)) {
                                            u64 v85 = At<u64>(frame, 0x20);
                                            if (!(v85 == 0)) {
                                                HeapFree((void*)v85);
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (v72 == v73) {
                                    u64 v92 = At<u64>(frame, 0x18);
                                    self->mUnk20 = v92;
                                    u64 v93 = At<u64>(frame, 0x28);
                                    self->mUnk30 = v93;
                                    u32 m69;
                                    u32 t81 = __atomic_fetch_sub((u32*)((u8*)v72 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m69 = (u32)(t81 != 0x1u);
                                    if (!(m69 != 0)) {
                                        u64 v94 = At<u64>(frame, 0x20);
                                        if (!(v94 == 0)) {
                                            HeapFree((void*)v94);
                                        }
                                    }
                                } else {
                                    u64 m79;
                                    if (v72 != 0) {
                                        u32 m75;
                                        u32 t90 = __atomic_fetch_sub((u32*)((u8*)v72 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m75 = (u32)(t90 == 0x1u);
                                        if (m75 != 0) {
                                            u64 v101 = self->mUnk28;
                                            if (!(v101 == 0)) {
                                                HeapFree((void*)v101);
                                            }
                                        }
                                        u64 v108 = At<u64>(frame, 0x20);
                                        m79 = v108;
                                    } else {
                                        m79 = v73;
                                    }
                                    u64 v109 = At<u64>(frame, 0x18);
                                    self->mUnk20 = v109;
                                    self->mUnk28 = m79;
                                    u64 v110 = At<u64>(frame, 0x28);
                                    self->mUnk30 = v110;
                                    if (!(m79 == 0)) {
                                        __atomic_add_fetch((u32*)((u8*)m79 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u64 v111 = At<u64>(frame, 0x20);
                                        if (!(v111 == 0)) {
                                            u32 m84;
                                            u32 t103 = __atomic_fetch_sub((u32*)((u8*)v111 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m84 = (u32)(t103 != 0x1u);
                                            if (!(m84 != 0)) {
                                                u64 v112 = At<u64>(frame, 0x20);
                                                if (!(v112 == 0)) {
                                                    HeapFree((void*)v112);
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
                if ((s32)m9 > (s32)0xAB4CA88Au) {
                    if (m9 == 0xAB4CA88Bu) {
                        u32 v119 = (u32)At<u8>(a1, 0x29);
                        At<u8>(frame, 0x18) = 0x0;
                        u32 m95;
                        if (v119 == 0) {
                            Fn_CInputStream_Read(a1, (frame + 0x18), 0x1, 0x0);
                            u32 v120 = (u32)At<u8>(frame, 0x18);
                            m95 = v120;
                        } else {
                            u64 v121 = At<u64>(a1, 0x20);
                            u64 v122 = At<u64>(a1, 0x8);
                            u64 t112 = (u64)((u8*)v121) + v122;
                            u32 v123 = (u32)At<u8>((void*)t112, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v122 + 0x1;
                            u64 v124 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v124 + 0x1;
                            m95 = v123;
                        }
                        u32 t113 = (u32)((m95 != 0x0u) ? 1 : 0);
                        self->mUnk65 = (u8)t113;
                    } else {
                        if (m9 != 0xDCCA0EE2u) {
                            u64 v125 = At<u64>(a1, 0x8);
                            if (m14 == 0) {
                                u64 v126 = At<u64>(a1, 0x30);
                                At<u64>(a1, 0x8) = v125;
                                u64 t114 = (u64)(v126 + (u64)m14);
                                At<u64>(a1, 0x30) = t114;
                            } else {
                                u64 v127 = At<u64>(a1, 0x10);
                                u64 l7 = (u64)m14;
                                u64 l8 = v125;
                                for (;;) {
                                    u64 t115 = (u64)(v127 - l8);
                                    u64 t116 = (u64)((l7 < t115) ? l7 : t115);
                                    if (t116 == 0) {
                                        u64 v128 = At<u64>(a1, 0x0);
                                        u64 v129 = At<u64>((void*)v128, 0x20);
                                        u64 r21 = ((u64 (*)(void*, u64))v129)(a1, l7);
                                        if ((((u32)r21 >> 0) & 1) != 0) {
                                            u64 v130 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = l8;
                                            u64 t117 = (u64)(v130 + (u64)m14);
                                            At<u64>(a1, 0x30) = t117;
                                            break;
                                        } else {
                                            break;
                                        }
                                    } else {
                                        u64 t118 = (u64)(t116 + l8);
                                        u64 t119 = (u64)(l7 - t116);
                                        if (l7 != t116) {
                                            u64 nl7 = t119;
                                            u64 nl8 = t118;
                                            l7 = nl7;
                                            l8 = nl8;
                                            continue;
                                        } else {
                                            u64 v131 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = t118;
                                            u64 t120 = (u64)(v131 + (u64)m14);
                                            At<u64>(a1, 0x30) = t120;
                                            break;
                                        }
                                    }
                                }
                            }
                        } else {
                            u32 v132 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x18) = 0x0;
                            u32 m105;
                            if (v132 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x18), 0x4, 0x0);
                                u32 v133 = At<u32>(frame, 0x18);
                                u32 v134 = At<u32>(a1, 0x38);
                                u32 m101;
                                if (v134 != 0) {
                                    m101 = v133;
                                } else {
                                    u32 t121 = (u32)__builtin_bswap32(v133);
                                    m101 = t121;
                                }
                                m105 = m101;
                            } else {
                                u64 v135 = At<u64>(a1, 0x20);
                                u64 v136 = At<u64>(a1, 0x8);
                                u64 t122 = (u64)((u8*)v135) + v136;
                                u32 v137 = At<u32>((void*)t122, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v136 + 0x4;
                                u64 v138 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v138 + 0x4;
                                u32 m102;
                                if (m13 == 0) {
                                    u32 t123 = (u32)__builtin_bswap32(v137);
                                    m102 = t123;
                                } else {
                                    m102 = v137;
                                }
                                m105 = m102;
                            }
                            self->mUnk60 = m105;
                        }
                    }
                } else {
                    if (m9 == 0x8A6570DAu) {
                        Fn_ReadIdGuid16D604((frame + 0x18), a1);
                        u64 v139 = At<u64>(frame, 0x18);
                        u64 v140 = At<u64>(frame, 0x20);
                        u64 v141 = At<u64>(frame, 0x8);
                        At<u64>((void*)v141, 0x0) = v139;
                        At<u64>((void*)v141, 0x8) = v140;
                        u32 v142 = At<u32>(frame, 0x28);
                        At<u32>((void*)v141, 0x10) = v142;
                    } else {
                        if (m9 != 0x8B22733Bu) {
                            u64 v143 = At<u64>(a1, 0x8);
                            if (m14 == 0) {
                                u64 v144 = At<u64>(a1, 0x30);
                                At<u64>(a1, 0x8) = v143;
                                u64 t124 = (u64)(v144 + (u64)m14);
                                At<u64>(a1, 0x30) = t124;
                            } else {
                                u64 v145 = At<u64>(a1, 0x10);
                                u64 l9 = (u64)m14;
                                u64 l10 = v143;
                                for (;;) {
                                    u64 t125 = (u64)(v145 - l10);
                                    u64 t126 = (u64)((l9 < t125) ? l9 : t125);
                                    if (t126 == 0) {
                                        u64 v146 = At<u64>(a1, 0x0);
                                        u64 v147 = At<u64>((void*)v146, 0x20);
                                        u64 r24 = ((u64 (*)(void*, u64))v147)(a1, l9);
                                        if ((((u32)r24 >> 0) & 1) != 0) {
                                            u64 v148 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = l10;
                                            u64 t127 = (u64)(v148 + (u64)m14);
                                            At<u64>(a1, 0x30) = t127;
                                            break;
                                        } else {
                                            break;
                                        }
                                    } else {
                                        u64 t128 = (u64)(t126 + l10);
                                        u64 t129 = (u64)(l9 - t126);
                                        if ((u8*)l9 != (u8*)t126) {
                                            u64 nl9 = t129;
                                            u64 nl10 = t128;
                                            l9 = nl9;
                                            l10 = nl10;
                                            continue;
                                        } else {
                                            u64 v149 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = t128;
                                            u64 t130 = (u64)(v149 + (u64)m14);
                                            At<u64>(a1, 0x30) = t130;
                                            break;
                                        }
                                    }
                                }
                            }
                        } else {
                            u32 v150 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x18) = 0x0;
                            u32 m119;
                            if (v150 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x18), 0x4, 0x0);
                                u32 v151 = At<u32>(frame, 0x18);
                                u32 v152 = At<u32>(a1, 0x38);
                                u32 m115;
                                if (v152 != 0) {
                                    m115 = v151;
                                } else {
                                    u32 t131 = (u32)__builtin_bswap32(v151);
                                    m115 = t131;
                                }
                                m119 = m115;
                            } else {
                                u64 v153 = At<u64>(a1, 0x20);
                                u64 v154 = At<u64>(a1, 0x8);
                                u64 t132 = (u64)((u8*)v153) + v154;
                                u32 v155 = At<u32>((void*)t132, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v154 + 0x4;
                                u64 v156 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v156 + 0x4;
                                u32 m116;
                                if (m13 == 0) {
                                    u32 t133 = (u32)__builtin_bswap32(v155);
                                    m116 = t133;
                                } else {
                                    m116 = v155;
                                }
                                m119 = m116;
                            }
                            self->mUnk58 = m119;
                        }
                    }
                }
            }
            u32 t134 = (u32)((u32)l1 + 0x1u);
            if (t134 != t2) {
                l1 = (u64)t134;
                continue;
            } else {
                break;
            }
        }
    }
}
