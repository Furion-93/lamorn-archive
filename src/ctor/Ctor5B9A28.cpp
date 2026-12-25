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

extern u8 G_71013D370C[] __asm__("g_71013D370C");
extern u8 G_71013D3724[] __asm__("g_71013D3724");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
void Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
Result Fn_71002EDCB0(void*, u32, u64) __asm__("Fn_71002EDCB0");
void Fn_71005BA474(void*, void*, u64) __asm__("Fn_71005BA474");
u64 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u32) __asm__("_ZN12CInputStream4SkipEm");
void Fn_ReadBool(void*, void*, u64) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void*, void*, u64) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps5BA6C0(void*, void*, u64) __asm__("_Z15ReadProps5BA6C0P11Props5BA6C0R12CInputStreamRK14LooseDataScope");
void Fn_ReadVector3(void*, void*) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Obj5B9A28 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    f32 mUnk10;  // 0x10
    u8 mPad14[0x1C];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mPad40[0x80];
    u32 mUnkC0;  // 0xC0
    u32 mUnkC4;  // 0xC4
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0xC];
    u32 mUnkD8;  // 0xD8
    u32 mUnkDC;  // 0xDC
    u8 mPadE0[0x4];
    u32 mUnkE4;  // 0xE4
    u8 mPadE8[0x4];
    u32 mUnkEC;  // 0xEC
    u32 mUnkF0;  // 0xF0
    u8 mUnkF4;  // 0xF4
    u8 mUnkF5;  // 0xF5
    u8 mUnkF6;  // 0xF6
};

void Init5B9A28(Obj5B9A28* self, u8* a1, u64 a2);

