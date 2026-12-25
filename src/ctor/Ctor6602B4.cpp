// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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
Result Fn_71002EDCB0(void*, u64, u64) __asm__("Fn_71002EDCB0");
void Fn_7100660908(void*, void*, u64) __asm__("Fn_7100660908");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void Fn_ReadBool(void*, void*, u64) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void*, void*, u64) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Obj6602B4 {
    u8 mPad0[0x140];
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u8 mPad150[0x4];
    u32 mUnk154;  // 0x154
    u8 mPad158[0x1];
    u8 mUnk159;  // 0x159
    u8 mPad15A[0x3];
    u8 mUnk15D;  // 0x15D
    u8 mPad15E[0x6];
    u8 mUnk164;  // 0x164
};

void Init6602B4(Obj6602B4* self, u8* a1, u64 a2);

// 0x71006602B4
void Init6602B4(Obj6602B4* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x70];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0x0);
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
    u32 t2 = (u32)(m6);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8))));  // cold
    if (!(t2 == 0)) {
        u64 v7 = (u64)Got_7101822E08;
        u64 l0 = m4;
        u64 l1 = 0x0;
        u64 l2 = 0xC9BF1551;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x0) = 0x0;
            u32 m8;
            if (v8 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                u32 v9 = At<u32>(frame, 0x0);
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
            At<u16>(frame, 0x0) = 0x0;
            u32 m12;
            u32 m11;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x0), 0x2, 0x0);
                u32 v16 = (u32)At<u16>(frame, 0x0);
                u32 v17 = At<u32>(a1, 0x38);
                m12 = v17;
                m11 = v16;
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m12 = v14;
                m11 = v20;
            }
            u32 m13;
            if (m12 == 0) {
                u32 t6 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));
                m13 = t6;
            } else {
                m13 = m11;
            }
            u64 m83;
            if ((s32)m9 <= (s32)0x22B57943u) {
                u64 m60;
                if ((s32)m9 > (s32)(u32)l2) {
                    if ((s32)m9 > (s32)0xDB7C492Au) {
                        if ((s32)m9 > (s32)0x13BA5D5u) {
                            if (m9 != 0x1797D6B7u) {
                                if (m9 != 0x225A2EA2u) {
                                    if (m9 != 0x13BA5D6u) {
                                        Fn_CInputStream_Skip(a1, (u64)m13);
                                    } else {
                                        Fn_ReadBool((u8*)self + 0x161, a1, a2);
                                    }
                                } else {
                                    Fn_ReadBool((u8*)self + 0x162, a1, a2);
                                }
                            } else {
                                Fn_ReadBool((u8*)self + 0x15E, a1, a2);
                            }
                        } else {
                            if (m9 != 0xDB7C492Bu) {
                                Fn_CInputStream_Skip(a1, (u64)m13);
                            } else {
                                Fn_ReadBool((u8*)self + 0x160, a1, a2);
                            }
                        }
                    } else {
                        if (m9 != 0xCC54FE61u) {
                            if (m9 == 0xC9BF1552u) {
                                Fn_ReadBool((u8*)self + 0x163, a1, a2);
                            } else {
                                if (m9 != 0xD1052FFAu) {
                                    Fn_CInputStream_Skip(a1, (u64)m13);
                                } else {
                                    Fn_ReadBool((u8*)self + 0x15C, a1, a2);
                                }
                            }
                        } else {
                            u32 v22 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x0) = 0x0;
                            u32 m29;
                            if (v22 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
                                u32 v23 = (u32)At<u8>(frame, 0x0);
                                m29 = v23;
                            } else {
                                u64 v24 = At<u64>(a1, 0x20);
                                u64 v25 = At<u64>(a1, 0x8);
                                u64 t7 = (u64)((u8*)v24) + v25;
                                u32 v26 = (u32)At<u8>((void*)t7, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v25 + 0x1;
                                u64 v27 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v27 + 0x1;
                                m29 = v26;
                            }
                            u32 t8 = (u32)((m29 != 0x0u) ? 1 : 0);
                            self->mUnk15D = (u8)t8;
                        }
                    }
                    m60 = l2;
                } else {
                    u64 m58;
                    if (m9 != 0x8CD5CFACu) {
                        if (m9 != 0x8204798Fu) {
                            if (m9 != 0xB12ABF27u) {
                                Fn_CInputStream_Skip(a1, (u64)m13);
                            } else {
                                Fn_ReadProperty((u8*)self + 0x150, a1, a2);
                            }
                        } else {
                            u32 v28 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x0) = 0x0;
                            u32 m35;
                            if (v28 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
                                u32 v29 = (u32)At<u8>(frame, 0x0);
                                m35 = v29;
                            } else {
                                u64 v30 = At<u64>(a1, 0x20);
                                u64 v31 = At<u64>(a1, 0x8);
                                u64 t9 = (u64)((u8*)v30) + v31;
                                u32 v32 = (u32)At<u8>((void*)t9, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v31 + 0x1;
                                u64 v33 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v33 + 0x1;
                                m35 = v32;
                            }
                            u32 t10 = (u32)((m35 != 0x0u) ? 1 : 0);
                            self->mUnk159 = (u8)t10;
                        }
                        m58 = l2;
                    } else {
                        u32 v34 = (u32)At<u8>(a1, 0x29);
                        At<u32>(frame, 0x0) = 0x0;
                        u32 m39;
                        u32 m38;
                        if (v34 == 0) {
                            Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                            u32 v35 = At<u32>(frame, 0x0);
                            u32 v36 = At<u32>(a1, 0x38);
                            m39 = v36;
                            m38 = v35;
                        } else {
                            u64 v37 = At<u64>(a1, 0x20);
                            u64 v38 = At<u64>(a1, 0x8);
                            u64 t11 = (u64)((u8*)v37) + v38;
                            u32 v39 = At<u32>((void*)t11, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v38 + 0x4;
                            u64 v40 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v40 + 0x4;
                            m39 = m12;
                            m38 = v39;
                        }
                        u32 m40;
                        if (m39 == 0) {
                            u32 t12 = (u32)__builtin_bswap32(m38);
                            m40 = t12;
                        } else {
                            m40 = m38;
                        }
                        if (m40 == 0) {
                            At<u64>(frame, 0x0) = 0x0;
                            At<u64>(frame, 0x8) = v7;
                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        } else {
                            new ((frame + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m40, a2));
                        }
                        u64 v41 = At<u64>(frame, 0x0);
                        u64 v42 = At<u64>(frame, 0x8);
                        __atomic_add_fetch((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v43 = self->mUnk140;
                        u64 m50;
                        if (v43 == v41) {
                            m50 = v42;
                        } else {
                            u64 v44 = self->mUnk148;
                            u32 m46;
                            u32 t22 = __atomic_sub_fetch((u32*)((u8*)v44 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m46 = t22;
                            if (!((s32)m46 > (s32)0x0u)) {
                                u64 v45 = self->mUnk148;
                                u64 v46 = At<u64>((void*)v45, 0x0);
                                u64 v47 = At<u64>((void*)v46, 0x8);
                                ((void (*)(u64, u64))v47)(v45, JUNK_X(1));
                            }
                            self->mUnk140 = v41;
                            self->mUnk148 = v42;
                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m50 = v7;
                        }
                        u32 m54;
                        u32 t30 = __atomic_sub_fetch((u32*)((u8*)m50 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m54 = t30;
                        if (!((s32)m54 > (s32)0x0u)) {
                            u64 v48 = At<u64>((void*)m50, 0x0);
                            u64 v49 = At<u64>((void*)v48, 0x8);
                            ((void (*)(u64, u64))v49)(m50, JUNK_X(1));
                        }
                        u64 v50 = At<u64>(frame, 0x8);
                        u32 m56;
                        u32 t34 = __atomic_sub_fetch((u32*)((u8*)v50 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m56 = t34;
                        if ((s32)m56 <= (s32)0x0u) {
                            u64 v51 = At<u64>(frame, 0x8);
                            u64 v52 = At<u64>((void*)v51, 0x0);
                            u64 v53 = At<u64>((void*)v52, 0x8);
                            ((void (*)(u64, u64))v53)(v51, JUNK_X(1));
                        }
                        m58 = 0xC9BF1551;
                    }
                    m60 = m58;
                }
                m83 = m60;
            } else {
                if ((s32)m9 > (s32)0x32B78449u) {
                    if ((s32)m9 <= (s32)0x7D178A2Cu) {
                        if ((s32)m9 > (s32)0x34DFE3CAu) {
                            if (m9 == 0x725FFCA8u) {
                                Fn_ReadBool((u8*)self + 0x158, a1, a2);
                            } else {
                                if (m9 != 0x43F634F0u) {
                                    if (m9 != 0x34DFE3CBu) {
                                        Fn_CInputStream_Skip(a1, (u64)m13);
                                    } else {
                                        Fn_ReadBool((u8*)self + 0x15B, a1, a2);
                                    }
                                } else {
                                    Fn_ReadBool((u8*)self + 0x15F, a1, a2);
                                }
                            }
                        } else {
                            if (m9 != 0x32B7844Au) {
                                Fn_CInputStream_Skip(a1, (u64)m13);
                            } else {
                                u32 v54 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x0) = 0x0;
                                u32 m68;
                                if (v54 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
                                    u32 v55 = (u32)At<u8>(frame, 0x0);
                                    m68 = v55;
                                } else {
                                    u64 v56 = At<u64>(a1, 0x20);
                                    u64 v57 = At<u64>(a1, 0x8);
                                    u64 t37 = (u64)((u8*)v56) + v57;
                                    u32 v58 = (u32)At<u8>((void*)t37, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v57 + 0x1;
                                    u64 v59 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v59 + 0x1;
                                    m68 = v58;
                                }
                                u32 t38 = (u32)((m68 != 0x0u) ? 1 : 0);
                                self->mUnk164 = (u8)t38;
                            }
                        }
                    } else {
                        if (m9 != 0x7D178A2Du) {
                            if (m9 != 0x7E67A1E8u) {
                                Fn_CInputStream_Skip(a1, (u64)m13);
                            } else {
                                Fn_ReadBool((u8*)self + 0x15A, a1, a2);
                            }
                        } else {
                            u32 v60 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x0) = 0x0;
                            u32 m75;
                            u32 m74;
                            if (v60 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                                u32 v61 = At<u32>(frame, 0x0);
                                u32 v62 = At<u32>(a1, 0x38);
                                m75 = v62;
                                m74 = v61;
                            } else {
                                u64 v63 = At<u64>(a1, 0x20);
                                u64 v64 = At<u64>(a1, 0x8);
                                u64 t39 = (u64)((u8*)v63) + v64;
                                u32 v65 = At<u32>((void*)t39, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v64 + 0x4;
                                u64 v66 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v66 + 0x4;
                                m75 = m12;
                                m74 = v65;
                            }
                            u32 m76;
                            if (m75 == 0) {
                                u32 t40 = (u32)__builtin_bswap32(m74);
                                m76 = t40;
                            } else {
                                m76 = m74;
                            }
                            self->mUnk154 = m76;
                        }
                    }
                } else {
                    if (m9 != 0x22B57944u) {
                        Fn_CInputStream_Skip(a1, (u64)m13);
                    } else {
                        Fn_7100660908((u8*)self + 0x8, a1, a2);
                    }
                }
                m83 = l2;
            }
            u32 t41 = (u32)((u32)l1 + 0x1u);
            if (t41 != t2) {
                u64 nl1 = (u64)t41;
                u64 nl2 = m83;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
}
