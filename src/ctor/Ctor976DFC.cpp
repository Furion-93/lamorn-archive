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
void Fn_71003628D0(void*, void*, u64) __asm__("Fn_71003628D0");
void Fn_7100977330(void*, void*, u64) __asm__("Fn_7100977330");
void Fn_7100977500(void*, void*, u64) __asm__("Fn_7100977500");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void Fn_ReadBool(void*, void*, u64) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void*, void*, u64) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Obj976DFC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

void Init976DFC(Obj976DFC* self, u8* a1, u64 a2);

// 0x7100976DFC
void Init976DFC(Obj976DFC* self, u8* a1, u64 a2) {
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
        u64 l2 = 0x9C137633;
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
            u64 m105;
            if ((s32)m9 <= (s32)0x2F467384u) {
                if ((s32)m9 > (s32)(u32)l2) {
                    if ((s32)m9 <= (s32)0xFD6B8C86u) {
                        if (m9 != 0xA27CA2AAu) {
                            if (m9 == 0x9C137634u) {
                                Fn_ReadBool((u8*)self + 0x21D, a1, a2);
                            } else {
                                if (m9 != 0xC2BDEC44u) {
                                    Fn_CInputStream_Skip(a1, (u64)m13);
                                } else {
                                    Fn_ReadBool((u8*)self + 0x21E, a1, a2);
                                }
                            }
                        } else {
                            Fn_ReadProperty((u8*)self + 0x208, a1, a2);
                        }
                    } else {
                        if (m9 != 0x284739Cu) {
                            if (m9 == 0xFD6B8C87u) {
                                Fn_ReadBool((u8*)self + 0x21B, a1, a2);
                            } else {
                                if (m9 != 0x1E8ED300u) {
                                    Fn_CInputStream_Skip(a1, (u64)m13);
                                } else {
                                    Fn_ReadBool((u8*)self + 0x21A, a1, a2);
                                }
                            }
                        } else {
                            Fn_7100977330((u8*)self + 0x18, a1, a2);
                        }
                    }
                } else {
                    if ((s32)m9 <= (s32)0x91ED6EB2u) {
                        if (m9 != 0x892BAFC7u) {
                            if (m9 == 0x8CD05765u) {
                                Fn_ReadProperty((u8*)self + 0x200, a1, a2);
                            } else {
                                if (m9 != 0x8EB79FF1u) {
                                    Fn_CInputStream_Skip(a1, (u64)m13);
                                } else {
                                    Fn_ReadBool((u8*)self + 0x219, a1, a2);
                                }
                            }
                        } else {
                            Fn_ReadProperty((u8*)self + 0x20C, a1, a2);
                        }
                    } else {
                        if (m9 != 0x9A213040u) {
                            if (m9 != 0x91ED6EB3u) {
                                Fn_CInputStream_Skip(a1, (u64)m13);
                            } else {
                                Fn_71003628D0((u8*)self + 0x210, a1, a2);
                            }
                        } else {
                            Fn_7100977500((u8*)self + 0x38, a1, a2);
                        }
                    }
                }
                m105 = l2;
            } else {
                u64 m102;
                if ((s32)m9 > (s32)0x6A11664Cu) {
                    u64 m84;
                    if (m9 != 0x7132AF5Au) {
                        if (m9 == 0x6A11664Du) {
                            Fn_ReadProperty((u8*)self + 0x214, a1, a2);
                        } else {
                            if (m9 != 0x7124DB85u) {
                                Fn_CInputStream_Skip(a1, (u64)m13);
                            } else {
                                Fn_ReadProperty((u8*)self + 0x1F8, a1, a2);
                            }
                        }
                        m84 = l2;
                    } else {
                        u32 v22 = (u32)At<u8>(a1, 0x29);
                        At<u32>(frame, 0x0) = 0x0;
                        u32 m64;
                        u32 m63;
                        if (v22 == 0) {
                            Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                            u32 v23 = At<u32>(frame, 0x0);
                            u32 v24 = At<u32>(a1, 0x38);
                            m64 = v24;
                            m63 = v23;
                        } else {
                            u64 v25 = At<u64>(a1, 0x20);
                            u64 v26 = At<u64>(a1, 0x8);
                            u64 t7 = (u64)((u8*)v25) + v26;
                            u32 v27 = At<u32>((void*)t7, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v26 + 0x4;
                            u64 v28 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v28 + 0x4;
                            m64 = m12;
                            m63 = v27;
                        }
                        u32 m65;
                        if (m64 == 0) {
                            u32 t8 = (u32)__builtin_bswap32(m63);
                            m65 = t8;
                        } else {
                            m65 = m63;
                        }
                        if (m65 == 0) {
                            At<u64>(frame, 0x0) = 0x0;
                            At<u64>(frame, 0x8) = v7;
                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        } else {
                            new ((frame + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m65, a2));
                        }
                        u64 v29 = At<u64>(frame, 0x0);
                        u64 v30 = At<u64>(frame, 0x8);
                        __atomic_add_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v31 = self->mUnk08;
                        u64 m75;
                        if (v31 == v29) {
                            m75 = v30;
                        } else {
                            u64 v32 = self->mUnk10;
                            u32 m71;
                            u32 t18 = __atomic_sub_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m71 = t18;
                            if (!((s32)m71 > (s32)0x0u)) {
                                u64 v33 = self->mUnk10;
                                u64 v34 = At<u64>((void*)v33, 0x0);
                                u64 v35 = At<u64>((void*)v34, 0x8);
                                ((void (*)(u64, u64))v35)(v33, JUNK_X(1));
                            }
                            self->mUnk08 = v29;
                            self->mUnk10 = v30;
                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m75 = v7;
                        }
                        u32 m79;
                        u32 t26 = __atomic_sub_fetch((u32*)((u8*)m75 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m79 = t26;
                        if (!((s32)m79 > (s32)0x0u)) {
                            u64 v36 = At<u64>((void*)m75, 0x0);
                            u64 v37 = At<u64>((void*)v36, 0x8);
                            ((void (*)(u64, u64))v37)(m75, JUNK_X(1));
                        }
                        u64 v38 = At<u64>(frame, 0x8);
                        u32 m81;
                        u32 t30 = __atomic_sub_fetch((u32*)((u8*)v38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m81 = t30;
                        if (!((s32)m81 > (s32)0x0u)) {
                            u64 v39 = At<u64>(frame, 0x8);
                            u64 v40 = At<u64>((void*)v39, 0x0);
                            u64 v41 = At<u64>((void*)v40, 0x8);
                            ((void (*)(u64, u64))v41)(v39, JUNK_X(1));
                        }
                        m84 = 0x9C137633;
                    }
                    m102 = m84;
                } else {
                    if ((s32)m9 <= (s32)0x566CDD9Bu) {
                        if (m9 != 0x380589ABu) {
                            if (m9 != 0x2F467385u) {
                                if (m9 != 0x4B1264A1u) {
                                    Fn_CInputStream_Skip(a1, (u64)m13);
                                } else {
                                    Fn_71003628D0((u8*)self + 0x1FC, a1, a2);
                                }
                            } else {
                                Fn_ReadBool((u8*)self + 0x21C, a1, a2);
                            }
                        } else {
                            Fn_ReadProperty((u8*)self + 0x204, a1, a2);
                        }
                    } else {
                        if (m9 != 0x566CDD9Cu) {
                            Fn_CInputStream_Skip(a1, (u64)m13);
                        } else {
                            Fn_ReadBool((u8*)self + 0x218, a1, a2);
                        }
                    }
                    m102 = l2;
                }
                m105 = m102;
            }
            u32 t33 = (u32)((u32)l1 + 0x1u);
            if (t33 != t2) {
                u64 nl1 = (u64)t33;
                u64 nl2 = m105;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
}