// 0x71005B9A28
void Init5B9A28(Obj5B9A28* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x10];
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
        u64 l0 = m4;
        u64 l1 = 0x0;
        u64 l2 = 0xFEAB8AB;
        u64 l3 = 0xDB56732B;
        u64 l4 = 0x9530B23D;
        u64 l5 = 0x8360A87F;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x0) = 0x0;
            u32 m8;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                u32 v8 = At<u32>(frame, 0x0);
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
            At<u16>(frame, 0x0) = 0x0;
            u32 m11;
            u32 m12;
            if (v14 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x0), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(frame, 0x0);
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
            u64 m167;
            u64 m168;
            u64 m169;
            u64 m170;
            if ((s32)m9 > (s32)(u32)l2) {
                if ((s32)m9 > (s32)0x28325FCCu) {
                    if ((s32)m9 <= (s32)0x5D2701F4u) {
                        if ((s32)m9 <= (s32)0x4A67732Fu) {
                            if (m9 != 0x28325FCDu) {
                                if (m9 != 0x4523C980u) {
                                    Fn_CInputStream_Skip(a1, (u64)m13);
                                } else {
                                    Fn_ReadVector3((frame + 0x0), a1);
                                    f32 v21 = At<f32>(frame, 0x8);
                                    self->mUnk10 = v21;
                                    u64 v22 = At<u64>(frame, 0x0);
                                    self->mUnk08 = v22;
                                }
                            } else {
                                u32 v23 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x0) = 0x0;
                                u32 m18;
                                u32 m19;
                                if (v23 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                                    u32 v24 = At<u32>(frame, 0x0);
                                    u32 v25 = At<u32>(a1, 0x38);
                                    m18 = v25;
                                    m19 = v24;
                                } else {
                                    u64 v26 = At<u64>(a1, 0x20);
                                    u64 v27 = At<u64>(a1, 0x8);
                                    u64 t7 = (u64)((u8*)v26) + v27;
                                    u32 v28 = At<u32>((void*)t7, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v27 + 0x4;
                                    u64 v29 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v29 + 0x4;
                                    m18 = m11;
                                    m19 = v28;
                                }
                                u32 m20;
                                if (m18 == 0) {
                                    u32 t8 = (u32)__builtin_bswap32(m19);
                                    m20 = t8;
                                } else {
                                    m20 = m19;
                                }
                                self->mUnkC8 = m20;
                            }
                        } else {
                            if (m9 != 0x4A677330u) {
                                if (m9 != 0x539DD1C2u) {
                                    Fn_CInputStream_Skip(a1, (u64)m13);
                                } else {
                                    Fn_ReadBool((u8*)self + 0xF9, a1, a2);
                                }
                            } else {
                                u32 v30 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x0) = 0x0;
                                u32 m27;
                                u32 m28;
                                if (v30 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                                    u32 v31 = At<u32>(frame, 0x0);
                                    u32 v32 = At<u32>(a1, 0x38);
                                    m27 = v32;
                                    m28 = v31;
                                } else {
                                    u64 v33 = At<u64>(a1, 0x20);
                                    u64 v34 = At<u64>(a1, 0x8);
                                    u64 t9 = (u64)((u8*)v33) + v34;
                                    u32 v35 = At<u32>((void*)t9, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v34 + 0x4;
                                    u64 v36 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v36 + 0x4;
                                    m27 = m11;
                                    m28 = v35;
                                }
                                u32 m29;
                                if (m27 == 0) {
                                    u32 t10 = (u32)__builtin_bswap32(m28);
                                    m29 = t10;
                                } else {
                                    m29 = m28;
                                }
                                self->mUnkDC = m29;
                            }
                        }
                    } else {
                        if ((s32)m9 <= (s32)0x60F78DB6u) {
                            if (m9 != 0x5D2701F5u) {
                                if (m9 != 0x5DF60E4Bu) {
                                    Fn_CInputStream_Skip(a1, (u64)m13);
                                } else {
                                    Fn_ReadProperty((u8*)self + 0xCC, a1, a2);
                                }
                            } else {
                                u32 v37 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x0) = 0x0;
                                u32 m38;
                                u32 m39;
                                if (v37 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                                    u32 v38 = At<u32>(frame, 0x0);
                                    u32 v39 = At<u32>(a1, 0x38);
                                    m38 = v39;
                                    m39 = v38;
                                } else {
                                    u64 v40 = At<u64>(a1, 0x20);
                                    u64 v41 = At<u64>(a1, 0x8);
                                    u64 t11 = (u64)((u8*)v40) + v41;
                                    u32 v42 = At<u32>((void*)t11, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v41 + 0x4;
                                    u64 v43 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v43 + 0x4;
                                    m38 = m11;
                                    m39 = v42;
                                }
                                u32 m40;
                                if (m38 == 0) {
                                    u32 t12 = (u32)__builtin_bswap32(m39);
                                    m40 = t12;
                                } else {
                                    m40 = m39;
                                }
                                self->mUnkEC = m40;
                            }
                        } else {
                            if (m9 != 0x7B0DAAA6u) {
                                if (m9 != 0x651C9C92u) {
                                    if (m9 != 0x60F78DB7u) {
                                        Fn_CInputStream_Skip(a1, (u64)m13);
                                    } else {
                                        Fn_ReadProperty((u8*)self + 0xD4, a1, a2);
                                    }
                                } else {
                                    Fn_ReadProperty((u8*)self + 0xE8, a1, a2);
                                }
                            } else {
                                u32 v44 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x0) = 0x0;
                                u32 m50;
                                u32 m51;
                                if (v44 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                                    u32 v45 = At<u32>(frame, 0x0);
                                    u32 v46 = At<u32>(a1, 0x38);
                                    m50 = v46;
                                    m51 = v45;
                                } else {
                                    u64 v47 = At<u64>(a1, 0x20);
                                    u64 v48 = At<u64>(a1, 0x8);
                                    u64 t13 = (u64)((u8*)v47) + v48;
                                    u32 v49 = At<u32>((void*)t13, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v48 + 0x4;
                                    u64 v50 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v50 + 0x4;
                                    m50 = m11;
                                    m51 = v49;
                                }
                                u32 m52;
                                if (m50 == 0) {
                                    u32 t14 = (u32)__builtin_bswap32(m51);
                                    m52 = t14;
                                } else {
                                    m52 = m51;
                                }
                                self->mUnkD8 = m52;
                            }
                        }
                    }
                } else {
                    if (m9 == 0xFEAB8ACu) {
                        Fn_71005BA474((u8*)self + 0x40, a1, a2);
                    } else {
                        if (m9 != 0x11723539u) {
                            if (m9 != 0x15DA4DABu) {
                                Fn_CInputStream_Skip(a1, (u64)m13);
                            } else {
                                Fn_ReadProperty((u8*)self + 0xE0, a1, a2);
                            }
                        } else {
                            u32 v51 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x0) = 0x0;
                            u32 m63;
                            u32 m64;
                            if (v51 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                                u32 v52 = At<u32>(frame, 0x0);
                                u32 v53 = At<u32>(a1, 0x38);
                                m63 = v53;
                                m64 = v52;
                            } else {
                                u64 v54 = At<u64>(a1, 0x20);
                                u64 v55 = At<u64>(a1, 0x8);
                                u64 t15 = (u64)((u8*)v54) + v55;
                                u32 v56 = At<u32>((void*)t15, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v55 + 0x4;
                                u64 v57 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v57 + 0x4;
                                m63 = m11;
                                m64 = v56;
                            }
                            u32 m65;
                            if (m63 == 0) {
                                u32 t16 = (u32)__builtin_bswap32(m64);
                                m65 = t16;
                            } else {
                                m65 = m64;
                            }
                            u64 m71;
                            u64 l6 = 0x3;
                            u64 l7 = (u64)(u64)G_71013D370C;
                            for (;;) {
                                u64 t17 = (u64)(l6 >> 1);
                                u64 t18 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l6 >> 1));
                                u64 t19 = (u64)(l6 + t18);
                                u64 t20 = (u64)&((u64*)(l7))[t17];
                                u32 v58 = At<u32>((void*)t20, 0x0);
                                u64 t21 = (u64)((v58 < m65) ? t19 : t17);
                                u64 t22 = (u64)((v58 < m65) ? (u64)((u64)t20 + 0x8) : l7);
                                if ((s64)t21 > (s64)0x0ull) {
                                    u64 nl6 = t21;
                                    u64 nl7 = t22;
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    m71 = t22;
                                    break;
                                }
                            }
                            u32 m74;
                            if (m71 == (u64)(u64)G_71013D3724) {
                                m74 = 0x0;
                            } else {
                                u32 v59 = At<u32>((void*)m71, 0x0);
                                u32 m72;
                                if (v59 > m65) {
                                    m72 = 0x0;
                                } else {
                                    u32 v60 = At<u32>((void*)m71, 0x4);
                                    m72 = v60;
                                }
                                m74 = m72;
                            }
                            self->mUnkC0 = m74;
                        }
                    }
                }
                m167 = l2;
                m168 = l3;
                m169 = l4;
                m170 = l5;
            } else {
                u64 m161;
                u64 m162;
                u64 m163;
                u64 m164;
                if ((s32)m9 <= (s32)(u32)l3) {
                    u64 m131;
                    u64 m132;
                    u64 m133;
                    u64 m134;
                    if ((s32)m9 > (s32)(u32)l4) {
                        u64 m113;
                        u64 m114;
                        u64 m115;
                        u64 m116;
                        if (m9 != 0x9530B23Eu) {
                            if (m9 == 0xC4678019u) {
                                u32 v61 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x0) = 0x0;
                                u32 m82;
                                u32 m83;
                                if (v61 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                                    u32 v62 = At<u32>(frame, 0x0);
                                    u32 v63 = At<u32>(a1, 0x38);
                                    m82 = v63;
                                    m83 = v62;
                                } else {
                                    u64 v64 = At<u64>(a1, 0x20);
                                    u64 v65 = At<u64>(a1, 0x8);
                                    u64 t23 = (u64)((u8*)v64) + v65;
                                    u32 v66 = At<u32>((void*)t23, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v65 + 0x4;
                                    u64 v67 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v67 + 0x4;
                                    m82 = m11;
                                    m83 = v66;
                                }
                                u32 m84;
                                if (m82 == 0) {
                                    u32 t24 = (u32)__builtin_bswap32(m83);
                                    m84 = t24;
                                } else {
                                    m84 = m83;
                                }
                                self->mUnkC4 = m84;
                            } else {
                                if (m9 != 0xD770290Fu) {
                                    Fn_CInputStream_Skip(a1, (u64)m13);
                                } else {
                                    u32 v68 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x0) = 0x0;
                                    u32 m86;
                                    if (v68 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
                                        u32 v69 = (u32)At<u8>(frame, 0x0);
                                        m86 = v69;
                                    } else {
                                        u64 v70 = At<u64>(a1, 0x20);
                                        u64 v71 = At<u64>(a1, 0x8);
                                        u64 t25 = (u64)((u8*)v70) + v71;
                                        u32 v72 = (u32)At<u8>((void*)t25, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v71 + 0x1;
                                        u64 v73 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v73 + 0x1;
                                        m86 = v72;
                                    }
                                    u32 t26 = (u32)((m86 != 0x0u) ? 1 : 0);
                                    self->mUnkF5 = (u8)t26;
                                }
                            }
                            m113 = l2;
                            m114 = l3;
                            m115 = l4;
                            m116 = l5;
                        } else {
                            u32 v74 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x0) = 0x0;
                            u32 m93;
                            u32 m92;
                            if (v74 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                                u32 v75 = At<u32>(frame, 0x0);
                                u32 v76 = At<u32>(a1, 0x38);
                                m93 = v76;
                                m92 = v75;
                            } else {
                                u64 v77 = At<u64>(a1, 0x20);
                                u64 v78 = At<u64>(a1, 0x8);
                                u64 t27 = (u64)((u8*)v77) + v78;
                                u32 v79 = At<u32>((void*)t27, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v78 + 0x4;
                                u64 v80 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v80 + 0x4;
                                m93 = m11;
                                m92 = v79;
                            }
                            u32 m94;
                            if (m93 == 0) {
                                u32 t28 = (u32)__builtin_bswap32(m92);
                                m94 = t28;
                            } else {
                                m94 = m92;
                            }
                            if (m94 == 0) {
                                At<u64>(frame, 0x0) = 0x0;
                                At<void*>(frame, 0x8) = G_7101825338;
                                __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                            } else {
                                new ((frame + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m94, a2));
                            }
                            u64 v81 = At<u64>(frame, 0x0);
                            u64 v82 = At<u64>(frame, 0x8);
                            __atomic_add_fetch((u32*)((u8*)v82 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v83 = self->mUnk30;
                            u64 m104;
                            if (v83 != v81) {
                                u64 v84 = self->mUnk38;
                                u32 m100;
                                u32 t38 = __atomic_sub_fetch((u32*)((u8*)v84 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m100 = t38;
                                if ((s32)m100 <= (s32)0x0u) {
                                    u64 v85 = self->mUnk38;
                                    u64 v86 = At<u64>((void*)v85, 0x0);
                                    u64 v87 = At<u64>((void*)v86, 0x8);
                                    ((void (*)(u64, u64))v87)(v85, JUNK_X(1));
                                }
                                self->mUnk30 = v81;
                                self->mUnk38 = v82;
                                __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                                m104 = (u64)(u64)G_7101825338;
                            } else {
                                m104 = v82;
                            }
                            u32 m108;
                            u32 t46 = __atomic_sub_fetch((u32*)((u8*)m104 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m108 = t46;
                            if ((s32)m108 <= (s32)0x0u) {
                                u64 v88 = At<u64>((void*)m104, 0x0);
                                u64 v89 = At<u64>((void*)v88, 0x8);
                                ((void (*)(u64, u64))v89)(m104, JUNK_X(1));
                            }
                            u64 v90 = At<u64>(frame, 0x8);
                            u32 m110;
                            u32 t50 = __atomic_sub_fetch((u32*)((u8*)v90 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m110 = t50;
                            if (!((s32)m110 > (s32)0x0u)) {
                                u64 v91 = At<u64>(frame, 0x8);
                                u64 v92 = At<u64>((void*)v91, 0x0);
                                u64 v93 = At<u64>((void*)v92, 0x8);
                                ((void (*)(u64, u64))v93)(v91, JUNK_X(1));
                            }
                            m113 = 0xFEAB8AB;
                            m114 = (u64)(u32)l3;
                            m115 = (u64)(u32)l4;
                            m116 = (u64)(u32)l5;
                        }
                        m131 = m113;
                        m132 = m114;
                        m133 = m115;
                        m134 = m116;
                    } else {
                        if (m9 != (u32)l5) {
                            if (m9 != 0x8E987F5Eu) {
                                if (m9 != 0x84B30691u) {
                                    Fn_CInputStream_Skip(a1, (u64)m13);
                                } else {
                                    Fn_ReadProperty((u8*)self + 0xD0, a1, a2);
                                }
                            } else {
                                Fn_ReadBool((u8*)self + 0xF8, a1, a2);
                            }
                        } else {
                            u32 v94 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x0) = 0x0;
                            u32 m124;
                            u32 m125;
                            if (v94 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                                u32 v95 = At<u32>(frame, 0x0);
                                u32 v96 = At<u32>(a1, 0x38);
                                m124 = v96;
                                m125 = v95;
                            } else {
                                u64 v97 = At<u64>(a1, 0x20);
                                u64 v98 = At<u64>(a1, 0x8);
                                u64 t53 = (u64)((u8*)v97) + v98;
                                u32 v99 = At<u32>((void*)t53, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v98 + 0x4;
                                u64 v100 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v100 + 0x4;
                                m124 = m11;
                                m125 = v99;
                            }
                            u32 m126;
                            if (m124 == 0) {
                                u32 t54 = (u32)__builtin_bswap32(m125);
                                m126 = t54;
                            } else {
                                m126 = m125;
                            }
                            self->mUnkE4 = m126;
                        }
                        m131 = l2;
                        m132 = l3;
                        m133 = l4;
                        m134 = l5;
                    }
                    m161 = m131;
                    m162 = m132;
                    m163 = m133;
                    m164 = m134;
                } else {
                    if ((s32)m9 <= (s32)0xEDDE26F7u) {
                        if (m9 != 0xEB0B5262u) {
                            if (m9 != 0xDB56732Cu) {
                                if (m9 != 0xDF2EC859u) {
                                    Fn_CInputStream_Skip(a1, (u64)m13);
                                } else {
                                    Fn_ReadBool((u8*)self + 0xF7, a1, a2);
                                }
                            } else {
                                u32 v101 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x0) = 0x0;
                                u32 m139;
                                if (v101 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
                                    u32 v102 = (u32)At<u8>(frame, 0x0);
                                    m139 = v102;
                                } else {
                                    u64 v103 = At<u64>(a1, 0x20);
                                    u64 v104 = At<u64>(a1, 0x8);
                                    u64 t55 = (u64)((u8*)v103) + v104;
                                    u32 v105 = (u32)At<u8>((void*)t55, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v104 + 0x1;
                                    u64 v106 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v106 + 0x1;
                                    m139 = v105;
                                }
                                u32 t56 = (u32)((m139 != 0x0u) ? 1 : 0);
                                self->mUnkF6 = (u8)t56;
                            }
                        } else {
                            Fn_ReadProps5BA6C0((u8*)self + 0x24, a1, a2);
                        }
                    } else {
                        if (m9 == 0xEDDE26F8u) {
                            u32 v107 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x0) = 0x0;
                            u32 m145;
                            u32 m146;
                            if (v107 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                                u32 v108 = At<u32>(frame, 0x0);
                                u32 v109 = At<u32>(a1, 0x38);
                                m145 = v109;
                                m146 = v108;
                            } else {
                                u64 v110 = At<u64>(a1, 0x20);
                                u64 v111 = At<u64>(a1, 0x8);
                                u64 t57 = (u64)((u8*)v110) + v111;
                                u32 v112 = At<u32>((void*)t57, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v111 + 0x4;
                                u64 v113 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v113 + 0x4;
                                m145 = m11;
                                m146 = v112;
                            }
                            u32 m147;
                            if (m145 == 0) {
                                u32 t58 = (u32)__builtin_bswap32(m146);
                                m147 = t58;
                            } else {
                                m147 = m146;
                            }
                            self->mUnkF0 = m147;
                        } else {
                            if (m9 != 0x675143Eu) {
                                if (m9 != 0xFBED57ECu) {
                                    Fn_CInputStream_Skip(a1, (u64)m13);
                                } else {
                                    Fn_7100144F8C((frame + 0x0), a1);
                                    u64 v114 = At<u64>(frame, 0x0);
                                    u64 v115 = At<u64>(frame, 0x8);
                                    At<u64>(self, 0x14) = v114;
                                    At<u64>(self, 0x1C) = v115;
                                }
                            } else {
                                u32 v116 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x0) = 0x0;
                                u32 m152;
                                if (v116 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
                                    u32 v117 = (u32)At<u8>(frame, 0x0);
                                    m152 = v117;
                                } else {
                                    u64 v118 = At<u64>(a1, 0x20);
                                    u64 v119 = At<u64>(a1, 0x8);
                                    u64 t59 = (u64)((u8*)v118) + v119;
                                    u32 v120 = (u32)At<u8>((void*)t59, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v119 + 0x1;
                                    u64 v121 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v121 + 0x1;
                                    m152 = v120;
                                }
                                u32 t60 = (u32)((m152 != 0x0u) ? 1 : 0);
                                self->mUnkF4 = (u8)t60;
                            }
                        }
                    }
                    m161 = l2;
                    m162 = l3;
                    m163 = l4;
                    m164 = l5;
                }
                m167 = m161;
                m168 = m162;
                m169 = m163;
                m170 = m164;
            }
            u32 t61 = (u32)((u32)l1 + 0x1u);
            if (t61 != t2) {
                u64 nl1 = (u64)t61;
                u64 nl2 = m167;
                u64 nl3 = m168;
                u64 nl4 = m169;
                u64 nl5 = m170;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                break;
            }
        }
    }
}
