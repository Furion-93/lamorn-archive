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

extern u8 G_7101822E08[] __asm__("g_7101822E08");
Result Fn_71002EDCB0(void*, u64, u64) __asm__("Fn_71002EDCB0");
void Fn_71004509A8(void*, void*, u64) __asm__("Fn_71004509A8");
void Fn_71007E8840(void*, void*, u64) __asm__("Fn_71007E8840");
void Fn_7100825110(void*, void*, u64) __asm__("Fn_7100825110");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void Fn_Props7E88B4_Load(void*, void*, u64) __asm__("_ZN11Props7E88B44LoadER12CInputStreamRK14LooseDataScope");
void Fn_ReadBool(void*, void*) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void*, void*) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps7E8674(u64, void*, u64) __asm__("_Z15ReadProps7E8674P11Props7E8674R12CInputStreamRK14LooseDataScope");
void Fn_ReadVector3(void*, void*) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Obj7E80F8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x78];
    u64 mUnk90;  // 0x90
    f32 mUnk98;  // 0x98
};

void Init7E80F8(Obj7E80F8* self, u8* a1, u64 a2);

// 0x71007E80F8
void Init7E80F8(Obj7E80F8* self, u8* a1, u64 a2) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x70];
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
        At<void*>(loc8, 0x0) = (u8*)self + 0x58;
        u64 v7 = At<u64>(G_7101822E08, 0);
        u64 l0 = m4;
        u64 l1 = 0x257395D3;
        u64 l2 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc10, 0x0) = 0x0;
            u32 m8;
            if (v8 == 0) {
                Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);  // cold
                u32 v9 = At<u32>(loc10, 0x0);  // cold
                m8 = v9;  // cold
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
                Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x2, 0x0);  // cold
                u32 v16 = (u32)At<u16>(loc10, 0x0);  // cold
                u32 v17 = At<u32>(a1, 0x38);  // cold
                m12 = v17;  // cold
                m11 = v16;  // cold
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
                u32 t6 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));  // cold
                m13 = t6;  // cold
            } else {
                m13 = m11;
            }
            u64 m82;
            if ((s32)m9 > (s32)0x58046517u) {
                if ((s32)m9 <= (s32)0x7D832D2Au) {
                    if (m9 != 0x5D757E94u) {
                        if (m9 != 0x58046518u) {
                            if (m9 != 0x6B74B344u) {
                                Fn_CInputStream_Skip(a1, (u64)m13);  // cold
                            } else {
                                Fn_ReadBool((u8*)self + 0x10A, a1);
                            }
                        } else {
                            Fn_ReadBool((u8*)self + 0x109, a1);
                        }
                    } else {
                        Fn_ReadProperty((u8*)self + 0xF8, a1);
                    }
                } else {
                    if (m9 != 0x7D832D2Bu) {
                        Fn_CInputStream_Skip(a1, (u64)m13);  // cold
                    } else {
                        Fn_71004509A8((u8*)self + 0x18, a1, a2);
                    }
                }
                m82 = l1;
            } else {
                u64 m80;
                if ((s32)m9 <= (s32)(u32)l1) {
                    if ((s32)m9 > (s32)0xDCF10400u) {
                        if ((s32)m9 <= (s32)0x4127D0Eu) {
                            if (m9 != 0xEB02DBC9u) {
                                if (m9 != 0xDCF10401u) {  // cold
                                    Fn_CInputStream_Skip(a1, (u64)m13);  // cold
                                } else {
                                    Fn_ReadVector3((loc10 + 0x0), a1);  // cold
                                    f32 v22 = At<f32>(loc10, 0x8);  // cold
                                    self->mUnk98 = v22;  // cold
                                    u64 v23 = At<u64>(loc10, 0x0);  // cold
                                    self->mUnk90 = v23;  // cold
                                }
                            } else {
                                Fn_71007E8840((u8*)self + 0xD8, a1, a2);
                            }
                        } else {
                            if (m9 == 0x4127D0Fu) {
                                Fn_ReadProperty((u8*)self + 0xFC, a1);
                            } else {
                                if (m9 == 0x1FA9572Bu) {
                                    Fn_ReadProperty((u8*)self + 0x100, a1);
                                } else {
                                    if (m9 != 0x2408B9EAu) {
                                        Fn_CInputStream_Skip(a1, (u64)m13);  // cold
                                    } else {
                                        Fn_ReadBool((u8*)self + 0x105, a1);
                                    }
                                }
                            }
                        }
                    } else {
                        if ((s32)m9 <= (s32)0xCBAB2E0Bu) {
                            if (m9 != 0xB47721F5u) {
                                if (m9 != 0xBCAA6682u) {  // cold
                                    if (m9 != 0x9A6F2BD9u) {  // cold
                                        Fn_CInputStream_Skip(a1, (u64)m13);  // cold
                                    } else {
                                        Fn_ReadBool((u8*)self + 0x106, a1);  // cold
                                    }
                                } else {
                                    Fn_ReadBool((u8*)self + 0x10B, a1);  // cold
                                }
                            } else {
                                Fn_ReadBool((u8*)self + 0x107, a1);
                            }
                        } else {
                            if (m9 != 0xCBAB2E0Cu) {
                                Fn_CInputStream_Skip(a1, (u64)m13);  // cold
                            } else {
                                u64 v24 = At<u64>(loc8, 0x0);
                                Fn_ReadProps7E8674(v24, a1, a2);
                            }
                        }
                    }
                    m80 = l1;
                } else {
                    u64 m78;
                    if ((s32)m9 <= (s32)0x4C104D32u) {
                        if (m9 != 0x4354E50Eu) {
                            if (m9 != 0x257395D4u) {
                                if (m9 != 0x2CE7582Du) {  // cold
                                    Fn_CInputStream_Skip(a1, (u64)m13);  // cold
                                } else {
                                    Fn_7100825110((u8*)self + 0xA0, a1, a2);  // cold
                                }
                            } else {
                                Fn_ReadBool((u8*)self + 0x108, a1);
                            }
                        } else {
                            Fn_Props7E88B4_Load((u8*)self + 0xC0, a1, a2);
                        }
                        m78 = l1;
                    } else {
                        u64 m76;
                        if (m9 != 0x5435052Au) {
                            if (m9 != 0x4C104D33u) {
                                Fn_CInputStream_Skip(a1, (u64)m13);  // cold
                            } else {
                                Fn_ReadBool((u8*)self + 0x104, a1);
                            }
                            m76 = l1;
                        } else {
                            u32 v25 = (u32)At<u8>(a1, 0x29);
                            At<u32>(loc10, 0x0) = 0x0;
                            u32 m58;
                            u32 m57;
                            if (v25 == 0) {
                                Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);  // cold
                                u32 v26 = At<u32>(loc10, 0x0);  // cold
                                u32 v27 = At<u32>(a1, 0x38);  // cold
                                m58 = v27;  // cold
                                m57 = v26;  // cold
                            } else {
                                u64 v28 = At<u64>(a1, 0x20);
                                u64 v29 = At<u64>(a1, 0x8);
                                u64 t7 = (u64)((u8*)v28) + v29;
                                u32 v30 = At<u32>((void*)t7, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v29 + 0x4;
                                u64 v31 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v31 + 0x4;
                                m58 = m12;
                                m57 = v30;
                            }
                            u32 m59;
                            if (m58 == 0) {
                                u32 t8 = (u32)((u32)(m57) >> 24 | ((u32)(m57) >> 8 & 0xFF00) | ((u32)(m57) << 8 & 0xFF0000) | (u32)(m57) << 24);  // cold
                                m59 = t8;  // cold
                            } else {
                                m59 = m57;
                            }
                            if (m59 == 0) {
                                At<u64>(loc10, 0x0) = 0x0;
                                At<u64>(loc10, 0x8) = v7;
                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            } else {
                                new ((loc10 + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m59, a2));
                            }
                            u64 v32 = At<u64>(loc10, 0x0);
                            u64 v33 = At<u64>(loc10, 0x8);
                            __atomic_add_fetch((u32*)((u8*)v33 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v34 = self->mUnk08;
                            u64 m69;
                            if (v34 == v32) {
                                m69 = v33;
                            } else {
                                u64 v35 = self->mUnk10;
                                u32 m65;
                                u32 t18 = __atomic_sub_fetch((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m65 = t18;
                                if ((s32)m65 <= (s32)0x0u) {
                                    u64 v36 = self->mUnk10;
                                    u64 v37 = At<u64>((void*)v36, 0x0);
                                    u64 v38 = At<u64>((void*)v37, 0x8);
                                    ((void (*)(u64, u64))v38)(v36, JUNK_X(1));
                                }
                                self->mUnk08 = v32;
                                self->mUnk10 = v33;
                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m69 = v7;
                            }
                            u32 m73;
                            u32 t26 = __atomic_sub_fetch((u32*)((u8*)m69 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m73 = t26;
                            if ((s32)m73 <= (s32)0x0u) {
                                u64 v39 = At<u64>((void*)m69, 0x0);
                                u64 v40 = At<u64>((void*)v39, 0x8);
                                ((void (*)(u64, u64))v40)(m69, JUNK_X(1));
                            }
                            u64 v41 = At<u64>(loc10, 0x8);
                            u32 m75;
                            u32 t30 = __atomic_sub_fetch((u32*)((u8*)v41 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m75 = t30;
                            if (!((s32)m75 > (s32)0x0u)) {
                                u64 v42 = At<u64>(loc10, 0x8);
                                u64 v43 = At<u64>((void*)v42, 0x0);
                                u64 v44 = At<u64>((void*)v43, 0x8);
                                ((void (*)(u64, u64))v44)(v42, JUNK_X(1));
                            }
                            m76 = 0x257395D3;
                        }
                        m78 = m76;
                    }
                    m80 = m78;
                }
                m82 = m80;
            }
            u32 t33 = (u32)((u32)l2 + 0x1u);
            if (t33 != t2) {
                u64 nl1 = m82;
                u64 nl2 = (u64)t33;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
}
