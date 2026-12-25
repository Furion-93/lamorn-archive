// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE928[] __asm__("g_71013BE928");
extern u8 G_71013BEA98[] __asm__("g_71013BEA98");
extern u8 G_71013BEAEC[] __asm__("g_71013BEAEC");
extern u8 G_71013BEB50[] __asm__("g_71013BEB50");
extern u8 G_71017C7638[] __asm__("g_71017C7638");
u64 Fn_7100526B90(u64, u64, void*) __asm__("Fn_7100526B90");
u64 Fn_CEntityComponent_SendState(u64, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct Obj1FB310 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u32 mUnk20;  // 0x20
    u8 mUnk24;  // 0x24
    u8 mPad25[0x3];
    u8 mUnk28;  // 0x28
    u8 mUnk29;  // 0x29
};

u64 Fn_71001FB310(Obj1FB310* self) __asm__("Fn_71001FB310");

// 0x71001FB310
u64 Fn_71001FB310(Obj1FB310* self) {
    self->mUnk00 = G_71017C7638;
    u64 v0 = self->mUnk10;
    u64 v1 = At<u64>((void*)v0, 0x470);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x20);
    u64 r0 = ((u64 (*)(u64))v3)(v1);
    u64 v4 = At<u64>((void*)r0, 0x0);
    u64 v5 = At<u64>((void*)v4, 0xB8);
    u64 r1 = ((u64 (*)(u64))v5)(r0);
    u32 v6 = (u32)self->mUnk28;
    u64 m22;
    if ((((u32)r1 >> 0) & 1) == 0) {
        u32 t0 = (u32)((v6 == 0x0u) ? 1 : 0);
        u32 t1 = (u32)((u32)r1 | t0);
        u64 m4;
        if (((t1 >> 0) & 1) == 0) {
            u32 v7 = At<u32>(G_71013BE928, 0);
            u64 v8 = self->mUnk08;
            u64 v9 = self->mUnk10;
            u64 r2 = Fn_CEntityComponent_SendState(v9, (u64)v7, v8);
            m4 = r2;
        } else {
            m4 = r1;
        }
        m22 = m4;
    } else {
        u64 m16;
        if (v6 == 0) {
            u32 v10 = At<u32>(G_71013BEA98, 0);
            u64 v11 = self->mUnk08;
            u64 v12 = self->mUnk10;
            u64 r3 = Fn_CEntityComponent_SendState(v12, (u64)v10, v11);
            m16 = r3;
        } else {
            u32 t2 = (u32)((v6 == 0x0u) ? 1 : 0);
            u32 t3 = (u32)((u32)r1 | t2);
            u64 m10;
            if (((t3 >> 0) & 1) == 0) {
                u32 v13 = At<u32>(G_71013BE928, 0);
                u64 v14 = self->mUnk08;
                u64 v15 = self->mUnk10;
                u64 r4 = Fn_CEntityComponent_SendState(v15, (u64)v13, v14);
                m10 = r4;
            } else {
                m10 = r1;
            }
            m16 = m10;
        }
        m22 = m16;
    }
    u32 v16 = (u32)self->mUnk29;
    u64 m130;
    if (v16 != 0) {
        u64 v17 = self->mUnk10;
        u64 v18 = At<u64>((void*)v17, 0x470);
        u64 v19 = At<u64>((void*)v18, 0x0);
        u64 v20 = At<u64>((void*)v19, 0x20);
        u64 r5 = ((u64 (*)(u64))v20)(v18);
        u64 v21 = At<u64>((void*)r5, 0x0);
        u64 v22 = At<u64>((void*)v21, 0xD8);
        u64 r6 = ((u64 (*)(u64))v22)(r5);
        u64 m124;
        if ((u64)(r6 & 0xFF00000000ull) == 0) {
            m124 = r6;
        } else {
            u64 v23 = self->mUnk08;
            u64 v24 = self->mUnk10;
            u32 v25 = (u32)self->mUnk24;
            u64 m118;
            if (v25 == 0) {
                u64 m64;
                if ((u32)r6 != 0) {
                    u64 m46;
                    if ((u32)r6 != 0x1u) {
                        u64 m28;
                        if ((u32)((u32)r6 + 0x1u) != 0) {
                            m28 = r6;
                        } else {
                            u32 v26 = At<u32>(G_71013BEAEC, 0);
                            u64 r7 = Fn_CEntityComponent_SendState(v24, (u64)v26, v23);
                            m28 = r7;
                        }
                        m46 = m28;
                    } else {
                        u64 r8 = Fn_CEntityComponent_SendState(v24, 0x92531F65, v23);
                        u32 v27 = (u32)self->mUnk24;
                        u64 m40;
                        if (v27 == 0) {
                            m40 = r8;
                        } else {
                            u32 v28 = self->mUnk20;
                            u64 m34;
                            if (v28 != 0) {
                                m34 = r8;
                            } else {
                                u32 v29 = At<u32>(G_71013BEB50, 0);
                                u64 r9 = Fn_CEntityComponent_SendState(v24, (u64)v29, v23);
                                m34 = r9;
                            }
                            m40 = m34;
                        }
                        m46 = m40;
                    }
                    m64 = m46;
                } else {
                    u64 r10 = Fn_CEntityComponent_SendState(v24, 0x10F0F778, v23);
                    u32 v30 = (u32)self->mUnk24;
                    u64 m58;
                    if (v30 == 0) {
                        m58 = r10;
                    } else {
                        u32 v31 = self->mUnk20;
                        u64 m52;
                        if (v31 == 0x1u) {
                            u32 v32 = At<u32>(G_71013BEB50, 0);
                            u64 r11 = Fn_CEntityComponent_SendState(v24, (u64)v32, v23);
                            m52 = r11;
                        } else {
                            m52 = r10;
                        }
                        m58 = m52;
                    }
                    m64 = m58;
                }
                m118 = m64;
            } else {
                u32 v33 = self->mUnk20;
                u64 m112;
                if (v33 == (u32)r6) {
                    m112 = r6;
                } else {
                    u64 m106;
                    if ((u32)r6 != 0) {
                        u64 m88;
                        if ((u32)r6 != 0x1u) {
                            u64 m70;
                            if ((u32)((u32)r6 + 0x1u) != 0) {
                                m70 = r6;
                            } else {
                                u32 v34 = At<u32>(G_71013BEAEC, 0);
                                u64 r12 = Fn_CEntityComponent_SendState(v24, (u64)v34, v23);
                                m70 = r12;
                            }
                            m88 = m70;
                        } else {
                            u64 r13 = Fn_CEntityComponent_SendState(v24, 0x92531F65, v23);
                            u32 v35 = (u32)self->mUnk24;
                            u64 m82;
                            if (v35 == 0) {
                                m82 = r13;
                            } else {
                                u32 v36 = self->mUnk20;
                                u64 m76;
                                if (v36 != 0) {
                                    m76 = r13;
                                } else {
                                    u32 v37 = At<u32>(G_71013BEB50, 0);
                                    u64 r14 = Fn_CEntityComponent_SendState(v24, (u64)v37, v23);
                                    m76 = r14;
                                }
                                m82 = m76;
                            }
                            m88 = m82;
                        }
                        m106 = m88;
                    } else {
                        u64 r15 = Fn_CEntityComponent_SendState(v24, 0x10F0F778, v23);
                        u32 v38 = (u32)self->mUnk24;
                        u64 m100;
                        if (v38 == 0) {
                            m100 = r15;
                        } else {
                            u32 v39 = self->mUnk20;
                            u64 m94;
                            if (v39 == 0x1u) {
                                u32 v40 = At<u32>(G_71013BEB50, 0);
                                u64 r16 = Fn_CEntityComponent_SendState(v24, (u64)v40, v23);
                                m94 = r16;
                            } else {
                                m94 = r15;
                            }
                            m100 = m94;
                        }
                        m106 = m100;
                    }
                    m112 = m106;
                }
                m118 = m112;
            }
            m124 = m118;
        }
        m130 = m124;
    } else {
        m130 = m22;
    }
    u64 v41 = self->mUnk10;
    u64 v42 = At<u64>((void*)v41, 0x30);
    u32 v43 = (u32)At<u8>((void*)v42, 0xD);
    if (v43 != 0) {
        u32 v44 = (u32)self->mUnk28;
        if (v44 == 0) {
            return m130;
        } else {
            u64 v45 = At<u64>((void*)v41, 0x470);
            u64 v46 = self->mUnk08;
            u64 v47 = At<u64>((void*)v45, 0x0);
            u64 v48 = At<u64>((void*)v47, 0x20);
            u64 r17 = ((u64 (*)(u64))v48)(v45);
            u64 v49 = At<u64>((void*)r17, 0x0);
            u64 v50 = At<u64>((void*)v49, 0xB8);
            u64 r18 = ((u64 (*)(u64))v50)(r17);
            if ((((u32)r18 >> 0) & 1) != 0) {
                return r18;
            } else {
                u64 v51 = At<u64>((void*)v41, 0x30);
                return Fn_7100526B90(v41, v46, (u8*)v51 + 0xA);
            }
        }
    } else {
        return m130;
    }
}
