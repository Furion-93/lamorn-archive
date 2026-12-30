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
Result Fn_71002EDCB0(void*, u32, u64) __asm__("Fn_71002EDCB0");
u64 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u32) __asm__("_ZN12CInputStream4SkipEm");
void Fn_Props8020D0_Load(void*, void*, u64) __asm__("_ZN11Props8020D04LoadER12CInputStreamRK14LooseDataScope");
void Fn_Props804FB0_Load(void*, void*, u64) __asm__("_ZN11Props804FB04LoadER12CInputStreamRK14LooseDataScope");
void Fn_ReadBool(void*, void*, u64) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void*, void*, u64) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps801E6C(void*, void*, u64) __asm__("_Z15ReadProps801E6CP11Props801E6CR12CInputStreamRK14LooseDataScope");
void Fn_ReadVector3(void*, void*) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Obj801924 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mPad30[0x8];
    u64 mUnk38;  // 0x38
    f32 mUnk40;  // 0x40
};

void Init801924(Obj801924* self, u8* a1, u64 a2);

// 0x7100801924
void Init801924(Obj801924* self, u8* a1, u64 a2) {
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
        u64 l2 = 0xA15C9F3B;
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
            u64 m81;
            if ((s32)m9 > (s32)0x313DEB48u) {
                if ((s32)m9 <= (s32)0x7392279Du) {
                    if ((s32)m9 > (s32)0x65BE4A38u) {
                        if (m9 != 0x6D9E7DF6u) {
                            if (m9 != 0x65BE4A39u) {
                                Fn_CInputStream_Skip(a1, (u64)m13);
                            } else {
                                Fn_ReadProperty((u8*)self + 0x54, a1, a2);
                            }
                        } else {
                            Fn_ReadBool((u8*)self + 0x5B, a1, a2);
                        }
                    } else {
                        if (m9 != 0x481FFEA7u) {
                            if (m9 != 0x4215D86Cu) {
                                if (m9 != 0x313DEB49u) {
                                    Fn_CInputStream_Skip(a1, (u64)m13);
                                } else {
                                    Fn_ReadBool((u8*)self + 0x60, a1, a2);
                                }
                            } else {
                                Fn_ReadVector3((frame + 0x0), a1);
                                f32 v22 = At<f32>(frame, 0x8);
                                self->mUnk40 = v22;
                                u64 v23 = At<u64>(frame, 0x0);
                                self->mUnk38 = v23;
                            }
                        } else {
                            Fn_ReadProperty((u8*)self + 0x50, a1, a2);
                        }
                    }
                } else {
                    if (m9 != 0x7392279Eu) {
                        if (m9 != 0x76BB4041u) {
                            Fn_CInputStream_Skip(a1, (u64)m13);
                        } else {
                            Fn_ReadProperty((u8*)self + 0x4C, a1, a2);
                        }
                    } else {
                        Fn_ReadProps801E6C((u8*)self + 0x8, a1, a2);
                    }
                }
                m81 = l2;
            } else {
                u64 m79;
                if ((s32)m9 <= (s32)(u32)l2) {
                    u64 m53;
                    if (m9 != 0x9FF6D6BAu) {
                        Fn_CInputStream_Skip(a1, (u64)m13);
                        m53 = l2;
                    } else {
                        u32 v24 = (u32)At<u8>(a1, 0x29);
                        At<u32>(frame, 0x0) = 0x0;
                        u32 m34;
                        u32 m33;
                        if (v24 == 0) {
                            Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                            u32 v25 = At<u32>(frame, 0x0);
                            u32 v26 = At<u32>(a1, 0x38);
                            m34 = v26;
                            m33 = v25;
                        } else {
                            u64 v27 = At<u64>(a1, 0x20);
                            u64 v28 = At<u64>(a1, 0x8);
                            u64 t7 = (u64)((u8*)v27) + v28;
                            u32 v29 = At<u32>((void*)t7, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v28 + 0x4;
                            u64 v30 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v30 + 0x4;
                            m34 = m12;
                            m33 = v29;
                        }
                        u32 m35;
                        if (m34 == 0) {
                            u32 t8 = (u32)__builtin_bswap32(m33);
                            m35 = t8;
                        } else {
                            m35 = m33;
                        }
                        if (m35 == 0) {
                            At<u64>(frame, 0x0) = 0x0;
                            At<u64>(frame, 0x8) = v7;
                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        } else {
                            new ((frame + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m35, a2));
                        }
                        u64 v31 = At<u64>(frame, 0x0);
                        u64 v32 = At<u64>(frame, 0x8);
                        __atomic_add_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v33 = self->mUnk20;
                        u64 m45;
                        if (v33 == v31) {
                            m45 = v32;
                        } else {
                            u64 v34 = self->mUnk28;
                            u32 m41;
                            u32 t18 = __atomic_sub_fetch((u32*)((u8*)v34 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m41 = t18;
                            if ((s32)m41 <= (s32)0x0u) {
                                u64 v35 = self->mUnk28;
                                u64 v36 = At<u64>((void*)v35, 0x0);
                                u64 v37 = At<u64>((void*)v36, 0x8);
                                ((void (*)(u64, u32))v37)(v35, 0x0);
                            }
                            self->mUnk20 = v31;
                            self->mUnk28 = v32;
                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m45 = v7;
                        }
                        u32 m49;
                        u32 t26 = __atomic_sub_fetch((u32*)((u8*)m45 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m49 = t26;
                        if ((s32)m49 <= (s32)0x0u) {
                            u64 v38 = At<u64>((void*)m45, 0x0);
                            u64 v39 = At<u64>((void*)v38, 0x8);
                            ((void (*)(u64, u32))v39)(m45, 0x0);
                        }
                        u64 v40 = At<u64>(frame, 0x8);
                        u32 m51;
                        u32 t30 = __atomic_sub_fetch((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m51 = t30;
                        if (!((s32)m51 > (s32)0x0u)) {
                            u64 v41 = At<u64>(frame, 0x8);
                            u64 v42 = At<u64>((void*)v41, 0x0);
                            u64 v43 = At<u64>((void*)v42, 0x8);
                            ((void (*)(u64, u32))v43)(v41, 0x0);
                        }
                        m53 = 0xA15C9F3B;
                    }
                    m79 = m53;
                } else {
                    if ((s32)m9 <= (s32)0xCEB357BFu) {
                        if ((s32)m9 > (s32)0xAC979ECAu) {
                            if (m9 != 0xC845B217u) {
                                if (m9 != 0xAC979ECBu) {
                                    if (m9 != 0xB96C96A5u) {
                                        Fn_CInputStream_Skip(a1, (u64)m13);
                                    } else {
                                        Fn_ReadBool((u8*)self + 0x5A, a1, a2);
                                    }
                                } else {
                                    Fn_Props804FB0_Load((u8*)self + 0x44, a1, a2);
                                }
                            } else {
                                Fn_ReadBool((u8*)self + 0x5F, a1, a2);
                            }
                        } else {
                            if (m9 != 0xA15C9F3Cu) {
                                Fn_CInputStream_Skip(a1, (u64)m13);
                            } else {
                                Fn_ReadBool((u8*)self + 0x59, a1, a2);
                            }
                        }
                    } else {
                        if ((s32)m9 <= (s32)0x5093BDDu) {
                            if (m9 == 0xCEB357C0u) {
                                Fn_ReadBool((u8*)self + 0x5C, a1, a2);
                            } else {
                                if (m9 != 0xDE6E0A49u) {
                                    if (m9 != 0xEDEF255Du) {
                                        Fn_CInputStream_Skip(a1, (u64)m13);
                                    } else {
                                        Fn_Props8020D0_Load((u8*)self + 0x30, a1, a2);
                                    }
                                } else {
                                    Fn_ReadBool((u8*)self + 0x5D, a1, a2);
                                }
                            }
                        } else {
                            if (m9 != 0x1B03C4A6u) {
                                if (m9 != 0x5093BDEu) {
                                    Fn_CInputStream_Skip(a1, (u64)m13);
                                } else {
                                    Fn_ReadBool((u8*)self + 0x5E, a1, a2);
                                }
                            } else {
                                Fn_ReadBool((u8*)self + 0x58, a1, a2);
                            }
                        }
                    }
                    m79 = l2;
                }
                m81 = m79;
            }
            u32 t33 = (u32)((u32)l1 + 0x1u);
            if (t33 != t2) {
                u64 nl1 = (u64)t33;
                u64 nl2 = m81;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
}
