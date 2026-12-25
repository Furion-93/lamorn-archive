// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71002CEEA0(u64, u64, void*, u64) __asm__("Fn_71002CEEA0");
u64 Fn_71004F0108(u64, u64, void*, void*, u64, void*, f32) __asm__("Fn_71004F0108");
u64 Fn_Init55D7B0(u64, u64, void*, f32) __asm__("_Z10Init55D7B0P9Obj55D7B0mPhf");

struct Obj229D84 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x7C];
    u64 mUnk98;  // 0x98
    u32 mUnkA0;  // 0xA0
    u8 mUnkA4;  // 0xA4
    u8 mPadA5[0x1F];
    u32 mUnkC4;  // 0xC4
};

u64 Fn_7100229D84(Obj229D84* self, u64 a1, u8* a2, u64 a3) __asm__("Fn_7100229D84");

// 0x7100229D84
u64 Fn_7100229D84(Obj229D84* self, u64 a1, u8* a2, u64 a3) {
    alignas(4) u8 loc4[0x1C];
    u32 v0 = self->mUnkC4;
    u64 m28;
    u64 m26;
    if ((u32)(v0 + 0x1u) == 0) {
        m28 = 0x0;  // warm 300
        m26 = (u64)(u64)self;  // warm 300
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m21;
        u64 m19;
        if (v1 == 0) {
            m21 = 0x0;
            m19 = (u64)(u64)self;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m14;
            u64 m12;
            if (v2 != v0) {
                m14 = 0x0;
                m12 = (u64)(u64)self;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m7;
                u64 m5;
                if (t3 != 0x2u) {
                    m7 = 0x0;
                    m5 = (u64)(u64)self;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    u64 m0;
                    if ((u32)r0 != 0xD5DCB013u) {
                        m0 = 0x0;
                    } else {
                        m0 = v1;
                    }
                    m7 = m0;
                    m5 = r0;
                }
                m14 = m7;
                m12 = m5;
            }
            m21 = m14;
            m19 = m12;
        }
        m28 = m21;
        m26 = m19;
    }
    u32 v6 = (u32)self->mUnkA4;
    u64 m63;
    if (v6 == 0) {
        m63 = m26;
    } else {
        u32 v7 = At<u32>((void*)m28, 0xBC);
        u64 m57;
        if ((u32)(v7 + 0x1u) == 0) {
            m57 = m26;
        } else {
            u64 t4 = (u64)((u64)v7 & 0x1FFFFull);
            u64 t5 = (u64)((Stride<16>*)(u64)a1 + t4);
            u64 t6 = (u64)((u8*)t5) + 0x570160ull;
            u64 v8 = At<u64>((void*)t6, 0x0);
            u64 m51;
            if (v8 == 0) {
                m51 = m26;
            } else {
                u32 v9 = At<u32>((void*)v8, 0x18);
                u64 m45;
                if (v9 != v7) {
                    m45 = m26;
                } else {
                    u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                    u32 t7 = (u32)(v10 & 0x6u);
                    u64 m39;
                    if (t7 != 0x2u) {
                        m39 = m26;
                    } else {
                        u64 v11 = At<u64>((void*)v8, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x10);
                        u64 r1 = ((u64 (*)(u64))v12)(v8);
                        u64 m33;
                        if ((u32)r1 != 0x5BA03233u) {
                            m33 = r1;
                        } else {
                            u32 v13 = At<u32>((void*)m28, 0x18);
                            u64 r2 = Fn_71002CEEA0(v8, a1, (u8*)self + 0x98, (u64)v13);
                            m33 = r2;
                        }
                        m39 = m33;
                    }
                    m45 = m39;
                }
                m51 = m45;
            }
            m57 = m51;
        }
        m63 = m57;
    }
    u64 v14 = self->mUnk08;
    u32 v15 = (u32)At<u8>((void*)v14, 0xAA);
    u64 m173;
    if (v15 != 0) {
        u32 v16 = self->mUnk18;
        At<u32>(loc4, 0x0) = 0x0;
        EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v16);
        if (ent0) {
            u64 v17 = (u64)ent0;
            u64 v20 = At<u64>((void*)v17, 0x20);
            if (!(v20 == 0)) {
                u64 v21 = At<u64>((void*)v20, 0xF0);
                u64 v22 = (u64)(s32)At<u32>((void*)v20, 0xE8);
                u64 m76;
                if ((u32)v22 == 0) {
                    u64 t12 = (u64)(v21 + (v22 << 2));
                    u64 m65;
                    if (v21 == t12) {
                        m65 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v23 = At<u64>((void*)v20, 0xB0);
                        u64 t13 = (u64)(v21 - v21);
                        u64 t14 = (u64)(v23 + t13);
                        m65 = t14;
                    }
                    m76 = m65;
                } else {
                    u64 t15 = (u64)(v22 << 2);
                    u64 m69;
                    u64 l0 = v21;
                    u64 l1 = t15;
                    for (;;) {
                        u32 v24 = At<u32>((void*)l0, 0x0);
                        if (v24 == 0xD5DCB013u) {
                            u64 t16 = (u64)&((f32*)(v21))[v22];
                            if (l0 == t16) {
                                m69 = (u64)(u64)G_71013CE3C0;
                                break;
                            } else {
                                u64 v25 = At<u64>((void*)v20, 0xB0);
                                u64 t17 = (u64)(l0 - v21);
                                u64 t18 = (u64)(v25 + t17);
                                m69 = t18;
                                break;
                            }
                        } else {
                            u64 t19 = (u64)(l1 - 0x4ull);
                            if (l1 != 0x4ull) {
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                u64 nl1 = t19;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m69 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        }
                    }
                    m76 = m69;
                }
                u32 v26 = At<u32>((void*)m76, 0x0);
                if (!((u32)(v26 + 0x1u) == 0)) {
                    At<u32>(loc4, 0x0) = 0x1;
                    At<u32>(loc4, 0x4) = v26;
                }
            }
        }
        u64 m163;
        if ((u32)a3 != 0) {
            u64 m104;
            if ((u32)a3 == 0x1u) {
                f32 v27 = At<f32>((void*)v14, 0x88);
                u64 r3 = Fn_Init55D7B0(m28, a1, a2, v27);
                m104 = r3;
            } else {
                u32 v28 = (u32)At<u8>((void*)v14, 0xAB);
                u64 m98;
                if (v28 == 0) {
                    m98 = m63;
                } else {
                    f32 v29 = At<f32>((void*)v14, 0x88);
                    u64 r4 = Fn_Init55D7B0(m28, a1, a2, v29);
                    m98 = r4;
                }
                m104 = m98;
            }
            u64 v30 = At<u64>(a2, 0x0);
            u32 v31 = At<u32>(a2, 0x8);
            self->mUnk98 = v30;
            u32 v32 = (u32)self->mUnkA4;
            self->mUnkA0 = v31;
            if (!(v32 != 0)) {
                self->mUnkA4 = 0x1;
            }
            m163 = m104;
        } else {
            u32 v33 = (u32)At<u8>((void*)v14, 0xAB);
            u64 m154;
            if (v33 != 0) {
                f32 v34 = At<f32>((void*)v14, 0x88);
                u64 r5 = Fn_Init55D7B0(m28, a1, a2, v34);
                u64 v35 = At<u64>(a2, 0x0);
                u32 v36 = At<u32>(a2, 0x8);
                self->mUnk98 = v35;
                u32 v37 = (u32)self->mUnkA4;
                self->mUnkA0 = v36;
                if (!(v37 != 0)) {
                    self->mUnkA4 = 0x1;
                }
                m154 = r5;
            } else {
                u32 v38 = At<u32>((void*)m28, 0xBC);
                u32 m143;
                u64 m140;
                if ((u32)(v38 + 0x1u) == 0) {
                    m143 = 0x0;
                    m140 = m63;
                } else {
                    u64 t20 = (u64)((u64)v38 & 0x1FFFFull);
                    u64 t21 = (u64)((Stride<16>*)(u64)a1 + t20);
                    u64 t22 = (u64)((u8*)t21) + 0x570160ull;
                    u64 v39 = At<u64>((void*)t22, 0x0);
                    u32 m135;
                    u64 m133;
                    if (v39 == 0) {
                        m135 = 0x0;
                        m133 = m63;
                    } else {
                        u32 v40 = At<u32>((void*)v39, 0x18);
                        u32 m128;
                        u64 m126;
                        if (v40 != v38) {
                            m128 = 0x0;
                            m126 = m63;
                        } else {
                            u32 v41 = (u32)At<u8>((void*)v39, 0x1C);
                            u32 t23 = (u32)(v41 & 0x6u);
                            u32 m121;
                            u64 m119;
                            if (t23 != 0x2u) {
                                m121 = 0x0;
                                m119 = m63;
                            } else {
                                u64 v42 = At<u64>((void*)v39, 0x0);
                                f32 v43 = At<f32>((void*)v14, 0x88);
                                u64 v44 = At<u64>((void*)v42, 0x10);
                                u64 r6 = ((u64 (*)(u64))v44)(v39);
                                u32 m114;
                                u64 m112;
                                if ((u32)r6 != 0x5BA03233u) {
                                    m114 = 0x0;
                                    m112 = r6;
                                } else {
                                    u32 v45 = At<u32>((void*)m28, 0x18);
                                    u64 r7 = Fn_71004F0108(v39, a1, a2, (u8*)v14 + 0x1C, (u64)v45, (loc4 + 0x0), v43);
                                    m114 = 0x1;
                                    m112 = r7;
                                }
                                m121 = m114;
                                m119 = m112;
                            }
                            m128 = m121;
                            m126 = m119;
                        }
                        m135 = m128;
                        m133 = m126;
                    }
                    m143 = m135;
                    m140 = m133;
                }
                u32 t24 = (u32)(m143 & (u32)m140);
                if (((t24 >> 0) & 1) != 0) {
                    u64 v46 = At<u64>(a2, 0x0);
                    u32 v47 = At<u32>(a2, 0x8);
                    self->mUnk98 = v46;
                    u32 v48 = (u32)self->mUnkA4;
                    self->mUnkA0 = v47;
                    if (!(v48 != 0)) {
                        self->mUnkA4 = 0x1;
                    }
                } else {
                    u64 v49 = self->mUnk08;
                    u32 v50 = (u32)At<u8>((void*)v49, 0xAC);
                    if (v50 == 0) {
                        u64 v51 = At<u64>(a2, 0x0);
                        u32 v52 = At<u32>(a2, 0x8);
                        self->mUnk98 = v51;
                        u32 v53 = (u32)self->mUnkA4;
                        self->mUnkA0 = v52;
                        if (!(v53 != 0)) {
                            self->mUnkA4 = 0x1;
                        }
                    }
                }
                m154 = m140;
            }
            m163 = m154;
        }
        m173 = m163;
    } else {
        u64 v54 = At<u64>(a2, 0x0);
        u32 v55 = At<u32>(a2, 0x8);
        self->mUnk98 = v54;
        u32 v56 = (u32)self->mUnkA4;
        self->mUnkA0 = v55;
        if (!(v56 != 0)) {
            self->mUnkA4 = 0x1;
        }
        m173 = m63;
    }
    return m173;
}
