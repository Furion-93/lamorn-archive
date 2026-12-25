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
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void Fn_ReadBool(void*, void*) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties45CF6C(void*, void*) __asm__("_Z20ReadProperties45CF6CP16Properties45CF6CR12CInputStream");
void Fn_ReadProperty(void*, void*) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Obj838EF4 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x7];
    u8 mUnk1F;  // 0x1F
    u8 mPad20[0x2];
    u8 mUnk22;  // 0x22
    u8 mPad23[0x1];
    u8 mUnk24;  // 0x24
};

void Fn_7100838EF4(Obj838EF4* self, u8* a1, u64 a2) __asm__("Fn_7100838EF4");

// 0x7100838EF4
void Fn_7100838EF4(Obj838EF4* self, u8* a1, u64 a2) {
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
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    if (!(t2 == 0)) {
        u64 v7 = (u64)Got_7101822E08;
        u64 l0 = m4;
        u64 l1 = 0x0;
        u64 l2 = 0x43634E71;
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
            u64 m94;
            if ((s32)m9 <= (s32)0x6115C5B3u) {
                if ((s32)m9 > (s32)(u32)l2) {
                    if (m9 != 0x509A6312u) {
                        if (m9 != 0x43634E72u) {
                            if (m9 != 0x6005CCCDu) {
                                Fn_CInputStream_Skip(a1, (u64)m13);
                            } else {
                                Fn_ReadProperty((u8*)self + 0x18, a1);
                            }
                        } else {
                            Fn_ReadBool((u8*)self + 0x1E, a1);
                        }
                    } else {
                        u32 v22 = (u32)At<u8>(a1, 0x29);
                        At<u8>(frame, 0x0) = 0x0;
                        u32 m21;
                        if (v22 == 0) {
                            Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
                            u32 v23 = (u32)At<u8>(frame, 0x0);
                            m21 = v23;
                        } else {
                            u64 v24 = At<u64>(a1, 0x20);
                            u64 v25 = At<u64>(a1, 0x8);
                            u64 t7 = (u64)((u8*)v24) + v25;
                            u32 v26 = (u32)At<u8>((void*)t7, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v25 + 0x1;
                            u64 v27 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v27 + 0x1;
                            m21 = v26;
                        }
                        u32 t8 = (u32)((m21 != 0x0u) ? 1 : 0);
                        self->mUnk24 = (u8)t8;
                    }
                } else {
                    if ((s32)m9 > (s32)0x13818A9Eu) {
                        if (m9 != 0x1AF20994u) {
                            if (m9 != 0x2B9F834Du) {
                                if (m9 != 0x13818A9Fu) {
                                    Fn_CInputStream_Skip(a1, (u64)m13);
                                } else {
                                    Fn_ReadBool((u8*)self + 0x25, a1);
                                }
                            } else {
                                Fn_ReadBool((u8*)self + 0x1D, a1);
                            }
                        } else {
                            u32 v28 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x0) = 0x0;
                            u32 m31;
                            if (v28 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
                                u32 v29 = (u32)At<u8>(frame, 0x0);
                                m31 = v29;
                            } else {
                                u64 v30 = At<u64>(a1, 0x20);
                                u64 v31 = At<u64>(a1, 0x8);
                                u64 t9 = (u64)((u8*)v30) + v31;
                                u32 v32 = (u32)At<u8>((void*)t9, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v31 + 0x1;
                                u64 v33 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v33 + 0x1;
                                m31 = v32;
                            }
                            u32 t10 = (u32)((m31 != 0x0u) ? 1 : 0);
                            self->mUnk1F = (u8)t10;
                        }
                    } else {
                        if ((s32)m9 <= (s32)0xE0F823FBu) {
                            if (m9 != 0xB066904Cu) {
                                if (m9 != 0xA1F143A6u) {
                                    Fn_CInputStream_Skip(a1, (u64)m13);
                                } else {
                                    Fn_ReadBool((u8*)self + 0x26, a1);
                                }
                            } else {
                                Fn_ReadBool((u8*)self + 0x21, a1);
                            }
                        } else {
                            if (m9 != 0xE0F823FCu) {
                                if (m9 == 0xF2AF9665u) {
                                    Fn_ReadBool((u8*)self + 0x20, a1);
                                } else {
                                    if (m9 != 0x3FF9143u) {
                                        Fn_CInputStream_Skip(a1, (u64)m13);
                                    } else {
                                        Fn_ReadBool((u8*)self + 0x27, a1);
                                    }
                                }
                            } else {
                                Fn_ReadBool((u8*)self + 0x1C, a1);
                            }
                        }
                    }
                }
                m94 = l2;
            } else {
                u64 m91;
                if ((s32)m9 > (s32)0x69D6E80Au) {
                    if (m9 != 0x73371078u) {
                        if (m9 != 0x69D6E80Bu) {
                            Fn_CInputStream_Skip(a1, (u64)m13);
                        } else {
                            Fn_ReadBool((u8*)self + 0x23, a1);
                        }
                    } else {
                        Fn_ReadProperties45CF6C(self, a1);
                    }
                    m91 = l2;
                } else {
                    u64 m88;
                    if (m9 == 0x6115C5B4u) {
                        u32 v34 = (u32)At<u8>(a1, 0x29);
                        At<u32>(frame, 0x0) = 0x0;
                        u32 m64;
                        u32 m63;
                        if (v34 == 0) {
                            Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                            u32 v35 = At<u32>(frame, 0x0);
                            u32 v36 = At<u32>(a1, 0x38);
                            m64 = v36;
                            m63 = v35;
                        } else {
                            u64 v37 = At<u64>(a1, 0x20);
                            u64 v38 = At<u64>(a1, 0x8);
                            u64 t11 = (u64)((u8*)v37) + v38;
                            u32 v39 = At<u32>((void*)t11, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v38 + 0x4;
                            u64 v40 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v40 + 0x4;
                            m64 = m12;
                            m63 = v39;
                        }
                        u32 m65;
                        if (m64 == 0) {
                            u32 t12 = (u32)__builtin_bswap32(m63);
                            m65 = t12;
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
                        u64 v41 = At<u64>(frame, 0x0);
                        u64 v42 = At<u64>(frame, 0x8);
                        __atomic_add_fetch((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v43 = self->mUnk08;
                        u64 m75;
                        if (v43 == v41) {
                            m75 = v42;
                        } else {
                            u64 v44 = self->mUnk10;
                            u32 m71;
                            u32 t22 = __atomic_sub_fetch((u32*)((u8*)v44 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m71 = t22;
                            if ((s32)m71 <= (s32)0x0u) {
                                u64 v45 = self->mUnk10;
                                u64 v46 = At<u64>((void*)v45, 0x0);
                                u64 v47 = At<u64>((void*)v46, 0x8);
                                ((void (*)(u64, u64))v47)(v45, 0x0);
                            }
                            self->mUnk08 = v41;
                            self->mUnk10 = v42;
                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m75 = v7;
                        }
                        u32 m79;
                        u32 t30 = __atomic_sub_fetch((u32*)((u8*)m75 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m79 = t30;
                        if ((s32)m79 <= (s32)0x0u) {
                            u64 v48 = At<u64>((void*)m75, 0x0);
                            u64 v49 = At<u64>((void*)v48, 0x8);
                            ((void (*)(u64, u64))v49)(m75, 0x0);
                        }
                        u64 v50 = At<u64>(frame, 0x8);
                        u32 m81;
                        u32 t34 = __atomic_sub_fetch((u32*)((u8*)v50 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m81 = t34;
                        if (!((s32)m81 > (s32)0x0u)) {
                            u64 v51 = At<u64>(frame, 0x8);
                            u64 v52 = At<u64>((void*)v51, 0x0);
                            u64 v53 = At<u64>((void*)v52, 0x8);
                            ((void (*)(u64, u64))v53)(v51, 0x0);
                        }
                        m88 = 0x43634E71;
                    } else {
                        if (m9 != 0x628BD43Bu) {
                            Fn_CInputStream_Skip(a1, (u64)m13);
                        } else {
                            u32 v54 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x0) = 0x0;
                            u32 m83;
                            if (v54 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
                                u32 v55 = (u32)At<u8>(frame, 0x0);
                                m83 = v55;
                            } else {
                                u64 v56 = At<u64>(a1, 0x20);
                                u64 v57 = At<u64>(a1, 0x8);
                                u64 t37 = (u64)((u8*)v56) + v57;
                                u32 v58 = (u32)At<u8>((void*)t37, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v57 + 0x1;
                                u64 v59 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v59 + 0x1;
                                m83 = v58;
                            }
                            u32 t38 = (u32)((m83 != 0x0u) ? 1 : 0);
                            self->mUnk22 = (u8)t38;
                        }
                        m88 = l2;
                    }
                    m91 = m88;
                }
                m94 = m91;
            }
            u32 t39 = (u32)((u32)l1 + 0x1u);
            if (t39 != t2) {
                u64 nl1 = (u64)t39;
                u64 nl2 = m94;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
}
