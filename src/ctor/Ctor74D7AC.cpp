// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013CB2A4[] __asm__("g_71013CB2A4");
extern u8 G_71017DF7C8[] __asm__("g_71017DF7C8");
u64 Fn_71000C4DC4(void*) __asm__("Fn_71000C4DC4");
u64 Fn_71005D466C(u64, u64) __asm__("Fn_71005D466C");
void Fn_71007691A8(u64, u64, void*) __asm__("Fn_71007691A8");

struct Obj74D7AC {
    u8 mPad0[0x38];
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
};

u64 Init74D7AC(Obj74D7AC* self, u64 a1);

// 0x710074D7AC
u64 Init74D7AC(Obj74D7AC* self, u64 a1) {
    alignas(8) u8 loc8[0x78];
    u32 v0 = self->mUnk3C;
    if ((u32)(v0 + 0x1u) == 0) {
        u32 v1 = self->mUnk38;  // warm 1
        u64 m4;  // warm 1
        if ((u32)(v1 + 0x1u) == 0) {  // warm 1
            m4 = (u64)(u64)self;
        } else {  // warm 1
            u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
            u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
            u64 t2 = (u64)(t1) + 0x570160ull;
            u64 v2 = At<u64>((void*)t2, 0x0);
            u64 m3;
            if (v2 == 0) {
                m3 = (u64)(u64)self;
            } else {
                u32 v3 = At<u32>((void*)v2, 0x18);
                u64 m2;
                if (v3 != v1) {
                    m2 = (u64)(u64)self;
                } else {
                    u32 v4 = (u32)At<u8>((void*)v2, 0x1C);
                    u32 t3 = (u32)(v4 & 0x6u);
                    u64 m1;
                    if (t3 != 0x2u) {
                        m1 = (u64)(u64)self;
                    } else {
                        u64 v5 = At<u64>((void*)v2, 0x0);
                        u64 v6 = At<u64>((void*)v5, 0x10);
                        u64 r0 = ((u64 (*)(u64))v6)(v2);
                        u64 m0;
                        if ((u32)r0 != 0x2376DE64u) {
                            m0 = r0;
                        } else {
                            At<u64>(loc8, 0x68) = 0x0;
                            At<u16>(loc8, 0x70) = 0x0;
                            At<void*>(loc8, 0x0) = G_71017DF7C8;
                            At<void*>(loc8, 0x8) = G_71013A57F2;
                            u64 v7 = At<u64>(G_71013CB294, 0);
                            u64 v8 = At<u64>(G_71013CB294, 0x8);
                            u32 v9 = At<u32>(G_71013CB2A4, 0);
                            At<u64>(loc8, 0x10) = 0x0;
                            At<u64>(loc8, 0x18) = 0x0;
                            At<u64>(loc8, 0x50) = v7;
                            At<u64>(loc8, 0x58) = v8;
                            At<u32>(loc8, 0x60) = v9;
                            At<u32>(loc8, 0x64) = 0x3;
                            At<u64>(loc8, 0x20) = 0x0;
                            At<u64>(loc8, 0x28) = 0x0;
                            At<u64>(loc8, 0x30) = 0x0;
                            At<u64>(loc8, 0x38) = 0x0;
                            At<u64>(loc8, 0x40) = 0x0;
                            At<u64>(loc8, 0x48) = 0x0;
                            Fn_71007691A8(v2, a1, (loc8 + 0x0));
                            At<u32>(loc8, 0x64) = 0x4;
                            Fn_71007691A8(v2, a1, (loc8 + 0x0));
                            At<u32>(loc8, 0x64) = 0x5;
                            Fn_71007691A8(v2, a1, (loc8 + 0x0));
                            u64 r4 = Fn_71000C4DC4((loc8 + 0x0));
                            m0 = r4;
                        }
                        m1 = m0;
                    }
                    m2 = m1;
                }
                m3 = m2;
            }
            m4 = m3;
        }
        return m4;  // warm 1
    } else {
        u64 t4 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t5 = (u64)((Stride<16>*)(u64)a1 + t4);
        u64 t6 = (u64)(t5) + 0x570160ull;
        u64 v10 = At<u64>((void*)t6, 0x0);
        if (v10 == 0) {
            u32 v11 = self->mUnk38;
            u64 m10;
            if ((u32)(v11 + 0x1u) == 0) {
                m10 = (u64)(u64)self;
            } else {
                u64 t7 = (u64)((u64)v11 & 0x1FFFFull);
                u64 t8 = (u64)((Stride<16>*)(u64)a1 + t7);
                u64 t9 = (u64)(t8) + 0x570160ull;
                u64 v12 = At<u64>((void*)t9, 0x0);
                u64 m9;
                if (v12 == 0) {
                    m9 = (u64)(u64)self;
                } else {
                    u32 v13 = At<u32>((void*)v12, 0x18);
                    u64 m8;
                    if (v13 != v11) {
                        m8 = (u64)(u64)self;
                    } else {
                        u32 v14 = (u32)At<u8>((void*)v12, 0x1C);
                        u32 t10 = (u32)(v14 & 0x6u);
                        u64 m7;
                        if (t10 != 0x2u) {
                            m7 = (u64)(u64)self;
                        } else {
                            u64 v15 = At<u64>((void*)v12, 0x0);
                            u64 v16 = At<u64>((void*)v15, 0x10);
                            u64 r5 = ((u64 (*)(u64))v16)(v12);
                            u64 m6;
                            if ((u32)r5 != 0x2376DE64u) {
                                m6 = r5;
                            } else {
                                At<u64>(loc8, 0x68) = 0x0;
                                At<u16>(loc8, 0x70) = 0x0;
                                At<void*>(loc8, 0x0) = G_71017DF7C8;
                                At<void*>(loc8, 0x8) = G_71013A57F2;
                                u64 v17 = At<u64>(G_71013CB294, 0);
                                u64 v18 = At<u64>(G_71013CB294, 0x8);
                                u32 v19 = At<u32>(G_71013CB2A4, 0);
                                At<u64>(loc8, 0x10) = 0x0;
                                At<u64>(loc8, 0x18) = 0x0;
                                At<u64>(loc8, 0x50) = v17;
                                At<u64>(loc8, 0x58) = v18;
                                At<u32>(loc8, 0x60) = v19;
                                At<u32>(loc8, 0x64) = 0x3;
                                At<u64>(loc8, 0x20) = 0x0;
                                At<u64>(loc8, 0x28) = 0x0;
                                At<u64>(loc8, 0x30) = 0x0;
                                At<u64>(loc8, 0x38) = 0x0;
                                At<u64>(loc8, 0x40) = 0x0;
                                At<u64>(loc8, 0x48) = 0x0;
                                Fn_71007691A8(v12, a1, (loc8 + 0x0));
                                At<u32>(loc8, 0x64) = 0x4;
                                Fn_71007691A8(v12, a1, (loc8 + 0x0));
                                At<u32>(loc8, 0x64) = 0x5;
                                Fn_71007691A8(v12, a1, (loc8 + 0x0));
                                u64 r9 = Fn_71000C4DC4((loc8 + 0x0));
                                m6 = r9;
                            }
                            m7 = m6;
                        }
                        m8 = m7;
                    }
                    m9 = m8;
                }
                m10 = m9;
            }
            return m10;
        } else {
            u32 v20 = At<u32>((void*)v10, 0x18);
            if (v20 != v0) {
                u32 v21 = self->mUnk38;
                u64 m16;
                if ((u32)(v21 + 0x1u) == 0) {
                    m16 = (u64)(u64)self;
                } else {
                    u64 t11 = (u64)((u64)v21 & 0x1FFFFull);
                    u64 t12 = (u64)((Stride<16>*)(u64)a1 + t11);
                    u64 t13 = (u64)(t12) + 0x570160ull;
                    u64 v22 = At<u64>((void*)t13, 0x0);
                    u64 m15;
                    if (v22 == 0) {
                        m15 = (u64)(u64)self;
                    } else {
                        u32 v23 = At<u32>((void*)v22, 0x18);
                        u64 m14;
                        if (v23 != v21) {
                            m14 = (u64)(u64)self;
                        } else {
                            u32 v24 = (u32)At<u8>((void*)v22, 0x1C);
                            u32 t14 = (u32)(v24 & 0x6u);
                            u64 m13;
                            if (t14 != 0x2u) {
                                m13 = (u64)(u64)self;
                            } else {
                                u64 v25 = At<u64>((void*)v22, 0x0);
                                u64 v26 = At<u64>((void*)v25, 0x10);
                                u64 r10 = ((u64 (*)(u64))v26)(v22);
                                u64 m12;
                                if ((u32)r10 != 0x2376DE64u) {
                                    m12 = r10;
                                } else {
                                    At<u64>(loc8, 0x68) = 0x0;
                                    At<u16>(loc8, 0x70) = 0x0;
                                    At<void*>(loc8, 0x0) = G_71017DF7C8;
                                    At<void*>(loc8, 0x8) = G_71013A57F2;
                                    u64 v27 = At<u64>(G_71013CB294, 0);
                                    u64 v28 = At<u64>(G_71013CB294, 0x8);
                                    u32 v29 = At<u32>(G_71013CB2A4, 0);
                                    At<u64>(loc8, 0x10) = 0x0;
                                    At<u64>(loc8, 0x18) = 0x0;
                                    At<u64>(loc8, 0x50) = v27;
                                    At<u64>(loc8, 0x58) = v28;
                                    At<u32>(loc8, 0x60) = v29;
                                    At<u32>(loc8, 0x64) = 0x3;
                                    At<u64>(loc8, 0x20) = 0x0;
                                    At<u64>(loc8, 0x28) = 0x0;
                                    At<u64>(loc8, 0x30) = 0x0;
                                    At<u64>(loc8, 0x38) = 0x0;
                                    At<u64>(loc8, 0x40) = 0x0;
                                    At<u64>(loc8, 0x48) = 0x0;
                                    Fn_71007691A8(v22, a1, (loc8 + 0x0));
                                    At<u32>(loc8, 0x64) = 0x4;
                                    Fn_71007691A8(v22, a1, (loc8 + 0x0));
                                    At<u32>(loc8, 0x64) = 0x5;
                                    Fn_71007691A8(v22, a1, (loc8 + 0x0));
                                    u64 r14 = Fn_71000C4DC4((loc8 + 0x0));
                                    m12 = r14;
                                }
                                m13 = m12;
                            }
                            m14 = m13;
                        }
                        m15 = m14;
                    }
                    m16 = m15;
                }
                return m16;
            } else {
                u32 v30 = (u32)At<u8>((void*)v10, 0x1C);
                u32 t15 = (u32)(v30 & 0x6u);
                if (t15 != 0x2u) {
                    u32 v31 = self->mUnk38;
                    u64 m22;
                    if ((u32)(v31 + 0x1u) == 0) {
                        m22 = (u64)(u64)self;
                    } else {
                        u64 t16 = (u64)((u64)v31 & 0x1FFFFull);
                        u64 t17 = (u64)((Stride<16>*)(u64)a1 + t16);
                        u64 t18 = (u64)(t17) + 0x570160ull;
                        u64 v32 = At<u64>((void*)t18, 0x0);
                        u64 m21;
                        if (v32 == 0) {
                            m21 = (u64)(u64)self;
                        } else {
                            u32 v33 = At<u32>((void*)v32, 0x18);
                            u64 m20;
                            if (v33 != v31) {
                                m20 = (u64)(u64)self;
                            } else {
                                u32 v34 = (u32)At<u8>((void*)v32, 0x1C);
                                u32 t19 = (u32)(v34 & 0x6u);
                                u64 m19;
                                if (t19 != 0x2u) {
                                    m19 = (u64)(u64)self;
                                } else {
                                    u64 v35 = At<u64>((void*)v32, 0x0);
                                    u64 v36 = At<u64>((void*)v35, 0x10);
                                    u64 r15 = ((u64 (*)(u64))v36)(v32);
                                    u64 m18;
                                    if ((u32)r15 != 0x2376DE64u) {
                                        m18 = r15;
                                    } else {
                                        At<u64>(loc8, 0x68) = 0x0;
                                        At<u16>(loc8, 0x70) = 0x0;
                                        At<void*>(loc8, 0x0) = G_71017DF7C8;
                                        At<void*>(loc8, 0x8) = G_71013A57F2;
                                        u64 v37 = At<u64>(G_71013CB294, 0);
                                        u64 v38 = At<u64>(G_71013CB294, 0x8);
                                        u32 v39 = At<u32>(G_71013CB2A4, 0);
                                        At<u64>(loc8, 0x10) = 0x0;
                                        At<u64>(loc8, 0x18) = 0x0;
                                        At<u64>(loc8, 0x50) = v37;
                                        At<u64>(loc8, 0x58) = v38;
                                        At<u32>(loc8, 0x60) = v39;
                                        At<u32>(loc8, 0x64) = 0x3;
                                        At<u64>(loc8, 0x20) = 0x0;
                                        At<u64>(loc8, 0x28) = 0x0;
                                        At<u64>(loc8, 0x30) = 0x0;
                                        At<u64>(loc8, 0x38) = 0x0;
                                        At<u64>(loc8, 0x40) = 0x0;
                                        At<u64>(loc8, 0x48) = 0x0;
                                        Fn_71007691A8(v32, a1, (loc8 + 0x0));
                                        At<u32>(loc8, 0x64) = 0x4;
                                        Fn_71007691A8(v32, a1, (loc8 + 0x0));
                                        At<u32>(loc8, 0x64) = 0x5;
                                        Fn_71007691A8(v32, a1, (loc8 + 0x0));
                                        u64 r19 = Fn_71000C4DC4((loc8 + 0x0));
                                        m18 = r19;
                                    }
                                    m19 = m18;
                                }
                                m20 = m19;
                            }
                            m21 = m20;
                        }
                        m22 = m21;
                    }
                    return m22;
                } else {
                    u64 v40 = At<u64>((void*)v10, 0x0);
                    u64 v41 = At<u64>((void*)v40, 0x10);
                    u64 r20 = ((u64 (*)(u64))v41)(v10);
                    if ((u32)r20 != 0x78ADD45Fu) {
                        u32 v42 = self->mUnk38;
                        u64 m28;
                        if ((u32)(v42 + 0x1u) == 0) {
                            m28 = r20;
                        } else {
                            u64 t20 = (u64)((u64)v42 & 0x1FFFFull);
                            u64 t21 = (u64)((Stride<16>*)(u64)a1 + t20);
                            u64 t22 = (u64)(t21) + 0x570160ull;
                            u64 v43 = At<u64>((void*)t22, 0x0);
                            u64 m27;
                            if (v43 == 0) {
                                m27 = r20;
                            } else {
                                u32 v44 = At<u32>((void*)v43, 0x18);
                                u64 m26;
                                if (v44 != v42) {
                                    m26 = r20;
                                } else {
                                    u32 v45 = (u32)At<u8>((void*)v43, 0x1C);
                                    u32 t23 = (u32)(v45 & 0x6u);
                                    u64 m25;
                                    if (t23 != 0x2u) {
                                        m25 = r20;
                                    } else {
                                        u64 v46 = At<u64>((void*)v43, 0x0);
                                        u64 v47 = At<u64>((void*)v46, 0x10);
                                        u64 r21 = ((u64 (*)(u64))v47)(v43);
                                        u64 m24;
                                        if ((u32)r21 != 0x2376DE64u) {
                                            m24 = r21;
                                        } else {
                                            At<u64>(loc8, 0x68) = 0x0;
                                            At<u16>(loc8, 0x70) = 0x0;
                                            At<void*>(loc8, 0x0) = G_71017DF7C8;
                                            At<void*>(loc8, 0x8) = G_71013A57F2;
                                            u64 v48 = At<u64>(G_71013CB294, 0);
                                            u64 v49 = At<u64>(G_71013CB294, 0x8);
                                            u32 v50 = At<u32>(G_71013CB2A4, 0);
                                            At<u64>(loc8, 0x10) = 0x0;
                                            At<u64>(loc8, 0x18) = 0x0;
                                            At<u64>(loc8, 0x50) = v48;
                                            At<u64>(loc8, 0x58) = v49;
                                            At<u32>(loc8, 0x60) = v50;
                                            At<u32>(loc8, 0x64) = 0x3;
                                            At<u64>(loc8, 0x20) = 0x0;
                                            At<u64>(loc8, 0x28) = 0x0;
                                            At<u64>(loc8, 0x30) = 0x0;
                                            At<u64>(loc8, 0x38) = 0x0;
                                            At<u64>(loc8, 0x40) = 0x0;
                                            At<u64>(loc8, 0x48) = 0x0;
                                            Fn_71007691A8(v43, a1, (loc8 + 0x0));
                                            At<u32>(loc8, 0x64) = 0x4;
                                            Fn_71007691A8(v43, a1, (loc8 + 0x0));
                                            At<u32>(loc8, 0x64) = 0x5;
                                            Fn_71007691A8(v43, a1, (loc8 + 0x0));
                                            u64 r25 = Fn_71000C4DC4((loc8 + 0x0));
                                            m24 = r25;
                                        }
                                        m25 = m24;
                                    }
                                    m26 = m25;
                                }
                                m27 = m26;
                            }
                            m28 = m27;
                        }
                        return m28;
                    } else {
                        return Fn_71005D466C(v10, a1);
                    }
                }
            }
        }
    }
}
