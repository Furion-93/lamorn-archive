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
void Fn_71005BA474(u64, void*, u64) __asm__("Fn_71005BA474");
u64 Fn_71009C1850(void*) __asm__("Fn_71009C1850");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void Fn_ReadBool(u64, void*, u64) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadByteFlags(void*, void*) __asm__("_Z13ReadByteFlagsPjR12CInputStream");
void Fn_ReadProperties34A6E4(void*, void*, u64) __asm__("_Z20ReadProperties34A6E4P16Properties34A6E4R12CInputStream");
void Fn_ReadProperty(void*, void*, u64) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadVector3(void*, void*) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Obj9C12D4 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x88];
    u64 mUnkA0;  // 0xA0
    f32 mUnkA8;  // 0xA8
    u32 mUnkAC;  // 0xAC
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0x10];
    u8 mUnkC4;  // 0xC4
};

void Init9C12D4(Obj9C12D4* self, u8* a1, u64 a2);

// 0x71009C12D4
void Init9C12D4(Obj9C12D4* self, u8* a1, u64 a2) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x10];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc10, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(loc10, 0x0);  // cold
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
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    if (!(t2 == 0)) {
        At<void*>(loc0, 0x0) = (u8*)self + 0x18;
        At<void*>(loc0, 0x8) = (u8*)self + 0xC7;
        u64 v7 = (u64)Got_7101822E08;
        u64 l0 = m4;
        u64 l1 = 0xECB6AB64;
        u64 l2 = 0x870230EB;
        u64 l3 = 0x0;
        u64 l4 = 0xE55BA1;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc10, 0x0) = 0x0;
            u32 m8;
            if (v8 == 0) {
                Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);  // warm 1
                u32 v9 = At<u32>(loc10, 0x0);  // warm 1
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
                u32 t4 = (u32)((u32)(m8) >> 24 | ((u32)(m8) >> 8 & 0xFF00) | ((u32)(m8) << 8 & 0xFF0000) | (u32)(m8) << 24);  // cold
                m9 = t4;  // cold
            } else {
                m9 = m8;
            }
            u32 v15 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc10, 0x0) = 0x0;
            u32 m12;
            u32 m11;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x2, 0x0);  // warm 3
                u32 v16 = (u32)At<u16>(loc10, 0x0);  // warm 3
                u32 v17 = At<u32>(a1, 0x38);  // warm 3
                m12 = v17;  // warm 3
                m11 = v16;  // warm 3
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
                u32 t6 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));  // warm 4
                m13 = t6;  // warm 4
            } else {
                m13 = m11;
            }
            u64 m78;
            u64 m79;
            u64 m81;
            if ((s32)m9 <= (s32)(u32)l4) {
                if ((s32)m9 > (s32)(u32)l1) {
                    if (m9 == 0xECB6AB65u) {
                        u32 v22 = (u32)At<u8>(a1, 0x29);
                        At<u8>(loc10, 0x0) = 0x0;
                        u32 m15;
                        if (v22 == 0) {
                            Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x1, 0x0);  // warm 5
                            u32 v23 = (u32)At<u8>(loc10, 0x0);  // warm 5
                            m15 = v23;  // warm 5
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
                        self->mUnkC4 = (u8)t8;
                    } else {
                        if (m9 != 0xEEC290DCu) {
                            if (m9 != 0xEDD5FE62u) {  // warm 6
                                Fn_CInputStream_Skip(a1, (u64)m13);  // warm 6
                            } else {
                                Fn_ReadBool((u64)((u64)self + 0xC5), a1, a2);  // warm 7
                            }
                        } else {
                            u64 v28 = At<u64>(loc0, 0x0);
                            Fn_71005BA474(v28, a1, a2);
                        }
                    }
                } else {
                    if (m9 != (u32)l2) {
                        if (m9 != 0xC8519DD2u) {
                            if (m9 != 0xC5762932u) {  // warm 8
                                Fn_CInputStream_Skip(a1, (u64)m13);  // warm 8
                            } else {
                                Fn_ReadVector3((loc10 + 0x0), a1);  // warm 9
                                f32 v29 = At<f32>(loc10, 0x8);  // warm 9
                                self->mUnkA8 = v29;  // warm 9
                                u64 v30 = At<u64>(loc10, 0x0);  // warm 9
                                self->mUnkA0 = v30;  // warm 9
                            }
                        } else {
                            Fn_ReadByteFlags((loc10 + 0x0), a1);
                            u32 v31 = At<u32>(loc10, 0x0);
                            self->mUnkAC = v31;
                        }
                    } else {
                        u64 r10 = Fn_71009C1850(a1);
                        self->mUnkB0 = (u32)r10;
                    }
                }
                m78 = l1;
                m79 = l2;
                m81 = l4;
            } else {
                u64 m74;
                u64 m75;
                u64 m77;
                if ((s32)m9 > (s32)0x2A269D58u) {
                    if ((s32)m9 <= (s32)0x5FD9EEACu) {
                        if ((s32)m9 > (s32)0x425DB685u) {
                            if (m9 == 0x552F7575u) {
                                Fn_ReadProperty((u8*)self + 0xBC, a1, a2);
                            } else {
                                if (m9 != 0x425DB686u) {
                                    Fn_CInputStream_Skip(a1, (u64)m13);  // warm 10
                                } else {
                                    Fn_ReadProperty((u8*)self + 0xB4, a1, a2);
                                }
                            }
                        } else {
                            if (m9 != 0x38574B87u) {
                                if (m9 != 0x2A269D59u) {
                                    Fn_CInputStream_Skip(a1, (u64)m13);  // warm 11
                                } else {
                                    Fn_ReadProperty((u8*)self + 0xC0, a1, a2);
                                }
                            } else {
                                Fn_ReadProperty((u8*)self + 0xB8, a1, a2);
                            }
                        }
                    } else {
                        if (m9 != 0x7DF1282Du) {
                            if (m9 == 0x5FD9EEADu) {
                                Fn_ReadProperties34A6E4((u8*)self + 0x98, a1, a2);
                            } else {
                                if (m9 != 0x7F15408Bu) {
                                    Fn_CInputStream_Skip(a1, (u64)m13);  // warm 12
                                } else {
                                    Fn_ReadProperties34A6E4((u8*)self + 0x9C, a1, a2);
                                }
                            }
                        } else {
                            Fn_ReadBool((u64)((u64)self + 0xC6), a1, a2);
                        }
                    }
                    m74 = l1;
                    m75 = l2;
                    m77 = l4;
                } else {
                    u64 m70;
                    u64 m71;
                    u64 m73;
                    if (m9 != 0xE55BA2u) {
                        if (m9 != 0xCD89481u) {
                            if (m9 != 0x1A3031FAu) {
                                Fn_CInputStream_Skip(a1, (u64)m13);  // warm 13
                            } else {
                                Fn_ReadBool((u64)((u64)self + 0xC8), a1, a2);
                            }
                        } else {
                            u64 v32 = At<u64>(loc0, 0x8);
                            Fn_ReadBool(v32, a1, a2);
                        }
                        m70 = l1;
                        m71 = l2;
                        m73 = l4;
                    } else {
                        u32 v33 = (u32)At<u8>(a1, 0x29);
                        At<u32>(loc10, 0x0) = 0x0;
                        u32 m52;
                        u32 m51;
                        if (v33 == 0) {
                            Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);  // warm 14
                            u32 v34 = At<u32>(loc10, 0x0);  // warm 14
                            u32 v35 = At<u32>(a1, 0x38);  // warm 14
                            m52 = v35;  // warm 14
                            m51 = v34;  // warm 14
                        } else {
                            u64 v36 = At<u64>(a1, 0x20);
                            u64 v37 = At<u64>(a1, 0x8);
                            u64 t9 = (u64)((u8*)v36) + v37;
                            u32 v38 = At<u32>((void*)t9, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v37 + 0x4;
                            u64 v39 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v39 + 0x4;
                            m52 = m12;
                            m51 = v38;
                        }
                        u32 m53;
                        if (m52 == 0) {
                            u32 t10 = (u32)((u32)(m51) >> 24 | ((u32)(m51) >> 8 & 0xFF00) | ((u32)(m51) << 8 & 0xFF0000) | (u32)(m51) << 24);  // cold
                            m53 = t10;  // cold
                        } else {
                            m53 = m51;
                        }
                        if (m53 == 0) {
                            At<u64>(loc10, 0x0) = 0x0;
                            At<u64>(loc10, 0x8) = v7;
                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        } else {
                            new ((loc10 + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m53, a2));
                        }
                        u64 v40 = At<u64>(loc10, 0x0);
                        u64 v41 = At<u64>(loc10, 0x8);
                        __atomic_add_fetch((u32*)((u8*)v41 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v42 = self->mUnk08;
                        u64 m63;
                        if (v42 == v40) {
                            m63 = v41;
                        } else {
                            u64 v43 = self->mUnk10;
                            u32 m59;
                            u32 t20 = __atomic_sub_fetch((u32*)((u8*)v43 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m59 = t20;
                            if (!((s32)m59 > (s32)0x0u)) {
                                u64 v44 = self->mUnk10;
                                u64 v45 = At<u64>((void*)v44, 0x0);
                                u64 v46 = At<u64>((void*)v45, 0x8);
                                ((void (*)(u64, u64))v46)(v44, JUNK_X(1));
                            }
                            self->mUnk08 = v40;
                            self->mUnk10 = v41;
                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m63 = v7;
                        }
                        u32 m67;
                        u32 t28 = __atomic_sub_fetch((u32*)((u8*)m63 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m67 = t28;
                        if (!((s32)m67 > (s32)0x0u)) {
                            u64 v47 = At<u64>((void*)m63, 0x0);
                            u64 v48 = At<u64>((void*)v47, 0x8);
                            ((void (*)(u64, u64))v48)(m63, JUNK_X(1));
                        }
                        u64 v49 = At<u64>(loc10, 0x8);
                        u32 m69;
                        u32 t32 = __atomic_sub_fetch((u32*)((u8*)v49 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m69 = t32;
                        if (!((s32)m69 > (s32)0x0u)) {
                            u64 v50 = At<u64>(loc10, 0x8);
                            u64 v51 = At<u64>((void*)v50, 0x0);
                            u64 v52 = At<u64>((void*)v51, 0x8);
                            ((void (*)(u64, u64))v52)(v50, JUNK_X(1));
                        }
                        m70 = (u64)(u32)l1;
                        m71 = (u64)(u32)l2;
                        m73 = 0xE55BA1;
                    }
                    m74 = m70;
                    m75 = m71;
                    m77 = m73;
                }
                m78 = m74;
                m79 = m75;
                m81 = m77;
            }
            u32 t35 = (u32)((u32)l3 + 0x1u);
            if (t35 != t2) {
                u64 nl1 = m78;
                u64 nl2 = m79;
                u64 nl3 = (u64)t35;
                u64 nl4 = m81;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                break;
            }
        }
    }
}
